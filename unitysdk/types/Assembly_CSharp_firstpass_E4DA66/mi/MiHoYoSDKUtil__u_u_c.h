#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB987200)
#define MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB987240)
#define MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_SIGNMDKBODY_B_7_0_OFFSET UNITYSDK_OFFSET(0xB987250)
#define MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_SIGNCOMBOBODY_B_8_0_OFFSET UNITYSDK_OFFSET(0xB9872A0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_GETQUERYSTRING_B_10_0_OFFSET UNITYSDK_OFFSET(0xB9872F0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKUtil__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48343u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x2AD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2AD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x2AE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x2AE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB987200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB987240u;
    static constexpr ::std::uintptr_t kRva_m_SignMdkBody_b_u_7_0 = 0xB987250u;
    static constexpr ::std::uintptr_t kRva_m_SignComboBody_b_u_8_0 = 0xB9872A0u;
    static constexpr ::std::uintptr_t kRva_m_GetQueryString_b_u_10_0 = 0xB9872F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUtil__u_u_c_TypeDefinitionIndex = 48343u;
#pragma pack(push, 1)
class MiHoYoSDKUtil__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUtil__u_u_c_TypeDefinitionIndex, 0x2AD0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKUtil__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKUtil__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUtil__u_u_c_TypeDefinitionIndex, 0x2AD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUtil__u_u_c_TypeDefinitionIndex, 0x2AE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUtil__u_u_c_TypeDefinitionIndex, 0x2AE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB987200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB987240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SignMdkBody_b_u_7_0 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SignMdkBody_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xB987250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SignMdkBody>b__7_0"; using Fn = Fn_m_SignMdkBody_b_u_7_0; };
    ::System::Int32 m_SignMdkBody_b_u_7_0(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_SIGNMDKBODY_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_SIGNMDKBODY_B_7_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SignComboBody_b_u_8_0 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SignComboBody_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xB9872A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SignComboBody>b__8_0"; using Fn = Fn_m_SignComboBody_b_u_8_0; };
    ::System::Int32 m_SignComboBody_b_u_8_0(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_SIGNCOMBOBODY_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_SIGNCOMBOBODY_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetQueryString_b_u_10_0 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetQueryString_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xB9872F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetQueryString>b__10_0"; using Fn = Fn_m_GetQueryString_b_u_10_0; };
    ::System::Int32 m_GetQueryString_b_u_10_0(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_GETQUERYSTRING_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_U_U_C_GETQUERYSTRING_B_10_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUtil__u_u_c) == 0x10, "MiHoYoSDKUtil__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
