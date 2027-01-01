#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/la/LAGKECNIKFL.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNHEXDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF41FB90)
#define RPG_CLIENT_ROGUETOURNHEXDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF420090)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_HEXID_OFFSET UNITYSDK_OFFSET(0xF41F5C0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_SET_HEXID_OFFSET UNITYSDK_OFFSET(0xF41F5D0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF41F5E0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_SET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF41F5F0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF41F600)
#define RPG_CLIENT_ROGUETOURNHEXDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF41F610)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_BGDESC_OFFSET UNITYSDK_OFFSET(0xF41F620)
#define RPG_CLIENT_ROGUETOURNHEXDATA_SET_BGDESC_OFFSET UNITYSDK_OFFSET(0xF41F630)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF41C740)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF41F640)
#define RPG_CLIENT_ROGUETOURNHEXDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF41F650)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_FIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xF41F660)
#define RPG_CLIENT_ROGUETOURNHEXDATA_SET_FIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xF41F670)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_ATTACKDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xF41F680)
#define RPG_CLIENT_ROGUETOURNHEXDATA_SET_ATTACKDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xF41F690)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_AVATARPATHS_OFFSET UNITYSDK_OFFSET(0xF41F6A0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_SET_AVATARPATHS_OFFSET UNITYSDK_OFFSET(0xF41F6B0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GET_EXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xF41F6C0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_SET_EXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xF41F6D0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_ISHEXEXISTS_OFFSET UNITYSDK_OFFSET(0xF41F6E0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xF41C480)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GETDATA_OFFSET_2 UNITYSDK_OFFSET(0xF41F740)
#define RPG_CLIENT_ROGUETOURNHEXDATA_GETALLDATAS_OFFSET UNITYSDK_OFFSET(0xF41F7A0)
#define RPG_CLIENT_ROGUETOURNHEXDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF41FB20)
#define RPG_CLIENT_ROGUETOURNHEXDATA_INITFROMEXCEL_OFFSET UNITYSDK_OFFSET(0xF41FBA0)

namespace RPG::Client {
namespace offsets {
struct RogueTournHexData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70816u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarPaths_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AttackDamageTypes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ExtraEffectIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FigureIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DescParamList = 0x38u;
    static constexpr ::std::size_t kField_m_BgDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_HexID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TournMode_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_DescTextID = 0x58u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x68u;
    static constexpr ::std::uint32_t kStatic_m_CacheManager = 0x76D50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF41FB90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF420090u;
    static constexpr ::std::uintptr_t kRva_get_HexID = 0xF41F5C0u;
    static constexpr int kSlot_get_HexID = 4;
    static constexpr ::std::uintptr_t kRva_set_HexID = 0xF41F5D0u;
    static constexpr ::std::uintptr_t kRva_get_TournMode = 0xF41F5E0u;
    static constexpr int kSlot_get_TournMode = 5;
    static constexpr ::std::uintptr_t kRva_set_TournMode = 0xF41F5F0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF41F600u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF41F610u;
    static constexpr ::std::uintptr_t kRva_get_BgDesc = 0xF41F620u;
    static constexpr int kSlot_get_BgDesc = 7;
    static constexpr ::std::uintptr_t kRva_set_BgDesc = 0xF41F630u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF41C740u;
    static constexpr int kSlot_get_Desc = 8;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF41F640u;
    static constexpr int kSlot_get_IconPath = 9;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xF41F650u;
    static constexpr ::std::uintptr_t kRva_get_FigureIconPath = 0xF41F660u;
    static constexpr int kSlot_get_FigureIconPath = 10;
    static constexpr ::std::uintptr_t kRva_set_FigureIconPath = 0xF41F670u;
    static constexpr ::std::uintptr_t kRva_get_AttackDamageTypes = 0xF41F680u;
    static constexpr int kSlot_get_AttackDamageTypes = 11;
    static constexpr ::std::uintptr_t kRva_set_AttackDamageTypes = 0xF41F690u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPaths = 0xF41F6A0u;
    static constexpr int kSlot_get_AvatarPaths = 12;
    static constexpr ::std::uintptr_t kRva_set_AvatarPaths = 0xF41F6B0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDs = 0xF41F6C0u;
    static constexpr int kSlot_get_ExtraEffectIDs = 13;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectIDs = 0xF41F6D0u;
    static constexpr ::std::uintptr_t kRva_IsHexExists = 0xF41F6E0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xF41C480u;
    static constexpr ::std::uintptr_t kRva_GetData_2 = 0xF41F740u;
    static constexpr ::std::uintptr_t kRva_GetAllDatas = 0xF41F7A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateData = 0xF41FB20u;
    static constexpr ::std::uintptr_t kRva_m_InitFromExcel = 0xF41FBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHexData_TypeDefinitionIndex = 70816u;
#pragma pack(push, 1)
class RogueTournHexData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::RogueTournHexData__u_u_O;
    using u_u_c = ::RPG::Client::RogueTournHexData__u_u_c;
    using u_u_c_u_DisplayClass41_0 = ::RPG::Client::RogueTournHexData__u_u_c_u_DisplayClass41_0;
    ::Il2CppArray<::RPG::AvatarSystem::AvatarPath*>* m_AvatarPaths_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* m_AttackDamageTypes_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::UInt32>* m_ExtraEffectIDs_k_u_BackingField; // 0x28
    ::System::String* m_FigureIconPath_k_u_BackingField; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_DescParamList; // 0x38
    ::RPG::Client::TextID m_BgDesc_k_u_BackingField; // 0x40
    ::System::UInt32 m_HexID_k_u_BackingField; // 0x50
    ::RPG::GameCore::RogueTournMode m_TournMode_k_u_BackingField; // 0x54
    ::RPG::Client::TextID m_DescTextID; // 0x58
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CacheManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournHexData_TypeDefinitionIndex, 0x76D50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF41FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF420090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_HexID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HexID { static constexpr ::std::uintptr_t rva = 0xF41F5C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HexID"; using Fn = Fn_get_HexID; };
    ::System::UInt32 get_HexID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_HEXID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_HEXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_HexID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_HexID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HexID { static constexpr ::std::uintptr_t rva = 0xF41F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HexID"; using Fn = Fn_set_HexID; };
    ::System::Void set_HexID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_SET_HEXID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_SET_HEXID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournMode { static constexpr ::std::uintptr_t rva = 0xF41F5E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TournMode"; using Fn = Fn_get_TournMode; };
    ::RPG::GameCore::RogueTournMode get_TournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_TOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_TOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournMode CallVirtual_get_TournMode() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournMode>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_TournMode = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_set_TournMode { static constexpr ::std::uintptr_t rva = 0xF41F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TournMode"; using Fn = Fn_set_TournMode; };
    ::System::Void set_TournMode(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_SET_TOURNMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_SET_TOURNMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF41F600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF41F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BgDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgDesc { static constexpr ::std::uintptr_t rva = 0xF41F620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BgDesc"; using Fn = Fn_get_BgDesc; };
    ::RPG::Client::TextID get_BgDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_BGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_BGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BgDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_BgDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BgDesc { static constexpr ::std::uintptr_t rva = 0xF41F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BgDesc"; using Fn = Fn_set_BgDesc; };
    ::System::Void set_BgDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_SET_BGDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_SET_BGDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF41C740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF41F640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xF41F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FigureIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigureIconPath { static constexpr ::std::uintptr_t rva = 0xF41F660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_FigureIconPath"; using Fn = Fn_get_FigureIconPath; };
    ::System::String* get_FigureIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_FIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_FIGUREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FigureIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_FigureIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FigureIconPath { static constexpr ::std::uintptr_t rva = 0xF41F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FigureIconPath"; using Fn = Fn_set_FigureIconPath; };
    ::System::Void set_FigureIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_SET_FIGUREICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_SET_FIGUREICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttackDamageTypes = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackDamageTypes { static constexpr ::std::uintptr_t rva = 0xF41F680u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_AttackDamageTypes"; using Fn = Fn_get_AttackDamageTypes; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_AttackDamageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_ATTACKDAMAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_ATTACKDAMAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* CallVirtual_get_AttackDamageTypes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AttackDamageType>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_AttackDamageTypes = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*);
    struct Hook_set_AttackDamageTypes { static constexpr ::std::uintptr_t rva = 0xF41F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttackDamageTypes"; using Fn = Fn_set_AttackDamageTypes; };
    ::System::Void set_AttackDamageTypes(::Il2CppArray<::RPG::GameCore::AttackDamageType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_SET_ATTACKDAMAGETYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_SET_ATTACKDAMAGETYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarPaths = ::Il2CppArray<::RPG::AvatarSystem::AvatarPath*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPaths { static constexpr ::std::uintptr_t rva = 0xF41F6A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_AvatarPaths"; using Fn = Fn_get_AvatarPaths; };
    ::Il2CppArray<::RPG::AvatarSystem::AvatarPath*>* get_AvatarPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_AVATARPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::AvatarSystem::AvatarPath*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_AVATARPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::AvatarSystem::AvatarPath*>* CallVirtual_get_AvatarPaths() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::AvatarSystem::AvatarPath*>*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_AvatarPaths = ::System::Void (*)(void*, ::Il2CppArray<::RPG::AvatarSystem::AvatarPath*>*, const ::MethodInfo*);
    struct Hook_set_AvatarPaths { static constexpr ::std::uintptr_t rva = 0xF41F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarPaths"; using Fn = Fn_set_AvatarPaths; };
    ::System::Void set_AvatarPaths(::Il2CppArray<::RPG::AvatarSystem::AvatarPath*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_SET_AVATARPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::AvatarSystem::AvatarPath*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_SET_AVATARPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xF41F6C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ExtraEffectIDs"; using Fn = Fn_get_ExtraEffectIDs; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GET_EXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GET_EXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_ExtraEffectIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_ExtraEffectIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xF41F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectIDs"; using Fn = Fn_set_ExtraEffectIDs; };
    ::System::Void set_ExtraEffectIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_SET_EXTRAEFFECTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_SET_EXTRAEFFECTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHexExists = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsHexExists { static constexpr ::std::uintptr_t rva = 0xF41F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHexExists"; using Fn = Fn_IsHexExists; };
    static ::System::Boolean IsHexExists(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_ISHEXEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_ISHEXEXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::RogueTournHexData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xF41C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::RogueTournHexData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetData_2 = ::RPG::Client::RogueTournHexData* (*)(::LAGKECNIKFL, const ::MethodInfo*);
    struct Hook_GetData_2 { static constexpr ::std::uintptr_t rva = 0xF41F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData_2; };
    static ::RPG::Client::RogueTournHexData* GetData_2(::LAGKECNIKFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GETDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexData* (*)(::LAGKECNIKFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GETDATA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllDatas = ::Il2CppList<::RPG::Client::RogueTournHexData*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAllDatas { static constexpr ::std::uintptr_t rva = 0xF41F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDatas"; using Fn = Fn_GetAllDatas; };
    static ::Il2CppList<::RPG::Client::RogueTournHexData*>* GetAllDatas(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_GETALLDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournHexData*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_GETALLDATAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateData = ::RPG::Client::RogueTournHexData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateData { static constexpr ::std::uintptr_t rva = 0xF41FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateData"; using Fn = Fn_m_CreateData; };
    static ::RPG::Client::RogueTournHexData* m_CreateData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitFromExcel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFromExcel { static constexpr ::std::uintptr_t rva = 0xF41FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFromExcel"; using Fn = Fn_m_InitFromExcel; };
    ::System::Boolean m_InitFromExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHEXDATA_INITFROMEXCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHEXDATA_INITFROMEXCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHexData) == 0x78, "RogueTournHexData size mismatch");
static_assert(offsetof(RogueTournHexData, m_AvatarPaths_k_u_BackingField) == 0x10, "RogueTournHexData.m_AvatarPaths_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHexData, m_AttackDamageTypes_k_u_BackingField) == 0x18, "RogueTournHexData.m_AttackDamageTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHexData, m_IconPath_k_u_BackingField) == 0x20, "RogueTournHexData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHexData, m_ExtraEffectIDs_k_u_BackingField) == 0x28, "RogueTournHexData.m_ExtraEffectIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHexData, m_FigureIconPath_k_u_BackingField) == 0x30, "RogueTournHexData.m_FigureIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHexData, m_DescParamList) == 0x38, "RogueTournHexData.m_DescParamList offset mismatch");
static_assert(offsetof(RogueTournHexData, m_BgDesc_k_u_BackingField) == 0x40, "RogueTournHexData.m_BgDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHexData, m_HexID_k_u_BackingField) == 0x50, "RogueTournHexData.m_HexID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHexData, m_TournMode_k_u_BackingField) == 0x54, "RogueTournHexData.m_TournMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHexData, m_DescTextID) == 0x58, "RogueTournHexData.m_DescTextID offset mismatch");
static_assert(offsetof(RogueTournHexData, m_Name_k_u_BackingField) == 0x68, "RogueTournHexData.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
