#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9823A0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB9823E0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_GET_INSTANCE_B_10_0_OFFSET UNITYSDK_OFFSET(0xB9823F0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_POSTREQUEST_B_20_1_OFFSET UNITYSDK_OFFSET(0xB982400)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_COMBOSIGN_B_23_0_OFFSET UNITYSDK_OFFSET(0xB9824B0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKUploader__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48326u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_1 = 0x22C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x22C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x22D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x22D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9823A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9823E0u;
    static constexpr ::std::uintptr_t kRva__get_Instance_b_u_10_0 = 0xB9823F0u;
    static constexpr ::std::uintptr_t kRva_m_PostRequest_b_u_20_1 = 0xB982400u;
    static constexpr ::std::uintptr_t kRva_m_ComboSign_b_u_23_0 = 0xB9824B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUploader__u_u_c_TypeDefinitionIndex = 48326u;
#pragma pack(push, 1)
class MiHoYoSDKUploader__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_20_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUploader__u_u_c_TypeDefinitionIndex, 0x22C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUploader__u_u_c_TypeDefinitionIndex, 0x22C8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUploader__u_u_c_TypeDefinitionIndex, 0x22D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKUploader__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKUploader__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUploader__u_u_c_TypeDefinitionIndex, 0x22D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9823A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9823E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_Instance_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_Instance_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xB9823F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Instance>b__10_0"; using Fn = Fn__get_Instance_b_u_10_0; };
    ::System::Void _get_Instance_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_GET_INSTANCE_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_GET_INSTANCE_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostRequest_b_u_20_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostRequest_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0xB982400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostRequest>b__20_1"; using Fn = Fn_m_PostRequest_b_u_20_1; };
    ::System::Void m_PostRequest_b_u_20_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_POSTREQUEST_B_20_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_POSTREQUEST_B_20_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComboSign_b_u_23_0 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ComboSign_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xB9824B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ComboSign>b__23_0"; using Fn = Fn_m_ComboSign_b_u_23_0; };
    ::System::String* m_ComboSign_b_u_23_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_COMBOSIGN_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_U_U_C_COMBOSIGN_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUploader__u_u_c) == 0x10, "MiHoYoSDKUploader__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
