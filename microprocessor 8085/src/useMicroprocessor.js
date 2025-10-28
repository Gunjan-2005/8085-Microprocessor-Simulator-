import { useEffect, useState } from "react";

export default function useMicroprocessor() {
  const [module, setModule] = useState(null);

  useEffect(() => {
    // Load the WebAssembly module compiled with Emscripten
    import("../public/microprocessor.js").then((ModuleFactory) => {
      ModuleFactory().then((Module) => {
        console.log("8085 Microprocessor loaded ✅");
        setModule(Module);
      });
    });
  }, []);

  return module;
}
