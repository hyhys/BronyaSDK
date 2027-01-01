#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SCRIPTING_MODULEINITIALIZEHELPER_RUNCLASSCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x215D2BB0)

namespace UnityEngine::Scripting {
namespace offsets {
struct ModuleInitializeHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4503u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RunClassConstructor = 0x215D2BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModuleInitializeHelper_TypeDefinitionIndex = 4503u;
#pragma pack(push, 1)
class ModuleInitializeHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RunClassConstructor = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_RunClassConstructor { static constexpr ::std::uintptr_t rva = 0x215D2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunClassConstructor"; using Fn = Fn_RunClassConstructor; };
    static ::System::Void RunClassConstructor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_MODULEINITIALIZEHELPER_RUNCLASSCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_MODULEINITIALIZEHELPER_RUNCLASSCONSTRUCTOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModuleInitializeHelper) == 0x10, "ModuleInitializeHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Scripting
