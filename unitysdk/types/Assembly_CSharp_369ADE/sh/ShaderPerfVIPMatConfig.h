#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SHADERPERFVIPMATCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE5C810)

namespace offsets {
struct ShaderPerfVIPMatConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49355u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MVPMaterials = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE5C810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderPerfVIPMatConfig_TypeDefinitionIndex = 49355u;
#pragma pack(push, 1)
class ShaderPerfVIPMatConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::UnityEngine::Material*>* MVPMaterials; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE5C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SHADERPERFVIPMATCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SHADERPERFVIPMATCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderPerfVIPMatConfig) == 0x20, "ShaderPerfVIPMatConfig size mismatch");
static_assert(offsetof(ShaderPerfVIPMatConfig, MVPMaterials) == 0x18, "ShaderPerfVIPMatConfig.MVPMaterials offset mismatch");
UNITYSDK_DIAG_POP
