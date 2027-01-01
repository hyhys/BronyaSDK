#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_REFLECTIONPROBEUTILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC7BA90)
#define RPG_CUSTOMRP_REFLECTIONPROBEUTILITY_SETGLOBALPROBE_OFFSET UNITYSDK_OFFSET(0x1EC7BA00)
#define RPG_CUSTOMRP_REFLECTIONPROBEUTILITY_SETNULLGLOBALPROBE_OFFSET UNITYSDK_OFFSET(0x1EC7BA60)

namespace RPG::CustomRP {
namespace offsets {
struct ReflectionProbeUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39164u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC7BA90u;
    static constexpr ::std::uintptr_t kRva_SetGlobalProbe = 0x1EC7BA00u;
    static constexpr ::std::uintptr_t kRva_SetNullGlobalProbe = 0x1EC7BA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionProbeUtility_TypeDefinitionIndex = 39164u;
#pragma pack(push, 1)
class ReflectionProbeUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC7BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONPROBEUTILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONPROBEUTILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGlobalProbe = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGlobalProbe { static constexpr ::std::uintptr_t rva = 0x1EC7BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalProbe"; using Fn = Fn_SetGlobalProbe; };
    static ::System::Void SetGlobalProbe(::UnityEngine::Texture* a1, ::UnityEngine::Vector4 a2, ::UnityEngine::Texture* a3, ::System::Single a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONPROBEUTILITY_SETGLOBALPROBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Vector4, ::UnityEngine::Texture*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONPROBEUTILITY_SETGLOBALPROBE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetNullGlobalProbe = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetNullGlobalProbe { static constexpr ::std::uintptr_t rva = 0x1EC7BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNullGlobalProbe"; using Fn = Fn_SetNullGlobalProbe; };
    static ::System::Void SetNullGlobalProbe(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONPROBEUTILITY_SETNULLGLOBALPROBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONPROBEUTILITY_SETNULLGLOBALPROBE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionProbeUtility) == 0x10, "ReflectionProbeUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
