#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE59810)
#define RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDE59850)
#define RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_0_OFFSET UNITYSDK_OFFSET(0xDE59860)
#define RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_1_OFFSET UNITYSDK_OFFSET(0xDE59970)
#define RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_2_OFFSET UNITYSDK_OFFSET(0xDE59A80)
#define RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_3_OFFSET UNITYSDK_OFFSET(0xDE59B90)
#define RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_4_OFFSET UNITYSDK_OFFSET(0xDE59CB0)
#define RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_POPULATING_B_6_0_OFFSET UNITYSDK_OFFSET(0xDE59DD0)
#define RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_POPULATING_B_6_1_OFFSET UNITYSDK_OFFSET(0xDE59DE0)

namespace RPG::Client {
namespace offsets {
struct CommonFilterControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x24700u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_2 = 0x24708u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_4 = 0x24710u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x24718u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_3 = 0x24720u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x24728u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x24730u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x24738u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE59810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE59850u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_0 = 0xDE59860u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_1 = 0xDE59970u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_2 = 0xDE59A80u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_3 = 0xDE59B90u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_5_4 = 0xDE59CB0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_0 = 0xDE59DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_6_1 = 0xDE59DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonFilterControl__u_u_c_TypeDefinitionIndex = 62534u;
#pragma pack(push, 1)
class CommonFilterControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CommonFilterControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CommonFilterControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterControl__u_u_c_TypeDefinitionIndex, 0x24700u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterControl__u_u_c_TypeDefinitionIndex, 0x24708u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterControl__u_u_c_TypeDefinitionIndex, 0x24710u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterControl__u_u_c_TypeDefinitionIndex, 0x24718u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterControl__u_u_c_TypeDefinitionIndex, 0x24720u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterControl__u_u_c_TypeDefinitionIndex, 0x24728u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterControl__u_u_c_TypeDefinitionIndex, 0x24730u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterControl__u_u_c_TypeDefinitionIndex, 0x24738u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE59810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE59850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_0 = ::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDE59860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_0"; using Fn = Fn_u_u_Binding_b_u_5_0; };
    ::Il2CppObject* u_u_Binding_b_u_5_0(::ANPEBOCGLFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_1 = ::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xDE59970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_1"; using Fn = Fn_u_u_Binding_b_u_5_1; };
    ::Il2CppObject* u_u_Binding_b_u_5_1(::ANPEBOCGLFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_2 = ::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_2 { static constexpr ::std::uintptr_t rva = 0xDE59A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_2"; using Fn = Fn_u_u_Binding_b_u_5_2; };
    ::Il2CppObject* u_u_Binding_b_u_5_2(::ANPEBOCGLFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_3 = ::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_3 { static constexpr ::std::uintptr_t rva = 0xDE59B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_3"; using Fn = Fn_u_u_Binding_b_u_5_3; };
    ::Il2CppObject* u_u_Binding_b_u_5_3(::ANPEBOCGLFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_5_4 = ::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_5_4 { static constexpr ::std::uintptr_t rva = 0xDE59CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__5_4"; using Fn = Fn_u_u_Binding_b_u_5_4; };
    ::Il2CppObject* u_u_Binding_b_u_5_4(::ANPEBOCGLFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_BINDING_B_5_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDE59DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_0"; using Fn = Fn_u_u_Populating_b_u_6_0; };
    ::System::Boolean u_u_Populating_b_u_6_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_POPULATING_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_POPULATING_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_6_1 = ::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xDE59DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__6_1"; using Fn = Fn_u_u_Populating_b_u_6_1; };
    ::Il2CppObject* u_u_Populating_b_u_6_1(::ANPEBOCGLFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_POPULATING_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ANPEBOCGLFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_U_U_C_POPULATING_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonFilterControl__u_u_c) == 0x10, "CommonFilterControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
