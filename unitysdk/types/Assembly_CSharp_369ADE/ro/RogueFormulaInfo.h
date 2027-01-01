#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFORMULAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF370380)
#define RPG_CLIENT_ROGUEFORMULAINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF370750)
#define RPG_CLIENT_ROGUEFORMULAINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xF370AB0)
#define RPG_CLIENT_ROGUEFORMULAINFO_SYNCFORMULAINFO_OFFSET UNITYSDK_OFFSET(0xF370DB0)
#define RPG_CLIENT_ROGUEFORMULAINFO_ADDFORMULAITEM_OFFSET UNITYSDK_OFFSET(0xF371B30)
#define RPG_CLIENT_ROGUEFORMULAINFO_REMOVEFORMULAITEM_OFFSET UNITYSDK_OFFSET(0xF3721C0)
#define RPG_CLIENT_ROGUEFORMULAINFO_REFRESHFORMULAITEM_OFFSET UNITYSDK_OFFSET(0xF372380)
#define RPG_CLIENT_ROGUEFORMULAINFO_REFRESHCONDITIONMODIFIERS_OFFSET UNITYSDK_OFFSET(0xF371400)
#define RPG_CLIENT_ROGUEFORMULAINFO_GETROGUEFORMULADATA_OFFSET UNITYSDK_OFFSET(0xF372440)
#define RPG_CLIENT_ROGUEFORMULAINFO_REFRESHBUFFCOUNTVALUE_OFFSET UNITYSDK_OFFSET(0xF370E30)
#define RPG_CLIENT_ROGUEFORMULAINFO_GETAFFECTEDFORMULAIDS_OFFSET UNITYSDK_OFFSET(0xF372800)
#define RPG_CLIENT_ROGUEFORMULAINFO_CREATEGAMEPREVIEWBUFFCOUNTDATA_OFFSET UNITYSDK_OFFSET(0xF36E520)
#define RPG_CLIENT_ROGUEFORMULAINFO_GETALLFORMULADATA_OFFSET UNITYSDK_OFFSET(0xF372AB0)
#define RPG_CLIENT_ROGUEFORMULAINFO_ISFORMULAACHIEVED_OFFSET UNITYSDK_OFFSET(0xF372BA0)
#define RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDACHIEVEDFORMULAS_OFFSET UNITYSDK_OFFSET(0xF372CB0)
#define RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDSHOWNFORMULASBYSTATE_OFFSET UNITYSDK_OFFSET(0xF372E10)
#define RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDALLACTIVIATEDFORMULAS_OFFSET UNITYSDK_OFFSET(0xF373060)
#define RPG_CLIENT_ROGUEFORMULAINFO_GETALLULTIMATEFORMULAS_OFFSET UNITYSDK_OFFSET(0xF373490)
#define RPG_CLIENT_ROGUEFORMULAINFO_TRYGETACTIVATEDULTIMATEFORMULA_OFFSET UNITYSDK_OFFSET(0xF3735F0)
#define RPG_CLIENT_ROGUEFORMULAINFO_ISINSUFFICIENTBUFF_OFFSET UNITYSDK_OFFSET(0xF373760)
#define RPG_CLIENT_ROGUEFORMULAINFO_ISVERYINSUFFICIENTBUFF_OFFSET UNITYSDK_OFFSET(0xF373930)
#define RPG_CLIENT_ROGUEFORMULAINFO_ISNECESSARYBUFF_OFFSET UNITYSDK_OFFSET(0xF373C80)
#define RPG_CLIENT_ROGUEFORMULAINFO_ISVERYNECESSARYBUFF_OFFSET UNITYSDK_OFFSET(0xF3742D0)
#define RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDFORMULASONBUFFCHANGE_OFFSET UNITYSDK_OFFSET(0xF374620)
#define RPG_CLIENT_ROGUEFORMULAINFO_REFRESHFORMULA_OFFSET UNITYSDK_OFFSET(0xF3718C0)
#define RPG_CLIENT_ROGUEFORMULAINFO_ISINITIALFORMULA_OFFSET UNITYSDK_OFFSET(0xF372770)
#define RPG_CLIENT_ROGUEFORMULAINFO_UPDATEREQUIREDBUFFS_OFFSET UNITYSDK_OFFSET(0xF371CF0)
#define RPG_CLIENT_ROGUEFORMULAINFO_UPDATEBUFFTYPEMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xF3752B0)
#define RPG_CLIENT_ROGUEFORMULAINFO_UPDATEBUFFTOFORMULALIST_OFFSET UNITYSDK_OFFSET(0xF3753E0)
#define RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDFORMULASONBUFFCHANGEIMPL_OFFSET UNITYSDK_OFFSET(0xF374890)
#define RPG_CLIENT_ROGUEFORMULAINFO_RESETREFERENCETABLE_OFFSET UNITYSDK_OFFSET(0xF3725E0)
#define RPG_CLIENT_ROGUEFORMULAINFO_GET_INITIALFORMULAS_OFFSET UNITYSDK_OFFSET(0xF375980)
#define RPG_CLIENT_ROGUEFORMULAINFO_SET_INITIALFORMULAS_OFFSET UNITYSDK_OFFSET(0xF375990)
#define RPG_CLIENT_ROGUEFORMULAINFO_GET_ACHIEVEDFORMULAS_OFFSET UNITYSDK_OFFSET(0xF3759A0)
#define RPG_CLIENT_ROGUEFORMULAINFO_SET_ACHIEVEDFORMULAS_OFFSET UNITYSDK_OFFSET(0xF3759B0)
#define RPG_CLIENT_ROGUEFORMULAINFO_GET_BUFFCOUNTVALUE_OFFSET UNITYSDK_OFFSET(0xF3759C0)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70361u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffCountValue_ReadOnly = 0x10u;
    static constexpr ::std::size_t kField_m_VeryNecessaryBuffRefTbl = 0x18u;
    static constexpr ::std::size_t kField_m_InitialFormulas_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BuffCountValue = 0x28u;
    static constexpr ::std::size_t kField_m_VeryInSuffBuffRefTbl = 0x30u;
    static constexpr ::std::size_t kField_m_BuffTypeToFormulaList = 0x38u;
    static constexpr ::std::size_t kField_m_AchievedFormulas_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_InSuffBuffRefTbl = 0x48u;
    static constexpr ::std::size_t kField_m_NecessaryBuffRefTbl = 0x50u;
    static constexpr ::std::size_t kField_m_BuffTypeMaxRequireCount = 0x58u;
    static constexpr ::std::size_t kField_m_ConditionModifiers = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF370380u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF370750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF370AB0u;
    static constexpr ::std::uintptr_t kRva_SyncFormulaInfo = 0xF370DB0u;
    static constexpr ::std::uintptr_t kRva_AddFormulaItem = 0xF371B30u;
    static constexpr ::std::uintptr_t kRva_RemoveFormulaItem = 0xF3721C0u;
    static constexpr ::std::uintptr_t kRva_RefreshFormulaItem = 0xF372380u;
    static constexpr ::std::uintptr_t kRva_RefreshConditionModifiers = 0xF371400u;
    static constexpr ::std::uintptr_t kRva_GetRogueFormulaData = 0xF372440u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffCountValue = 0xF370E30u;
    static constexpr ::std::uintptr_t kRva_GetAffectedFormulaIDs = 0xF372800u;
    static constexpr ::std::uintptr_t kRva_CreateGamePreviewBuffCountData = 0xF36E520u;
    static constexpr ::std::uintptr_t kRva_GetAllFormulaData = 0xF372AB0u;
    static constexpr ::std::uintptr_t kRva_IsFormulaAchieved = 0xF372BA0u;
    static constexpr ::std::uintptr_t kRva_GetSortedAchievedFormulas = 0xF372CB0u;
    static constexpr ::std::uintptr_t kRva_GetSortedShownFormulasByState = 0xF372E10u;
    static constexpr ::std::uintptr_t kRva_GetSortedAllActiviatedFormulas = 0xF373060u;
    static constexpr ::std::uintptr_t kRva_GetAllUltimateFormulas = 0xF373490u;
    static constexpr ::std::uintptr_t kRva_TryGetActivatedUltimateFormula = 0xF3735F0u;
    static constexpr ::std::uintptr_t kRva_IsInsufficientBuff = 0xF373760u;
    static constexpr ::std::uintptr_t kRva_IsVeryInsufficientBuff = 0xF373930u;
    static constexpr ::std::uintptr_t kRva_IsNecessaryBuff = 0xF373C80u;
    static constexpr ::std::uintptr_t kRva_IsVeryNecessaryBuff = 0xF3742D0u;
    static constexpr ::std::uintptr_t kRva_GetSortedFormulasOnBuffChange = 0xF374620u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFormula = 0xF3718C0u;
    static constexpr ::std::uintptr_t kRva_m_IsInitialFormula = 0xF372770u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRequiredBuffs = 0xF371CF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBuffTypeMaxCount = 0xF3752B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBuffToFormulaList = 0xF3753E0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedFormulasOnBuffChangeImpl = 0xF374890u;
    static constexpr ::std::uintptr_t kRva_m_ResetReferenceTable = 0xF3725E0u;
    static constexpr ::std::uintptr_t kRva_get_InitialFormulas = 0xF375980u;
    static constexpr ::std::uintptr_t kRva_set_InitialFormulas = 0xF375990u;
    static constexpr ::std::uintptr_t kRva_get_AchievedFormulas = 0xF3759A0u;
    static constexpr ::std::uintptr_t kRva_set_AchievedFormulas = 0xF3759B0u;
    static constexpr ::std::uintptr_t kRva_get_BuffCountValue = 0xF3759C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaInfo_TypeDefinitionIndex = 70361u;
#pragma pack(push, 1)
class RogueFormulaInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueFormulaInfo__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::RogueFormulaInfo__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::RogueFormulaInfo__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::RogueFormulaInfo__u_u_c_u_DisplayClass29_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::RogueFormulaInfo__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::RogueFormulaInfo__u_u_c_u_DisplayClass8_0;
    ::Il2CppObject* m_BuffCountValue_ReadOnly; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_VeryNecessaryBuffRefTbl; // 0x18
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* m_InitialFormulas_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_BuffCountValue; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_VeryInSuffBuffRefTbl; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueFormulaData*>*>* m_BuffTypeToFormulaList; // 0x38
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* m_AchievedFormulas_k_u_BackingField; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_InSuffBuffRefTbl; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_NecessaryBuffRefTbl; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_BuffTypeMaxRequireCount; // 0x58
    ::Il2CppDictionary<::RPG::GameCore::RogueFormulaCategory, ::OMJGKNJKHCH*>* m_ConditionModifiers; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF370380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF370750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF370AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncFormulaInfo = ::System::Void (*)(void*, ::DJODDECFHMC*, const ::MethodInfo*);
    struct Hook_SyncFormulaInfo { static constexpr ::std::uintptr_t rva = 0xF370DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFormulaInfo"; using Fn = Fn_SyncFormulaInfo; };
    ::System::Void SyncFormulaInfo(::DJODDECFHMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_SYNCFORMULAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJODDECFHMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_SYNCFORMULAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddFormulaItem = ::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*);
    struct Hook_AddFormulaItem { static constexpr ::std::uintptr_t rva = 0xF371B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFormulaItem"; using Fn = Fn_AddFormulaItem; };
    ::System::Void AddFormulaItem(::LEJFIEPMMGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_ADDFORMULAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_ADDFORMULAITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveFormulaItem = ::System::Boolean (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*);
    struct Hook_RemoveFormulaItem { static constexpr ::std::uintptr_t rva = 0xF3721C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFormulaItem"; using Fn = Fn_RemoveFormulaItem; };
    ::System::Boolean RemoveFormulaItem(::LEJFIEPMMGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_REMOVEFORMULAITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_REMOVEFORMULAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshFormulaItem = ::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*);
    struct Hook_RefreshFormulaItem { static constexpr ::std::uintptr_t rva = 0xF372380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFormulaItem"; using Fn = Fn_RefreshFormulaItem; };
    ::System::Void RefreshFormulaItem(::LEJFIEPMMGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_REFRESHFORMULAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_REFRESHFORMULAITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshConditionModifiers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshConditionModifiers { static constexpr ::std::uintptr_t rva = 0xF371400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshConditionModifiers"; using Fn = Fn_RefreshConditionModifiers; };
    ::System::Void RefreshConditionModifiers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_REFRESHCONDITIONMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_REFRESHCONDITIONMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueFormulaData = ::RPG::Client::RogueFormulaData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueFormulaData { static constexpr ::std::uintptr_t rva = 0xF372440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueFormulaData"; using Fn = Fn_GetRogueFormulaData; };
    ::RPG::Client::RogueFormulaData* GetRogueFormulaData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GETROGUEFORMULADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GETROGUEFORMULADATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshBuffCountValue = ::System::Void (*)(void*, ::HMAAICNBKCI*, const ::MethodInfo*);
    struct Hook_RefreshBuffCountValue { static constexpr ::std::uintptr_t rva = 0xF370E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffCountValue"; using Fn = Fn_RefreshBuffCountValue; };
    ::System::Void RefreshBuffCountValue(::HMAAICNBKCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_REFRESHBUFFCOUNTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMAAICNBKCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_REFRESHBUFFCOUNTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAffectedFormulaIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetAffectedFormulaIDs { static constexpr ::std::uintptr_t rva = 0xF372800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAffectedFormulaIDs"; using Fn = Fn_GetAffectedFormulaIDs; };
    ::Il2CppList<::System::UInt32>* GetAffectedFormulaIDs(::Il2CppDictionary<::System::UInt32, ::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GETAFFECTEDFORMULAIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GETAFFECTEDFORMULAIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGamePreviewBuffCountData = ::HGANHABDFLB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateGamePreviewBuffCountData { static constexpr ::std::uintptr_t rva = 0xF36E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGamePreviewBuffCountData"; using Fn = Fn_CreateGamePreviewBuffCountData; };
    ::HGANHABDFLB* CreateGamePreviewBuffCountData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_CREATEGAMEPREVIEWBUFFCOUNTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGANHABDFLB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_CREATEGAMEPREVIEWBUFFCOUNTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllFormulaData = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllFormulaData { static constexpr ::std::uintptr_t rva = 0xF372AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFormulaData"; using Fn = Fn_GetAllFormulaData; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* GetAllFormulaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GETALLFORMULADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GETALLFORMULADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFormulaAchieved = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFormulaAchieved { static constexpr ::std::uintptr_t rva = 0xF372BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFormulaAchieved"; using Fn = Fn_IsFormulaAchieved; };
    ::System::Boolean IsFormulaAchieved(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_ISFORMULAACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_ISFORMULAACHIEVED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedAchievedFormulas = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedAchievedFormulas { static constexpr ::std::uintptr_t rva = 0xF372CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedAchievedFormulas"; using Fn = Fn_GetSortedAchievedFormulas; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* GetSortedAchievedFormulas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDACHIEVEDFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDACHIEVEDFORMULAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedShownFormulasByState = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSortedShownFormulasByState { static constexpr ::std::uintptr_t rva = 0xF372E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedShownFormulasByState"; using Fn = Fn_GetSortedShownFormulasByState; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* GetSortedShownFormulasByState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDSHOWNFORMULASBYSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDSHOWNFORMULASBYSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedAllActiviatedFormulas = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedAllActiviatedFormulas { static constexpr ::std::uintptr_t rva = 0xF373060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedAllActiviatedFormulas"; using Fn = Fn_GetSortedAllActiviatedFormulas; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* GetSortedAllActiviatedFormulas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDALLACTIVIATEDFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDALLACTIVIATEDFORMULAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUltimateFormulas = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUltimateFormulas { static constexpr ::std::uintptr_t rva = 0xF373490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUltimateFormulas"; using Fn = Fn_GetAllUltimateFormulas; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* GetAllUltimateFormulas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GETALLULTIMATEFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GETALLULTIMATEFORMULAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetActivatedUltimateFormula = ::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetActivatedUltimateFormula { static constexpr ::std::uintptr_t rva = 0xF3735F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetActivatedUltimateFormula"; using Fn = Fn_TryGetActivatedUltimateFormula; };
    ::RPG::Client::RogueFormulaData* TryGetActivatedUltimateFormula(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_TRYGETACTIVATEDULTIMATEFORMULA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_TRYGETACTIVATEDULTIMATEFORMULA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInsufficientBuff = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsInsufficientBuff { static constexpr ::std::uintptr_t rva = 0xF373760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInsufficientBuff"; using Fn = Fn_IsInsufficientBuff; };
    ::System::Boolean IsInsufficientBuff(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_ISINSUFFICIENTBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_ISINSUFFICIENTBUFF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsVeryInsufficientBuff = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsVeryInsufficientBuff { static constexpr ::std::uintptr_t rva = 0xF373930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVeryInsufficientBuff"; using Fn = Fn_IsVeryInsufficientBuff; };
    ::System::Boolean IsVeryInsufficientBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_ISVERYINSUFFICIENTBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_ISVERYINSUFFICIENTBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNecessaryBuff = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsNecessaryBuff { static constexpr ::std::uintptr_t rva = 0xF373C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNecessaryBuff"; using Fn = Fn_IsNecessaryBuff; };
    ::System::Boolean IsNecessaryBuff(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_ISNECESSARYBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_ISNECESSARYBUFF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsVeryNecessaryBuff = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsVeryNecessaryBuff { static constexpr ::std::uintptr_t rva = 0xF3742D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVeryNecessaryBuff"; using Fn = Fn_IsVeryNecessaryBuff; };
    ::System::Boolean IsVeryNecessaryBuff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_ISVERYNECESSARYBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_ISVERYNECESSARYBUFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedFormulasOnBuffChange = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffData*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSortedFormulasOnBuffChange { static constexpr ::std::uintptr_t rva = 0xF374620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedFormulasOnBuffChange"; using Fn = Fn_GetSortedFormulasOnBuffChange; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* GetSortedFormulasOnBuffChange(::Il2CppList<::RPG::Client::RogueBuffData*>* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDFORMULASONBUFFCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffData*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDFORMULASONBUFFCHANGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshFormula = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshFormula { static constexpr ::std::uintptr_t rva = 0xF3718C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFormula"; using Fn = Fn_m_RefreshFormula; };
    ::System::Void m_RefreshFormula(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_REFRESHFORMULA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_REFRESHFORMULA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsInitialFormula = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsInitialFormula { static constexpr ::std::uintptr_t rva = 0xF372770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInitialFormula"; using Fn = Fn_m_IsInitialFormula; };
    ::System::Boolean m_IsInitialFormula(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_ISINITIALFORMULA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_ISINITIALFORMULA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRequiredBuffs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRequiredBuffs { static constexpr ::std::uintptr_t rva = 0xF371CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRequiredBuffs"; using Fn = Fn_m_UpdateRequiredBuffs; };
    ::System::Void m_UpdateRequiredBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_UPDATEREQUIREDBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_UPDATEREQUIREDBUFFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateBuffTypeMaxCount = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_UpdateBuffTypeMaxCount { static constexpr ::std::uintptr_t rva = 0xF3752B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBuffTypeMaxCount"; using Fn = Fn_m_UpdateBuffTypeMaxCount; };
    ::System::Void m_UpdateBuffTypeMaxCount(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_UPDATEBUFFTYPEMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_UPDATEBUFFTYPEMAXCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateBuffToFormulaList = ::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_UpdateBuffToFormulaList { static constexpr ::std::uintptr_t rva = 0xF3753E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBuffToFormulaList"; using Fn = Fn_m_UpdateBuffToFormulaList; };
    ::System::Void m_UpdateBuffToFormulaList(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_UPDATEBUFFTOFORMULALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_UPDATEBUFFTOFORMULALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedFormulasOnBuffChangeImpl = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetSortedFormulasOnBuffChangeImpl { static constexpr ::std::uintptr_t rva = 0xF374890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSortedFormulasOnBuffChangeImpl"; using Fn = Fn_m_GetSortedFormulasOnBuffChangeImpl; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* m_GetSortedFormulasOnBuffChangeImpl(::Il2CppDictionary<::System::UInt32, ::System::Int32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDFORMULASONBUFFCHANGEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GETSORTEDFORMULASONBUFFCHANGEIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ResetReferenceTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetReferenceTable { static constexpr ::std::uintptr_t rva = 0xF3725E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetReferenceTable"; using Fn = Fn_m_ResetReferenceTable; };
    ::System::Void m_ResetReferenceTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_RESETREFERENCETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_RESETREFERENCETABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialFormulas = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialFormulas { static constexpr ::std::uintptr_t rva = 0xF375980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialFormulas"; using Fn = Fn_get_InitialFormulas; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* get_InitialFormulas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GET_INITIALFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GET_INITIALFORMULAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitialFormulas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueFormulaData*>*, const ::MethodInfo*);
    struct Hook_set_InitialFormulas { static constexpr ::std::uintptr_t rva = 0xF375990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitialFormulas"; using Fn = Fn_set_InitialFormulas; };
    ::System::Void set_InitialFormulas(::Il2CppList<::RPG::Client::RogueFormulaData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_SET_INITIALFORMULAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueFormulaData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_SET_INITIALFORMULAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchievedFormulas = ::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievedFormulas { static constexpr ::std::uintptr_t rva = 0xF3759A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievedFormulas"; using Fn = Fn_get_AchievedFormulas; };
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* get_AchievedFormulas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GET_ACHIEVEDFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueFormulaData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GET_ACHIEVEDFORMULAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AchievedFormulas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueFormulaData*>*, const ::MethodInfo*);
    struct Hook_set_AchievedFormulas { static constexpr ::std::uintptr_t rva = 0xF3759B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AchievedFormulas"; using Fn = Fn_set_AchievedFormulas; };
    ::System::Void set_AchievedFormulas(::Il2CppList<::RPG::Client::RogueFormulaData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_SET_ACHIEVEDFORMULAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueFormulaData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_SET_ACHIEVEDFORMULAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffCountValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffCountValue { static constexpr ::std::uintptr_t rva = 0xF3759C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffCountValue"; using Fn = Fn_get_BuffCountValue; };
    ::Il2CppObject* get_BuffCountValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_GET_BUFFCOUNTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_GET_BUFFCOUNTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaInfo) == 0x68, "RogueFormulaInfo size mismatch");
static_assert(offsetof(RogueFormulaInfo, m_BuffCountValue_ReadOnly) == 0x10, "RogueFormulaInfo.m_BuffCountValue_ReadOnly offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_VeryNecessaryBuffRefTbl) == 0x18, "RogueFormulaInfo.m_VeryNecessaryBuffRefTbl offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_InitialFormulas_k_u_BackingField) == 0x20, "RogueFormulaInfo.m_InitialFormulas_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_BuffCountValue) == 0x28, "RogueFormulaInfo.m_BuffCountValue offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_VeryInSuffBuffRefTbl) == 0x30, "RogueFormulaInfo.m_VeryInSuffBuffRefTbl offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_BuffTypeToFormulaList) == 0x38, "RogueFormulaInfo.m_BuffTypeToFormulaList offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_AchievedFormulas_k_u_BackingField) == 0x40, "RogueFormulaInfo.m_AchievedFormulas_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_InSuffBuffRefTbl) == 0x48, "RogueFormulaInfo.m_InSuffBuffRefTbl offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_NecessaryBuffRefTbl) == 0x50, "RogueFormulaInfo.m_NecessaryBuffRefTbl offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_BuffTypeMaxRequireCount) == 0x58, "RogueFormulaInfo.m_BuffTypeMaxRequireCount offset mismatch");
static_assert(offsetof(RogueFormulaInfo, m_ConditionModifiers) == 0x60, "RogueFormulaInfo.m_ConditionModifiers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
