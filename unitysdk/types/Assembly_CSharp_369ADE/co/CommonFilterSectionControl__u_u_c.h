#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE5A690)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5A6D0)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_BINDING_B_3_0_OFFSET UNITYSDK_OFFSET(0xDE5A6E0)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_BINDTITLE_B_4_0_OFFSET UNITYSDK_OFFSET(0xDE5A7F0)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_BINDTITLE_B_4_1_OFFSET UNITYSDK_OFFSET(0xDE5AA00)

namespace RPG::Client {
namespace offsets {
struct CommonFilterSectionControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62537u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x24850u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x24858u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x24860u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x24868u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE5A690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE5A6D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_0 = 0xDE5A6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindTitle_b_u_4_0 = 0xDE5A7F0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindTitle_b_u_4_1 = 0xDE5AA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonFilterSectionControl__u_u_c_TypeDefinitionIndex = 62537u;
#pragma pack(push, 1)
class CommonFilterSectionControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterSectionControl__u_u_c_TypeDefinitionIndex, 0x24850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterSectionControl__u_u_c_TypeDefinitionIndex, 0x24858u));
    }
    [[nodiscard]] static ::RPG::Client::CommonFilterSectionControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CommonFilterSectionControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterSectionControl__u_u_c_TypeDefinitionIndex, 0x24860u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CommonFilterSectionControl__u_u_c_TypeDefinitionIndex, 0x24868u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE5A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE5A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_0 = ::Il2CppObject* (*)(void*, ::DFCBEJGNMNI*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDE5A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_0"; using Fn = Fn_u_u_Binding_b_u_3_0; };
    ::Il2CppObject* u_u_Binding_b_u_3_0(::DFCBEJGNMNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_BINDING_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DFCBEJGNMNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_BINDING_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindTitle_b_u_4_0 = ::Il2CppObject* (*)(void*, ::DFCBEJGNMNI*, const ::MethodInfo*);
    struct Hook_u_u_BindTitle_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDE5A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindTitle>b__4_0"; using Fn = Fn_u_u_BindTitle_b_u_4_0; };
    ::Il2CppObject* u_u_BindTitle_b_u_4_0(::DFCBEJGNMNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_BINDTITLE_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DFCBEJGNMNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_BINDTITLE_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindTitle_b_u_4_1 = ::Il2CppObject* (*)(void*, ::DFCBEJGNMNI*, const ::MethodInfo*);
    struct Hook_u_u_BindTitle_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xDE5AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindTitle>b__4_1"; using Fn = Fn_u_u_BindTitle_b_u_4_1; };
    ::Il2CppObject* u_u_BindTitle_b_u_4_1(::DFCBEJGNMNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_BINDTITLE_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DFCBEJGNMNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERSECTIONCONTROL_U_U_C_BINDTITLE_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonFilterSectionControl__u_u_c) == 0x10, "CommonFilterSectionControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
