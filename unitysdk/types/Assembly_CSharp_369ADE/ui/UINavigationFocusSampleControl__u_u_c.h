#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8C1220)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C1260)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_0_OFFSET UNITYSDK_OFFSET(0xF8C1270)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_1_OFFSET UNITYSDK_OFFSET(0xF8C1290)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_4_OFFSET UNITYSDK_OFFSET(0xF8C1430)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_5_OFFSET UNITYSDK_OFFSET(0xF8C1450)
#define RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_3_OFFSET UNITYSDK_OFFSET(0xF8C1470)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct UINavigationFocusSampleControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76825u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_4 = 0x44CA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x44CA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_3 = 0x44CB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_5 = 0x44CB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x44CC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x44CC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8C1220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8C1260u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_0 = 0xF8C1270u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_1 = 0xF8C1290u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_4 = 0xF8C1430u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_5 = 0xF8C1450u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_3 = 0xF8C1470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationFocusSampleControl__u_u_c_TypeDefinitionIndex = 76825u;
#pragma pack(push, 1)
class UINavigationFocusSampleControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UINavigationFocusSampleControl__u_u_c_TypeDefinitionIndex, 0x44CA0u));
    }
    [[nodiscard]] static ::RPG::Client::Ui::Samples::UINavigationFocusSampleControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::Ui::Samples::UINavigationFocusSampleControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(UINavigationFocusSampleControl__u_u_c_TypeDefinitionIndex, 0x44CA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UINavigationFocusSampleControl__u_u_c_TypeDefinitionIndex, 0x44CB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UINavigationFocusSampleControl__u_u_c_TypeDefinitionIndex, 0x44CB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UINavigationFocusSampleControl__u_u_c_TypeDefinitionIndex, 0x44CC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UINavigationFocusSampleControl__u_u_c_TypeDefinitionIndex, 0x44CC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8C1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8C1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_0 = ::Il2CppObject* (*)(void*, ::CAALFIDBNMJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xF8C1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_0"; using Fn = Fn_u_u_Binding_b_u_5_0; };
    ::Il2CppObject* u_u_Binding_b_u_5_0(::CAALFIDBNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CAALFIDBNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_1 = ::Il2CppObject* (*)(void*, ::CAALFIDBNMJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xF8C1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_1"; using Fn = Fn_u_u_Binding_b_u_5_1; };
    ::Il2CppObject* u_u_Binding_b_u_5_1(::CAALFIDBNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CAALFIDBNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_4 = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_4 { static constexpr ::std::uintptr_t rva = 0xF8C1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_4"; using Fn = Fn_u_u_Binding_b_u_5_4; };
    ::System::Single u_u_Binding_b_u_5_4(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_5 = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_5 { static constexpr ::std::uintptr_t rva = 0xF8C1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_5"; using Fn = Fn_u_u_Binding_b_u_5_5; };
    ::System::Single u_u_Binding_b_u_5_5(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_3 = ::Il2CppObject* (*)(void*, ::CAALFIDBNMJ*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0xF8C1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_3"; using Fn = Fn_u_u_Binding_b_u_5_3; };
    ::Il2CppObject* u_u_Binding_b_u_5_3(::CAALFIDBNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CAALFIDBNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_UINAVIGATIONFOCUSSAMPLECONTROL_U_U_C_BINDING_B_5_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationFocusSampleControl__u_u_c) == 0x10, "UINavigationFocusSampleControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
