#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nd/NDMAAFGJMJH.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEFORMULADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF36E160)
#define RPG_CLIENT_ROGUEFORMULADATA_ISFORMULAEXISTS_OFFSET UNITYSDK_OFFSET(0xF36DE70)
#define RPG_CLIENT_ROGUEFORMULADATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF36DED0)
#define RPG_CLIENT_ROGUEFORMULADATA_CREATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF36E2A0)
#define RPG_CLIENT_ROGUEFORMULADATA_CREATEDISPLAYDATA_OFFSET_2 UNITYSDK_OFFSET(0xF36E400)
#define RPG_CLIENT_ROGUEFORMULADATA_CREATEGAMEPREVIEWDATA_OFFSET UNITYSDK_OFFSET(0xF36E440)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_MAINAEONICONPATH_OFFSET UNITYSDK_OFFSET(0xF36E650)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_SUBAEONICONPATH_OFFSET UNITYSDK_OFFSET(0xF36E830)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_ULTIMATEAEONICONPATH_OFFSET UNITYSDK_OFFSET(0xF36E970)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_ULTIMATEAEONCARDICONPATH_OFFSET UNITYSDK_OFFSET(0xF36E9F0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_MAINAEONICONROW_OFFSET UNITYSDK_OFFSET(0xF36E770)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_SUBAEONICONROW_OFFSET UNITYSDK_OFFSET(0xF36E8B0)
#define RPG_CLIENT_ROGUEFORMULADATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF36EB30)
#define RPG_CLIENT_ROGUEFORMULADATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF36EB70)
#define RPG_CLIENT_ROGUEFORMULADATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xF36E170)
#define RPG_CLIENT_ROGUEFORMULADATA_REFRESHBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xF36E1F0)
#define RPG_CLIENT_ROGUEFORMULADATA_GETFORMULASORTPRIORITY_OFFSET UNITYSDK_OFFSET(0xF36EBC0)
#define RPG_CLIENT_ROGUEFORMULADATA_CHECKISACTIVEWITHBUFFCHANGE_OFFSET UNITYSDK_OFFSET(0xF36ED60)
#define RPG_CLIENT_ROGUEFORMULADATA_ISINITIALFORMULA_OFFSET UNITYSDK_OFFSET(0xF36F3F0)
#define RPG_CLIENT_ROGUEFORMULADATA_ISCOMPOUNDFORMULA_OFFSET UNITYSDK_OFFSET(0xF36F270)
#define RPG_CLIENT_ROGUEFORMULADATA_GETRARITYBGPATH_OFFSET UNITYSDK_OFFSET(0xF36F450)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_FORMULAID_OFFSET UNITYSDK_OFFSET(0xF36F4C0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF36F4D0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF36E6D0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF36F5D0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF36F730)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_SHORTDESC_OFFSET UNITYSDK_OFFSET(0xF36F7C0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_DESCPARAM_OFFSET UNITYSDK_OFFSET(0xF36F850)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_EXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xF36F8B0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_STORYTEXT_OFFSET UNITYSDK_OFFSET(0xF36FD00)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_STORYJSONPATH_OFFSET UNITYSDK_OFFSET(0xF36FD90)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_MAINBUFFCOUNTITEM_OFFSET UNITYSDK_OFFSET(0xF36F150)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_SUBBUFFCOUNTITEM_OFFSET UNITYSDK_OFFSET(0xF36F2D0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_MAINBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF36EA70)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_SUBBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF36EAD0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xF36EC40)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_FORMULAROW_OFFSET UNITYSDK_OFFSET(0xF36F570)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_FORMULADISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF36FAD0)
#define RPG_CLIENT_ROGUEFORMULADATA_GET_MAZEBUFFROW_OFFSET UNITYSDK_OFFSET(0xF36F660)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70359u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffCountData = 0x10u;
    static constexpr ::std::size_t kField_m_FormulaID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF36E160u;
    static constexpr ::std::uintptr_t kRva_IsFormulaExists = 0xF36DE70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF36DED0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayData = 0xF36E2A0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayData_2 = 0xF36E400u;
    static constexpr ::std::uintptr_t kRva_CreateGamePreviewData = 0xF36E440u;
    static constexpr ::std::uintptr_t kRva_get_MainAeonIconPath = 0xF36E650u;
    static constexpr ::std::uintptr_t kRva_get_SubAeonIconPath = 0xF36E830u;
    static constexpr ::std::uintptr_t kRva_get_UltimateAeonIconPath = 0xF36E970u;
    static constexpr ::std::uintptr_t kRva_get_UltimateAeonCardIconPath = 0xF36E9F0u;
    static constexpr ::std::uintptr_t kRva_get_u_MainAeonIconRow = 0xF36E770u;
    static constexpr ::std::uintptr_t kRva_get_u_SubAeonIconRow = 0xF36E8B0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF36EB30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF36EB70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF36E170u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffCount = 0xF36E1F0u;
    static constexpr ::std::uintptr_t kRva_GetFormulaSortPriority = 0xF36EBC0u;
    static constexpr ::std::uintptr_t kRva_CheckIsActiveWithBuffChange = 0xF36ED60u;
    static constexpr ::std::uintptr_t kRva_IsInitialFormula = 0xF36F3F0u;
    static constexpr ::std::uintptr_t kRva_IsCompoundFormula = 0xF36F270u;
    static constexpr ::std::uintptr_t kRva_GetRarityBgPath = 0xF36F450u;
    static constexpr ::std::uintptr_t kRva_get_FormulaID = 0xF36F4C0u;
    static constexpr ::std::uintptr_t kRva_get_TournMode = 0xF36F4D0u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xF36E6D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF36F5D0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF36F730u;
    static constexpr ::std::uintptr_t kRva_get_ShortDesc = 0xF36F7C0u;
    static constexpr ::std::uintptr_t kRva_get_DescParam = 0xF36F850u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDs = 0xF36F8B0u;
    static constexpr ::std::uintptr_t kRva_get_StoryText = 0xF36FD00u;
    static constexpr ::std::uintptr_t kRva_get_StoryJSONPath = 0xF36FD90u;
    static constexpr ::std::uintptr_t kRva_get_MainBuffCountItem = 0xF36F150u;
    static constexpr ::std::uintptr_t kRva_get_SubBuffCountItem = 0xF36F2D0u;
    static constexpr ::std::uintptr_t kRva_get_MainBuffType = 0xF36EA70u;
    static constexpr ::std::uintptr_t kRva_get_SubBuffType = 0xF36EAD0u;
    static constexpr ::std::uintptr_t kRva_get_IsActivated = 0xF36EC40u;
    static constexpr ::std::uintptr_t kRva_get_u_FormulaRow = 0xF36F570u;
    static constexpr ::std::uintptr_t kRva_get_u_FormulaDisplayRow = 0xF36FAD0u;
    static constexpr ::std::uintptr_t kRva_get_u_MazeBuffRow = 0xF36F660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaData_TypeDefinitionIndex = 70359u;
#pragma pack(push, 1)
class RogueFormulaData : public ::Il2CppObject {
public:
    ::PBKPJIEKKDN* m_BuffCountData; // 0x10
    ::System::UInt32 m_FormulaID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF36E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFormulaExists = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFormulaExists { static constexpr ::std::uintptr_t rva = 0xF36DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFormulaExists"; using Fn = Fn_IsFormulaExists; };
    static ::System::Boolean IsFormulaExists(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_ISFORMULAEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_ISFORMULAEXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueFormulaData* (*)(::LEJFIEPMMGG*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF36DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueFormulaData* Create(::LEJFIEPMMGG* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(::LEJFIEPMMGG*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDisplayData = ::RPG::Client::RogueFormulaData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDisplayData { static constexpr ::std::uintptr_t rva = 0xF36E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayData"; using Fn = Fn_CreateDisplayData; };
    static ::RPG::Client::RogueFormulaData* CreateDisplayData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_CREATEDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_CREATEDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayData_2 = ::RPG::Client::RogueFormulaData* (*)(::NDMAAFGJMJH, const ::MethodInfo*);
    struct Hook_CreateDisplayData_2 { static constexpr ::std::uintptr_t rva = 0xF36E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayData"; using Fn = Fn_CreateDisplayData_2; };
    static ::RPG::Client::RogueFormulaData* CreateDisplayData_2(::NDMAAFGJMJH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_CREATEDISPLAYDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(::NDMAAFGJMJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_CREATEDISPLAYDATA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateGamePreviewData = ::RPG::Client::RogueFormulaData* (*)(::System::UInt32, ::RPG::Client::RogueFormulaInfo*, const ::MethodInfo*);
    struct Hook_CreateGamePreviewData { static constexpr ::std::uintptr_t rva = 0xF36E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGamePreviewData"; using Fn = Fn_CreateGamePreviewData; };
    static ::RPG::Client::RogueFormulaData* CreateGamePreviewData(::System::UInt32 a1, ::RPG::Client::RogueFormulaInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_CREATEGAMEPREVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(::System::UInt32, ::RPG::Client::RogueFormulaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_CREATEGAMEPREVIEWDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_MainAeonIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAeonIconPath { static constexpr ::std::uintptr_t rva = 0xF36E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAeonIconPath"; using Fn = Fn_get_MainAeonIconPath; };
    ::System::String* get_MainAeonIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_MAINAEONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_MAINAEONICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubAeonIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAeonIconPath { static constexpr ::std::uintptr_t rva = 0xF36E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAeonIconPath"; using Fn = Fn_get_SubAeonIconPath; };
    ::System::String* get_SubAeonIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_SUBAEONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_SUBAEONICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UltimateAeonIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltimateAeonIconPath { static constexpr ::std::uintptr_t rva = 0xF36E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltimateAeonIconPath"; using Fn = Fn_get_UltimateAeonIconPath; };
    ::System::String* get_UltimateAeonIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_ULTIMATEAEONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_ULTIMATEAEONICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UltimateAeonCardIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltimateAeonCardIconPath { static constexpr ::std::uintptr_t rva = 0xF36E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltimateAeonCardIconPath"; using Fn = Fn_get_UltimateAeonCardIconPath; };
    ::System::String* get_UltimateAeonCardIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_ULTIMATEAEONCARDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_ULTIMATEAEONCARDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MainAeonIconRow = ::RPG::GameCore::RogueTournFormulaAeonIconRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MainAeonIconRow { static constexpr ::std::uintptr_t rva = 0xF36E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MainAeonIconRow"; using Fn = Fn_get_u_MainAeonIconRow; };
    ::RPG::GameCore::RogueTournFormulaAeonIconRow* get_u_MainAeonIconRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_MAINAEONICONROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournFormulaAeonIconRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_MAINAEONICONROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SubAeonIconRow = ::RPG::GameCore::RogueTournFormulaAeonIconRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SubAeonIconRow { static constexpr ::std::uintptr_t rva = 0xF36E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SubAeonIconRow"; using Fn = Fn_get_u_SubAeonIconRow; };
    ::RPG::GameCore::RogueTournFormulaAeonIconRow* get_u_SubAeonIconRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_SUBAEONICONROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournFormulaAeonIconRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_SUBAEONICONROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF36EB30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF36EB70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF36E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::LEJFIEPMMGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEJFIEPMMGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshBuffCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshBuffCount { static constexpr ::std::uintptr_t rva = 0xF36E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffCount"; using Fn = Fn_RefreshBuffCount; };
    ::System::Void RefreshBuffCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_REFRESHBUFFCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_REFRESHBUFFCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormulaSortPriority = ::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFormulaSortPriority { static constexpr ::std::uintptr_t rva = 0xF36EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormulaSortPriority"; using Fn = Fn_GetFormulaSortPriority; };
    ::System::UInt32 GetFormulaSortPriority(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GETFORMULASORTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GETFORMULASORTPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsActiveWithBuffChange = ::System::Boolean (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_CheckIsActiveWithBuffChange { static constexpr ::std::uintptr_t rva = 0xF36ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsActiveWithBuffChange"; using Fn = Fn_CheckIsActiveWithBuffChange; };
    ::System::Boolean CheckIsActiveWithBuffChange(::Il2CppDictionary<::System::UInt32, ::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_CHECKISACTIVEWITHBUFFCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_CHECKISACTIVEWITHBUFFCHANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInitialFormula = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInitialFormula { static constexpr ::std::uintptr_t rva = 0xF36F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInitialFormula"; using Fn = Fn_IsInitialFormula; };
    ::System::Boolean IsInitialFormula(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_ISINITIALFORMULA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_ISINITIALFORMULA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCompoundFormula = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCompoundFormula { static constexpr ::std::uintptr_t rva = 0xF36F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCompoundFormula"; using Fn = Fn_IsCompoundFormula; };
    ::System::Boolean IsCompoundFormula(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_ISCOMPOUNDFORMULA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_ISCOMPOUNDFORMULA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRarityBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRarityBgPath { static constexpr ::std::uintptr_t rva = 0xF36F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarityBgPath"; using Fn = Fn_GetRarityBgPath; };
    ::System::String* GetRarityBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GETRARITYBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GETRARITYBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormulaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaID { static constexpr ::std::uintptr_t rva = 0xF36F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaID"; using Fn = Fn_get_FormulaID; };
    ::System::UInt32 get_FormulaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_FORMULAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_FORMULAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournMode { static constexpr ::std::uintptr_t rva = 0xF36F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TournMode"; using Fn = Fn_get_TournMode; };
    ::RPG::GameCore::RogueTournMode get_TournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_TOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_TOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::RogueFormulaCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xF36E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::RogueFormulaCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueFormulaCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF36F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF36F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShortDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortDesc { static constexpr ::std::uintptr_t rva = 0xF36F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortDesc"; using Fn = Fn_get_ShortDesc; };
    ::RPG::Client::TextID get_ShortDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_SHORTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_SHORTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParam = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParam { static constexpr ::std::uintptr_t rva = 0xF36F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParam"; using Fn = Fn_get_DescParam; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_DESCPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_DESCPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xF36F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDs"; using Fn = Fn_get_ExtraEffectIDs; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_EXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_EXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryText { static constexpr ::std::uintptr_t rva = 0xF36FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryText"; using Fn = Fn_get_StoryText; };
    ::RPG::Client::TextID get_StoryText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_STORYTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_STORYTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryJSONPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryJSONPath { static constexpr ::std::uintptr_t rva = 0xF36FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryJSONPath"; using Fn = Fn_get_StoryJSONPath; };
    ::System::String* get_StoryJSONPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_STORYJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_STORYJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainBuffCountItem = ::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainBuffCountItem { static constexpr ::std::uintptr_t rva = 0xF36F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainBuffCountItem"; using Fn = Fn_get_MainBuffCountItem; };
    ::RPG::Client::IRogueFormulaBuffCountItem* get_MainBuffCountItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_MAINBUFFCOUNTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_MAINBUFFCOUNTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubBuffCountItem = ::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubBuffCountItem { static constexpr ::std::uintptr_t rva = 0xF36F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubBuffCountItem"; using Fn = Fn_get_SubBuffCountItem; };
    ::RPG::Client::IRogueFormulaBuffCountItem* get_SubBuffCountItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_SUBBUFFCOUNTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_SUBBUFFCOUNTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainBuffType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainBuffType { static constexpr ::std::uintptr_t rva = 0xF36EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainBuffType"; using Fn = Fn_get_MainBuffType; };
    ::System::UInt32 get_MainBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_MAINBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_MAINBUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubBuffType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubBuffType { static constexpr ::std::uintptr_t rva = 0xF36EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubBuffType"; using Fn = Fn_get_SubBuffType; };
    ::System::UInt32 get_SubBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_SUBBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_SUBBUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivated { static constexpr ::std::uintptr_t rva = 0xF36EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivated"; using Fn = Fn_get_IsActivated; };
    ::System::Boolean get_IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_FormulaRow = ::RPG::GameCore::RogueTournFormulaRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FormulaRow { static constexpr ::std::uintptr_t rva = 0xF36F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FormulaRow"; using Fn = Fn_get_u_FormulaRow; };
    ::RPG::GameCore::RogueTournFormulaRow* get_u_FormulaRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_FORMULAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournFormulaRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_FORMULAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_FormulaDisplayRow = ::RPG::GameCore::RogueTournFormulaDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FormulaDisplayRow { static constexpr ::std::uintptr_t rva = 0xF36FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FormulaDisplayRow"; using Fn = Fn_get_u_FormulaDisplayRow; };
    ::RPG::GameCore::RogueTournFormulaDisplayRow* get_u_FormulaDisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_FORMULADISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournFormulaDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_FORMULADISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MazeBuffRow = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MazeBuffRow { static constexpr ::std::uintptr_t rva = 0xF36F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MazeBuffRow"; using Fn = Fn_get_u_MazeBuffRow; };
    ::RPG::GameCore::MazeBuffRow* get_u_MazeBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULADATA_GET_MAZEBUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULADATA_GET_MAZEBUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaData) == 0x20, "RogueFormulaData size mismatch");
static_assert(offsetof(RogueFormulaData, m_BuffCountData) == 0x10, "RogueFormulaData.m_BuffCountData offset mismatch");
static_assert(offsetof(RogueFormulaData, m_FormulaID_k_u_BackingField) == 0x18, "RogueFormulaData.m_FormulaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
