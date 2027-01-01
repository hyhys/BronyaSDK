#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/Keyframe.h"

#define RPG_CLIENT_MONOCURVESCALE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB88790)
#define RPG_CLIENT_MONOCURVESCALE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEB887D0)
#define RPG_CLIENT_MONOCURVESCALE_U_U_C_GENERATEREVERSECURVE_B_10_0_OFFSET UNITYSDK_OFFSET(0xEB887E0)
#define RPG_CLIENT_MONOCURVESCALE_U_U_C_GENERATEREVERSECURVE_B_10_1_OFFSET UNITYSDK_OFFSET(0xEB88840)

namespace RPG::Client {
namespace offsets {
struct MonoCurveScale__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74238u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C0E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x6C0E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_1 = 0x6C0F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB88790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB887D0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateReverseCurve_b_u_10_0 = 0xEB887E0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateReverseCurve_b_u_10_1 = 0xEB88840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveScale__u_u_c_TypeDefinitionIndex = 74238u;
#pragma pack(push, 1)
class MonoCurveScale__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MonoCurveScale__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MonoCurveScale__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCurveScale__u_u_c_TypeDefinitionIndex, 0x6C0E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCurveScale__u_u_c_TypeDefinitionIndex, 0x6C0E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCurveScale__u_u_c_TypeDefinitionIndex, 0x6C0F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB88790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVESCALE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVESCALE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB887D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVESCALE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVESCALE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateReverseCurve_b_u_10_0 = ::System::Int32 (*)(void*, ::UnityEngine::Keyframe, ::UnityEngine::Keyframe, const ::MethodInfo*);
    struct Hook_m_GenerateReverseCurve_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xEB887E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateReverseCurve>b__10_0"; using Fn = Fn_m_GenerateReverseCurve_b_u_10_0; };
    ::System::Int32 m_GenerateReverseCurve_b_u_10_0(::UnityEngine::Keyframe a1, ::UnityEngine::Keyframe a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVESCALE_U_U_C_GENERATEREVERSECURVE_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Keyframe, ::UnityEngine::Keyframe, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVESCALE_U_U_C_GENERATEREVERSECURVE_B_10_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateReverseCurve_b_u_10_1 = ::System::Int32 (*)(void*, ::UnityEngine::Keyframe, ::UnityEngine::Keyframe, const ::MethodInfo*);
    struct Hook_m_GenerateReverseCurve_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xEB88840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateReverseCurve>b__10_1"; using Fn = Fn_m_GenerateReverseCurve_b_u_10_1; };
    ::System::Int32 m_GenerateReverseCurve_b_u_10_1(::UnityEngine::Keyframe a1, ::UnityEngine::Keyframe a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVESCALE_U_U_C_GENERATEREVERSECURVE_B_10_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Keyframe, ::UnityEngine::Keyframe, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVESCALE_U_U_C_GENERATEREVERSECURVE_B_10_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveScale__u_u_c) == 0x10, "MonoCurveScale__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
