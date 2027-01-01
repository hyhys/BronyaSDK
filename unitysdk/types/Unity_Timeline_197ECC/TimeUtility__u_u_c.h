#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2153D520)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2153D560)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_PARSETIMECODE_B_15_0_OFFSET UNITYSDK_OFFSET(0x2153D570)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_PARSETIMECODE_B_15_1_OFFSET UNITYSDK_OFFSET(0x2153D580)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimeUtility__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40467u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0x12F80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x12F88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x12F90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2153D520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2153D560u;
    static constexpr ::std::uintptr_t kRva_m_ParseTimeCode_b_u_15_0 = 0x2153D570u;
    static constexpr ::std::uintptr_t kRva_m_ParseTimeCode_b_u_15_1 = 0x2153D580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeUtility__u_u_c_TypeDefinitionIndex = 40467u;
#pragma pack(push, 1)
class TimeUtility__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtility__u_u_c_TypeDefinitionIndex, 0x12F80u));
    }
    [[nodiscard]] static ::UnityEngine::Timeline::TimeUtility__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::Timeline::TimeUtility__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtility__u_u_c_TypeDefinitionIndex, 0x12F88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtility__u_u_c_TypeDefinitionIndex, 0x12F90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2153D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2153D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ParseTimeCode_b_u_15_0 = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_m_ParseTimeCode_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0x2153D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ParseTimeCode>b__15_0"; using Fn = Fn_m_ParseTimeCode_b_u_15_0; };
    ::System::Boolean m_ParseTimeCode_b_u_15_0(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_PARSETIMECODE_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_PARSETIMECODE_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ParseTimeCode_b_u_15_1 = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_m_ParseTimeCode_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0x2153D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ParseTimeCode>b__15_1"; using Fn = Fn_m_ParseTimeCode_b_u_15_1; };
    ::System::Boolean m_ParseTimeCode_b_u_15_1(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_PARSETIMECODE_B_15_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMEUTILITY_U_U_C_PARSETIMECODE_B_15_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeUtility__u_u_c) == 0x10, "TimeUtility__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
