#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE55520)
#define RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDE55560)
#define RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_0_OFFSET UNITYSDK_OFFSET(0xDE55570)
#define RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_1_OFFSET UNITYSDK_OFFSET(0xDE55590)
#define RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_2_OFFSET UNITYSDK_OFFSET(0xDE555E0)
#define RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_3_OFFSET UNITYSDK_OFFSET(0xDE55630)
#define RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_4_OFFSET UNITYSDK_OFFSET(0xDE55680)

namespace RPG::Client::CommonButton {
namespace offsets {
struct CommonButtonControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_3 = 0x243E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x243E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x243F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_4 = 0x243F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x24400u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x24408u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE55520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE55560u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_0 = 0xDE55570u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_1 = 0xDE55590u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_2 = 0xDE555E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_3 = 0xDE55630u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_6_4 = 0xDE55680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonButtonControl__u_u_c_TypeDefinitionIndex = 86685u;
#pragma pack(push, 1)
class CommonButtonControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonButtonControl__u_u_c_TypeDefinitionIndex, 0x243E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonButtonControl__u_u_c_TypeDefinitionIndex, 0x243E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonButtonControl__u_u_c_TypeDefinitionIndex, 0x243F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonButtonControl__u_u_c_TypeDefinitionIndex, 0x243F8u));
    }
    [[nodiscard]] static ::RPG::Client::CommonButton::CommonButtonControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CommonButton::CommonButtonControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CommonButtonControl__u_u_c_TypeDefinitionIndex, 0x24400u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonButtonControl__u_u_c_TypeDefinitionIndex, 0x24408u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE55520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE55560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_0 = ::CEEGMMCFCBG* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDE55570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_0"; using Fn = Fn_u_u_Binding_b_u_6_0; };
    ::CEEGMMCFCBG* u_u_Binding_b_u_6_0(::KCFGMKGNMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_1 = ::Il2CppObject* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xDE55590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_1"; using Fn = Fn_u_u_Binding_b_u_6_1; };
    ::Il2CppObject* u_u_Binding_b_u_6_1(::KCFGMKGNMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_2 = ::Il2CppObject* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xDE555E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_2"; using Fn = Fn_u_u_Binding_b_u_6_2; };
    ::Il2CppObject* u_u_Binding_b_u_6_2(::KCFGMKGNMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_3 = ::Il2CppObject* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_3 { static constexpr ::std::uintptr_t rva = 0xDE55630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_3"; using Fn = Fn_u_u_Binding_b_u_6_3; };
    ::Il2CppObject* u_u_Binding_b_u_6_3(::KCFGMKGNMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_6_4 = ::Il2CppObject* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_6_4 { static constexpr ::std::uintptr_t rva = 0xDE55680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__6_4"; using Fn = Fn_u_u_Binding_b_u_6_4; };
    ::Il2CppObject* u_u_Binding_b_u_6_4(::KCFGMKGNMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KCFGMKGNMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONBUTTON_COMMONBUTTONCONTROL_U_U_C_BINDING_B_6_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonButtonControl__u_u_c) == 0x10, "CommonButtonControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CommonButton
