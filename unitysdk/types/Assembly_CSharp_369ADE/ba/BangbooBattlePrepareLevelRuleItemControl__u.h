#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5A5800)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5A5840)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_BINDRULE_B_3_0_OFFSET UNITYSDK_OFFSET(0xD5A5850)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_BINDRULE_B_3_1_OFFSET UNITYSDK_OFFSET(0xD5A5870)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_POPULATING_B_4_0_OFFSET UNITYSDK_OFFSET(0xD5A5890)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_POPULATING_B_4_2_OFFSET UNITYSDK_OFFSET(0xD5A59C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_POPULATING_B_4_1_OFFSET UNITYSDK_OFFSET(0xD5A5A00)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattlePrepareLevelRuleItemControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88221u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_2 = 0x21C20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x21C28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x21C30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x21C38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x21C40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x21C48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD5A5800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5A5840u;
    static constexpr ::std::uintptr_t kRva_u_u_BindRule_b_u_3_0 = 0xD5A5850u;
    static constexpr ::std::uintptr_t kRva_u_u_BindRule_b_u_3_1 = 0xD5A5870u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_4_0 = 0xD5A5890u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_4_2 = 0xD5A59C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_4_1 = 0xD5A5A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattlePrepareLevelRuleItemControl__u_u_c_TypeDefinitionIndex = 88221u;
#pragma pack(push, 1)
class BangbooBattlePrepareLevelRuleItemControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareLevelRuleItemControl__u_u_c_TypeDefinitionIndex, 0x21C20u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooBattlePrepareLevelRuleItemControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareLevelRuleItemControl__u_u_c_TypeDefinitionIndex, 0x21C28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareLevelRuleItemControl__u_u_c_TypeDefinitionIndex, 0x21C30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareLevelRuleItemControl__u_u_c_TypeDefinitionIndex, 0x21C38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareLevelRuleItemControl__u_u_c_TypeDefinitionIndex, 0x21C40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooBattlePrepareLevelRuleItemControl__u_u_c_TypeDefinitionIndex, 0x21C48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD5A5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5A5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BindRule_b_u_3_0 = ::Il2CppObject* (*)(void*, ::IIGGJFBIDBE*, const ::MethodInfo*);
    struct Hook_u_u_BindRule_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD5A5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindRule>b__3_0"; using Fn = Fn_u_u_BindRule_b_u_3_0; };
    ::Il2CppObject* u_u_BindRule_b_u_3_0(::IIGGJFBIDBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_BINDRULE_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IIGGJFBIDBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_BINDRULE_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BindRule_b_u_3_1 = ::Il2CppObject* (*)(void*, ::IIGGJFBIDBE*, const ::MethodInfo*);
    struct Hook_u_u_BindRule_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xD5A5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindRule>b__3_1"; using Fn = Fn_u_u_BindRule_b_u_3_1; };
    ::Il2CppObject* u_u_BindRule_b_u_3_1(::IIGGJFBIDBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_BINDRULE_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IIGGJFBIDBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_BINDRULE_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_4_0 = ::Il2CppObject* (*)(void*, ::IIGGJFBIDBE*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xD5A5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__4_0"; using Fn = Fn_u_u_Populating_b_u_4_0; };
    ::Il2CppObject* u_u_Populating_b_u_4_0(::IIGGJFBIDBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_POPULATING_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IIGGJFBIDBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_POPULATING_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_4_2 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xD5A59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__4_2"; using Fn = Fn_u_u_Populating_b_u_4_2; };
    ::System::String* u_u_Populating_b_u_4_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_POPULATING_B_4_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_POPULATING_B_4_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_4_1 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xD5A5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__4_1"; using Fn = Fn_u_u_Populating_b_u_4_1; };
    ::System::String* u_u_Populating_b_u_4_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_POPULATING_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPREPARELEVELRULEITEMCONTROL_U_U_C_POPULATING_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattlePrepareLevelRuleItemControl__u_u_c) == 0x10, "BangbooBattlePrepareLevelRuleItemControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
