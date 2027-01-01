#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_UTILITY_DAMPER_DECAYCONSTANT_OFFSET UNITYSDK_OFFSET(0x17DEF020)
#define CINEMACHINE_UTILITY_DAMPER_DECAYEDREMAINDER_OFFSET UNITYSDK_OFFSET(0x17DEF050)
#define CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET UNITYSDK_OFFSET(0x17DEF080)
#define CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET_2 UNITYSDK_OFFSET(0x17DEF0F0)
#define CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET_3 UNITYSDK_OFFSET(0x17DEF2A0)

namespace Cinemachine::Utility {
namespace offsets {
struct Damper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41481u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DecayConstant = 0x17DEF020u;
    static constexpr ::std::uintptr_t kRva_DecayedRemainder = 0x17DEF050u;
    static constexpr ::std::uintptr_t kRva_Damp = 0x17DEF080u;
    static constexpr ::std::uintptr_t kRva_Damp_2 = 0x17DEF0F0u;
    static constexpr ::std::uintptr_t kRva_Damp_3 = 0x17DEF2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Damper_TypeDefinitionIndex = 41481u;
#pragma pack(push, 1)
class Damper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DecayConstant = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DecayConstant { static constexpr ::std::uintptr_t rva = 0x17DEF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecayConstant"; using Fn = Fn_DecayConstant; };
    static ::System::Single DecayConstant(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_DAMPER_DECAYCONSTANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_DAMPER_DECAYCONSTANT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DecayedRemainder = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DecayedRemainder { static constexpr ::std::uintptr_t rva = 0x17DEF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecayedRemainder"; using Fn = Fn_DecayedRemainder; };
    static ::System::Single DecayedRemainder(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_DAMPER_DECAYEDREMAINDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_DAMPER_DECAYEDREMAINDER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Damp = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Damp { static constexpr ::std::uintptr_t rva = 0x17DEF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Damp"; using Fn = Fn_Damp; };
    static ::System::Single Damp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Damp_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_Damp_2 { static constexpr ::std::uintptr_t rva = 0x17DEF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Damp"; using Fn = Fn_Damp_2; };
    static ::UnityEngine::Vector3 Damp_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Damp_3 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Damp_3 { static constexpr ::std::uintptr_t rva = 0x17DEF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Damp"; using Fn = Fn_Damp_3; };
    static ::UnityEngine::Vector3 Damp_3(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UTILITY_DAMPER_DAMP_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Damper) == 0x10, "Damper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Utility
