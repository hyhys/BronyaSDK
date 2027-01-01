#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMiracleCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF414850)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF4218E0)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF421920)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_INITFROMEXCEL_OFFSET UNITYSDK_OFFSET(0xF414A20)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_INITFROMROWS_OFFSET UNITYSDK_OFFSET(0xF4151D0)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GETDESCUNDERLINEPARAMINFO_OFFSET UNITYSDK_OFFSET(0xF421970)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xF4219D0)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xF4219E0)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF4219F0)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF421A00)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF421A10)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF421A20)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLENAME_OFFSET UNITYSDK_OFFSET(0xF421A30)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLENAME_OFFSET UNITYSDK_OFFSET(0xF421A40)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEBGDESC_OFFSET UNITYSDK_OFFSET(0xF421A50)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEBGDESC_OFFSET UNITYSDK_OFFSET(0xF421A60)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEICONPATH_OFFSET UNITYSDK_OFFSET(0xF421A70)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEICONPATH_OFFSET UNITYSDK_OFFSET(0xF421A80)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEFIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xF421A90)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEFIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xF421AA0)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEDESC_OFFSET UNITYSDK_OFFSET(0xF421AB0)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF421B60)
#define RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF421B70)

namespace RPG::Client {
namespace offsets {
struct RogueTournMiracleDataBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70828u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleFigureIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MiracleIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MiracleDesc = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayRow_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TournMode_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_MiracleName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MiracleID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MiracleBGDesc_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF414850u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF4218E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF421920u;
    static constexpr int kSlot_ToString = 3;
    static constexpr int kSlot_Clone = 13;
    static constexpr int kSlot_IsBroken = 12;
    static constexpr ::std::uintptr_t kRva_m_InitFromExcel = 0xF414A20u;
    static constexpr ::std::uintptr_t kRva_m_InitFromRows = 0xF4151D0u;
    static constexpr int kSlot_m_InitFromRows = 18;
    static constexpr ::std::uintptr_t kRva_GetDescUnderlineParamInfo = 0xF421970u;
    static constexpr int kSlot_GetDescUnderlineParamInfo = 5;
    static constexpr ::std::uintptr_t kRva_get_MiracleID = 0xF4219D0u;
    static constexpr int kSlot_get_MiracleID = 6;
    static constexpr ::std::uintptr_t kRva_set_MiracleID = 0xF4219E0u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xF4219F0u;
    static constexpr int kSlot_get_Category = 15;
    static constexpr ::std::uintptr_t kRva_set_Category = 0xF421A00u;
    static constexpr ::std::uintptr_t kRva_get_TournMode = 0xF421A10u;
    static constexpr int kSlot_get_TournMode = 4;
    static constexpr ::std::uintptr_t kRva_set_TournMode = 0xF421A20u;
    static constexpr ::std::uintptr_t kRva_get_MiracleName = 0xF421A30u;
    static constexpr int kSlot_get_MiracleName = 7;
    static constexpr ::std::uintptr_t kRva_set_MiracleName = 0xF421A40u;
    static constexpr ::std::uintptr_t kRva_get_MiracleBGDesc = 0xF421A50u;
    static constexpr int kSlot_get_MiracleBGDesc = 8;
    static constexpr ::std::uintptr_t kRva_set_MiracleBGDesc = 0xF421A60u;
    static constexpr ::std::uintptr_t kRva_get_MiracleIconPath = 0xF421A70u;
    static constexpr int kSlot_get_MiracleIconPath = 9;
    static constexpr ::std::uintptr_t kRva_set_MiracleIconPath = 0xF421A80u;
    static constexpr ::std::uintptr_t kRva_get_MiracleFigureIconPath = 0xF421A90u;
    static constexpr int kSlot_get_MiracleFigureIconPath = 10;
    static constexpr ::std::uintptr_t kRva_set_MiracleFigureIconPath = 0xF421AA0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleDesc = 0xF421AB0u;
    static constexpr int kSlot_get_MiracleDesc = 11;
    static constexpr ::std::uintptr_t kRva_get_DisplayRow = 0xF421B60u;
    static constexpr int kSlot_get_DisplayRow = 14;
    static constexpr ::std::uintptr_t kRva_set_DisplayRow = 0xF421B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournMiracleDataBase_TypeDefinitionIndex = 70828u;
#pragma pack(push, 1)
class RogueTournMiracleDataBase : public ::Il2CppObject {
public:
    ::System::String* m_MiracleFigureIconPath_k_u_BackingField; // 0x10
    ::System::String* m_MiracleIconPath_k_u_BackingField; // 0x18
    ::GNIGKPBJFOO* m_MiracleDesc; // 0x20
    ::RPG::Client::IRogueMiracleLegacyDisplayRow* m_DisplayRow_k_u_BackingField; // 0x28
    ::RPG::GameCore::RogueMiracleCategory m_Category_k_u_BackingField; // 0x30
    ::RPG::GameCore::RogueTournMode m_TournMode_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_MiracleName_k_u_BackingField; // 0x38
    ::System::UInt32 m_MiracleID_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID m_MiracleBGDesc_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF414850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF4218E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF421920u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    ::System::Boolean CallVirtual_IsBroken() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_InitFromExcel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFromExcel { static constexpr ::std::uintptr_t rva = 0xF414A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFromExcel"; using Fn = Fn_m_InitFromExcel; };
    ::System::Boolean m_InitFromExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_INITFROMEXCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_INITFROMEXCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFromRows = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMiracleRow*, ::RPG::GameCore::RogueMiracleDisplayRow*, ::RPG::GameCore::RogueMiracleEffectRow*, const ::MethodInfo*);
    struct Hook_m_InitFromRows { static constexpr ::std::uintptr_t rva = 0xF4151D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_InitFromRows"; using Fn = Fn_m_InitFromRows; };
    ::System::Void m_InitFromRows(::RPG::GameCore::RogueTournMiracleRow* a1, ::RPG::GameCore::RogueMiracleDisplayRow* a2, ::RPG::GameCore::RogueMiracleEffectRow* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_INITFROMROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMiracleRow*, ::RPG::GameCore::RogueMiracleDisplayRow*, ::RPG::GameCore::RogueMiracleEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_INITFROMROWS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitFromRows(::RPG::GameCore::RogueTournMiracleRow* a1, ::RPG::GameCore::RogueMiracleDisplayRow* a2, ::RPG::GameCore::RogueMiracleEffectRow* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3);
    }
    using Fn_GetDescUnderlineParamInfo = ::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescUnderlineParamInfo { static constexpr ::std::uintptr_t rva = 0xF421970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDescUnderlineParamInfo"; using Fn = Fn_GetDescUnderlineParamInfo; };
    ::RPG::Client::RogueTournUnderlineParamInfo* GetDescUnderlineParamInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GETDESCUNDERLINEPARAMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GETDESCUNDERLINEPARAMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournUnderlineParamInfo* CallVirtual_GetDescUnderlineParamInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournUnderlineParamInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MiracleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleID { static constexpr ::std::uintptr_t rva = 0xF4219D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MiracleID"; using Fn = Fn_get_MiracleID; };
    ::System::UInt32 get_MiracleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MiracleID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MiracleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MiracleID { static constexpr ::std::uintptr_t rva = 0xF4219E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleID"; using Fn = Fn_set_MiracleID; };
    ::System::Void set_MiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::RogueMiracleCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xF4219F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::RogueMiracleCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMiracleCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueMiracleCategory CallVirtual_get_Category() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueMiracleCategory>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_Category = ::System::Void (*)(void*, ::RPG::GameCore::RogueMiracleCategory, const ::MethodInfo*);
    struct Hook_set_Category { static constexpr ::std::uintptr_t rva = 0xF421A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Category"; using Fn = Fn_set_Category; };
    ::System::Void set_Category(::RPG::GameCore::RogueMiracleCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_CATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueMiracleCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_CATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournMode { static constexpr ::std::uintptr_t rva = 0xF421A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TournMode"; using Fn = Fn_get_TournMode; };
    ::RPG::GameCore::RogueTournMode get_TournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_TOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_TOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournMode CallVirtual_get_TournMode() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournMode>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_TournMode = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_set_TournMode { static constexpr ::std::uintptr_t rva = 0xF421A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TournMode"; using Fn = Fn_set_TournMode; };
    ::System::Void set_TournMode(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_TOURNMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_TOURNMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleName { static constexpr ::std::uintptr_t rva = 0xF421A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MiracleName"; using Fn = Fn_get_MiracleName; };
    ::RPG::Client::TextID get_MiracleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_MiracleName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_MiracleName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MiracleName { static constexpr ::std::uintptr_t rva = 0xF421A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleName"; using Fn = Fn_set_MiracleName; };
    ::System::Void set_MiracleName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleBGDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleBGDesc { static constexpr ::std::uintptr_t rva = 0xF421A50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_MiracleBGDesc"; using Fn = Fn_get_MiracleBGDesc; };
    ::RPG::Client::TextID get_MiracleBGDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEBGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEBGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_MiracleBGDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_MiracleBGDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MiracleBGDesc { static constexpr ::std::uintptr_t rva = 0xF421A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleBGDesc"; using Fn = Fn_set_MiracleBGDesc; };
    ::System::Void set_MiracleBGDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEBGDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEBGDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleIconPath { static constexpr ::std::uintptr_t rva = 0xF421A70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MiracleIconPath"; using Fn = Fn_get_MiracleIconPath; };
    ::System::String* get_MiracleIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiracleIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_MiracleIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MiracleIconPath { static constexpr ::std::uintptr_t rva = 0xF421A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleIconPath"; using Fn = Fn_set_MiracleIconPath; };
    ::System::Void set_MiracleIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleFigureIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleFigureIconPath { static constexpr ::std::uintptr_t rva = 0xF421A90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_MiracleFigureIconPath"; using Fn = Fn_get_MiracleFigureIconPath; };
    ::System::String* get_MiracleFigureIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEFIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEFIGUREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiracleFigureIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_MiracleFigureIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MiracleFigureIconPath { static constexpr ::std::uintptr_t rva = 0xF421AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleFigureIconPath"; using Fn = Fn_set_MiracleFigureIconPath; };
    ::System::Void set_MiracleFigureIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEFIGUREICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_MIRACLEFIGUREICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleDesc { static constexpr ::std::uintptr_t rva = 0xF421AB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MiracleDesc"; using Fn = Fn_get_MiracleDesc; };
    ::System::String* get_MiracleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_MIRACLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MiracleDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_DisplayRow = ::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF421B60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_DisplayRow"; using Fn = Fn_get_DisplayRow; };
    ::RPG::Client::IRogueMiracleLegacyDisplayRow* get_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracleLegacyDisplayRow* CallVirtual_get_DisplayRow() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracleLegacyDisplayRow*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_DisplayRow = ::System::Void (*)(void*, ::RPG::Client::IRogueMiracleLegacyDisplayRow*, const ::MethodInfo*);
    struct Hook_set_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF421B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayRow"; using Fn = Fn_set_DisplayRow; };
    ::System::Void set_DisplayRow(::RPG::Client::IRogueMiracleLegacyDisplayRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_DISPLAYROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueMiracleLegacyDisplayRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEDATABASE_SET_DISPLAYROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournMiracleDataBase) == 0x60, "RogueTournMiracleDataBase size mismatch");
static_assert(offsetof(RogueTournMiracleDataBase, m_MiracleFigureIconPath_k_u_BackingField) == 0x10, "RogueTournMiracleDataBase.m_MiracleFigureIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournMiracleDataBase, m_MiracleIconPath_k_u_BackingField) == 0x18, "RogueTournMiracleDataBase.m_MiracleIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournMiracleDataBase, m_MiracleDesc) == 0x20, "RogueTournMiracleDataBase.m_MiracleDesc offset mismatch");
static_assert(offsetof(RogueTournMiracleDataBase, m_DisplayRow_k_u_BackingField) == 0x28, "RogueTournMiracleDataBase.m_DisplayRow_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournMiracleDataBase, m_Category_k_u_BackingField) == 0x30, "RogueTournMiracleDataBase.m_Category_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournMiracleDataBase, m_TournMode_k_u_BackingField) == 0x34, "RogueTournMiracleDataBase.m_TournMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournMiracleDataBase, m_MiracleName_k_u_BackingField) == 0x38, "RogueTournMiracleDataBase.m_MiracleName_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournMiracleDataBase, m_MiracleID_k_u_BackingField) == 0x48, "RogueTournMiracleDataBase.m_MiracleID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournMiracleDataBase, m_MiracleBGDesc_k_u_BackingField) == 0x50, "RogueTournMiracleDataBase.m_MiracleBGDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
