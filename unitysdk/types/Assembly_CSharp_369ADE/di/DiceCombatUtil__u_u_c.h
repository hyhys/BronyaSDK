#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDEFD6F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDEFD730)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETALLRANKLEVELINFO_B_33_0_OFFSET UNITYSDK_OFFSET(0xDEFD740)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETALLCOLLECTIONCARDINFOBYRARITY_B_70_0_OFFSET UNITYSDK_OFFSET(0xDEFD800)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETALLCOLLECTIONSPECIALDICEINFO_B_71_0_OFFSET UNITYSDK_OFFSET(0xDEFD860)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETOWNEDDICEINFOLISTBYRECOMMENDATION_B_72_1_OFFSET UNITYSDK_OFFSET(0xDEFD8C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETORDEREDDICEINFOLISTBYIDLIST_B_74_0_OFFSET UNITYSDK_OFFSET(0xDEFD940)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETORDEREDDICEINFOLISTBYIDLIST_B_75_0_OFFSET UNITYSDK_OFFSET(0xDEFD950)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETSPECRULEGROUPDATASBYMAP_B_76_0_OFFSET UNITYSDK_OFFSET(0xDEFDA10)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUtil__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79671u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_76_0 = 0x2D5F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_74_0 = 0x2D5F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_0 = 0x2D600u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0x2D608u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_72_1 = 0x2D610u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2D618u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_71_0 = 0x2D620u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_75_0 = 0x2D628u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDEFD6F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEFD730u;
    static constexpr ::std::uintptr_t kRva_m_GetAllRankLevelInfo_b_u_33_0 = 0xDEFD740u;
    static constexpr ::std::uintptr_t kRva_m_GetAllCollectionCardInfoByRarity_b_u_70_0 = 0xDEFD800u;
    static constexpr ::std::uintptr_t kRva_m_GetAllCollectionSpecialDiceInfo_b_u_71_0 = 0xDEFD860u;
    static constexpr ::std::uintptr_t kRva_m_GetOwnedDiceInfoListByRecommendation_b_u_72_1 = 0xDEFD8C0u;
    static constexpr ::std::uintptr_t kRva_m_GetOrderedDiceInfoListByIDList_b_u_74_0 = 0xDEFD940u;
    static constexpr ::std::uintptr_t kRva_m_GetOrderedDiceInfoListByIDList_b_u_75_0 = 0xDEFD950u;
    static constexpr ::std::uintptr_t kRva_m_GetSpecRuleGroupDatasByMap_b_u_76_0 = 0xDEFDA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUtil__u_u_c_TypeDefinitionIndex = 79671u;
#pragma pack(push, 1)
class DiceCombatUtil__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_76_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatUtil__u_u_c_TypeDefinitionIndex, 0x2D5F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_74_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatUtil__u_u_c_TypeDefinitionIndex, 0x2D5F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatUtil__u_u_c_TypeDefinitionIndex, 0x2D600u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatUtil__u_u_c_TypeDefinitionIndex, 0x2D608u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_72_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatUtil__u_u_c_TypeDefinitionIndex, 0x2D610u));
    }
    [[nodiscard]] static ::RPG::Client::DiceCombat::DiceCombatUtil__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatUtil__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatUtil__u_u_c_TypeDefinitionIndex, 0x2D618u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_71_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatUtil__u_u_c_TypeDefinitionIndex, 0x2D620u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_75_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatUtil__u_u_c_TypeDefinitionIndex, 0x2D628u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDEFD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEFD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllRankLevelInfo_b_u_33_0 = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatRankLevelData*, ::RPG::Client::DiceCombat::DiceCombatRankLevelData*, const ::MethodInfo*);
    struct Hook_m_GetAllRankLevelInfo_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xDEFD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllRankLevelInfo>b__33_0"; using Fn = Fn_m_GetAllRankLevelInfo_b_u_33_0; };
    ::System::Int32 m_GetAllRankLevelInfo_b_u_33_0(::RPG::Client::DiceCombat::DiceCombatRankLevelData* a1, ::RPG::Client::DiceCombat::DiceCombatRankLevelData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETALLRANKLEVELINFO_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatRankLevelData*, ::RPG::Client::DiceCombat::DiceCombatRankLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETALLRANKLEVELINFO_B_33_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAllCollectionCardInfoByRarity_b_u_70_0 = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatCollectionCardInfo*, ::RPG::Client::DiceCombat::DiceCombatCollectionCardInfo*, const ::MethodInfo*);
    struct Hook_m_GetAllCollectionCardInfoByRarity_b_u_70_0 { static constexpr ::std::uintptr_t rva = 0xDEFD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllCollectionCardInfoByRarity>b__70_0"; using Fn = Fn_m_GetAllCollectionCardInfoByRarity_b_u_70_0; };
    ::System::Int32 m_GetAllCollectionCardInfoByRarity_b_u_70_0(::RPG::Client::DiceCombat::DiceCombatCollectionCardInfo* a1, ::RPG::Client::DiceCombat::DiceCombatCollectionCardInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETALLCOLLECTIONCARDINFOBYRARITY_B_70_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatCollectionCardInfo*, ::RPG::Client::DiceCombat::DiceCombatCollectionCardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETALLCOLLECTIONCARDINFOBYRARITY_B_70_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAllCollectionSpecialDiceInfo_b_u_71_0 = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo*, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo*, const ::MethodInfo*);
    struct Hook_m_GetAllCollectionSpecialDiceInfo_b_u_71_0 { static constexpr ::std::uintptr_t rva = 0xDEFD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllCollectionSpecialDiceInfo>b__71_0"; using Fn = Fn_m_GetAllCollectionSpecialDiceInfo_b_u_71_0; };
    ::System::Int32 m_GetAllCollectionSpecialDiceInfo_b_u_71_0(::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo* a1, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETALLCOLLECTIONSPECIALDICEINFO_B_71_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo*, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETALLCOLLECTIONSPECIALDICEINFO_B_71_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOwnedDiceInfoListByRecommendation_b_u_72_1 = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo*, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo*, const ::MethodInfo*);
    struct Hook_m_GetOwnedDiceInfoListByRecommendation_b_u_72_1 { static constexpr ::std::uintptr_t rva = 0xDEFD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOwnedDiceInfoListByRecommendation>b__72_1"; using Fn = Fn_m_GetOwnedDiceInfoListByRecommendation_b_u_72_1; };
    ::System::Int32 m_GetOwnedDiceInfoListByRecommendation_b_u_72_1(::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo* a1, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETOWNEDDICEINFOLISTBYRECOMMENDATION_B_72_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo*, ::RPG::Client::DiceCombat::DiceCombatCollectionDiceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETOWNEDDICEINFOLISTBYRECOMMENDATION_B_72_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOrderedDiceInfoListByIDList_b_u_74_0 = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetOrderedDiceInfoListByIDList_b_u_74_0 { static constexpr ::std::uintptr_t rva = 0xDEFD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOrderedDiceInfoListByIDList>b__74_0"; using Fn = Fn_m_GetOrderedDiceInfoListByIDList_b_u_74_0; };
    ::System::UInt32 m_GetOrderedDiceInfoListByIDList_b_u_74_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETORDEREDDICEINFOLISTBYIDLIST_B_74_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETORDEREDDICEINFOLISTBYIDLIST_B_74_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrderedDiceInfoListByIDList_b_u_75_0 = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombatDiceConfigData*, ::RPG::Client::DiceCombatDiceConfigData*, const ::MethodInfo*);
    struct Hook_m_GetOrderedDiceInfoListByIDList_b_u_75_0 { static constexpr ::std::uintptr_t rva = 0xDEFD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOrderedDiceInfoListByIDList>b__75_0"; using Fn = Fn_m_GetOrderedDiceInfoListByIDList_b_u_75_0; };
    ::System::Int32 m_GetOrderedDiceInfoListByIDList_b_u_75_0(::RPG::Client::DiceCombatDiceConfigData* a1, ::RPG::Client::DiceCombatDiceConfigData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETORDEREDDICEINFOLISTBYIDLIST_B_75_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombatDiceConfigData*, ::RPG::Client::DiceCombatDiceConfigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETORDEREDDICEINFOLISTBYIDLIST_B_75_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSpecRuleGroupDatasByMap_b_u_76_0 = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*, ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*, const ::MethodInfo*);
    struct Hook_m_GetSpecRuleGroupDatasByMap_b_u_76_0 { static constexpr ::std::uintptr_t rva = 0xDEFDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSpecRuleGroupDatasByMap>b__76_0"; using Fn = Fn_m_GetSpecRuleGroupDatasByMap_b_u_76_0; };
    ::System::Int32 m_GetSpecRuleGroupDatasByMap_b_u_76_0(::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData* a1, ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETSPECRULEGROUPDATASBYMAP_B_76_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*, ::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_GETSPECRULEGROUPDATASBYMAP_B_76_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUtil__u_u_c) == 0x10, "DiceCombatUtil__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
