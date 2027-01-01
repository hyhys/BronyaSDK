#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF444B80)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_INITFROMEXCEL_OFFSET UNITYSDK_OFFSET(0xF444D00)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SETISDUMMY_OFFSET UNITYSDK_OFFSET(0xF45AF70)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0xF45B0D0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_STYLEID_OFFSET UNITYSDK_OFFSET(0xF45B0E0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ISDUMMY_OFFSET UNITYSDK_OFFSET(0xF45B0F0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ISDUMMY_OFFSET UNITYSDK_OFFSET(0xF45B100)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHBIG_OFFSET UNITYSDK_OFFSET(0xF45B110)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHBIG_OFFSET UNITYSDK_OFFSET(0xF45B120)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHBIGPARASITE_OFFSET UNITYSDK_OFFSET(0xF45B130)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHBIGPARASITE_OFFSET UNITYSDK_OFFSET(0xF45B140)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHSMALL_OFFSET UNITYSDK_OFFSET(0xF45B150)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHSMALL_OFFSET UNITYSDK_OFFSET(0xF45B160)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHSMALLPARASITE_OFFSET UNITYSDK_OFFSET(0xF45B170)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHSMALLPARASITE_OFFSET UNITYSDK_OFFSET(0xF45B180)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF45B190)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF45B1A0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF45B1B0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_DESC_OFFSET UNITYSDK_OFFSET(0xF45B1C0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_EXPGAINDESC_OFFSET UNITYSDK_OFFSET(0xF45B1D0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_PASSIVEDESC_OFFSET UNITYSDK_OFFSET(0xF45B280)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_INITPRESETROOMCARDDATAS_OFFSET UNITYSDK_OFFSET(0xF45B330)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaStyleDataBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70898u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPathSmall_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DescParams = 0x18u;
    static constexpr ::std::size_t kField_m_IconPathBigParasite_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IconPathSmallParasite_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_InitPresetRoomCardDatas_ReadOnly = 0x30u;
    static constexpr ::std::size_t kField_m_InitPresetRoomCardDatas = 0x38u;
    static constexpr ::std::size_t kField_m_IconPathBig_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsDummy_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_StyleID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ExpGainDescTextID = 0x70u;
    static constexpr ::std::size_t kField_m_PassiveDescTextID = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF444B80u;
    static constexpr ::std::uintptr_t kRva_m_InitFromExcel = 0xF444D00u;
    static constexpr ::std::uintptr_t kRva_m_SetIsDummy = 0xF45AF70u;
    static constexpr ::std::uintptr_t kRva_get_StyleID = 0xF45B0D0u;
    static constexpr int kSlot_get_StyleID = 4;
    static constexpr ::std::uintptr_t kRva_set_StyleID = 0xF45B0E0u;
    static constexpr ::std::uintptr_t kRva_get_IsDummy = 0xF45B0F0u;
    static constexpr int kSlot_get_IsDummy = 5;
    static constexpr ::std::uintptr_t kRva_set_IsDummy = 0xF45B100u;
    static constexpr ::std::uintptr_t kRva_get_IconPathBig = 0xF45B110u;
    static constexpr int kSlot_get_IconPathBig = 6;
    static constexpr ::std::uintptr_t kRva_set_IconPathBig = 0xF45B120u;
    static constexpr ::std::uintptr_t kRva_get_IconPathBigParasite = 0xF45B130u;
    static constexpr int kSlot_get_IconPathBigParasite = 7;
    static constexpr ::std::uintptr_t kRva_set_IconPathBigParasite = 0xF45B140u;
    static constexpr ::std::uintptr_t kRva_get_IconPathSmall = 0xF45B150u;
    static constexpr int kSlot_get_IconPathSmall = 8;
    static constexpr ::std::uintptr_t kRva_set_IconPathSmall = 0xF45B160u;
    static constexpr ::std::uintptr_t kRva_get_IconPathSmallParasite = 0xF45B170u;
    static constexpr int kSlot_get_IconPathSmallParasite = 9;
    static constexpr ::std::uintptr_t kRva_set_IconPathSmallParasite = 0xF45B180u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF45B190u;
    static constexpr int kSlot_get_Name = 10;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF45B1A0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF45B1B0u;
    static constexpr int kSlot_get_Desc = 11;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xF45B1C0u;
    static constexpr ::std::uintptr_t kRva_get_ExpGainDesc = 0xF45B1D0u;
    static constexpr int kSlot_get_ExpGainDesc = 12;
    static constexpr ::std::uintptr_t kRva_get_PassiveDesc = 0xF45B280u;
    static constexpr int kSlot_get_PassiveDesc = 13;
    static constexpr ::std::uintptr_t kRva_get_InitPresetRoomCardDatas = 0xF45B330u;
    static constexpr int kSlot_get_InitPresetRoomCardDatas = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaStyleDataBase_TypeDefinitionIndex = 70898u;
#pragma pack(push, 1)
class RogueTournPersonaStyleDataBase : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::RogueTournPersonaStyleDataBase__u_u_O;
    ::System::String* m_IconPathSmall_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_DescParams; // 0x18
    ::System::String* m_IconPathBigParasite_k_u_BackingField; // 0x20
    ::System::String* m_IconPathSmallParasite_k_u_BackingField; // 0x28
    ::Il2CppObject* m_InitPresetRoomCardDatas_ReadOnly; // 0x30
    ::Il2CppList<::RPG::Client::RogueTournPersonaPresetRoomCardData*>* m_InitPresetRoomCardDatas; // 0x38
    ::System::String* m_IconPathBig_k_u_BackingField; // 0x40
    ::System::Boolean m_IsDummy_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 m_StyleID_k_u_BackingField; // 0x4C
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x60
    ::RPG::Client::TextID m_ExpGainDescTextID; // 0x70
    ::RPG::Client::TextID m_PassiveDescTextID; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF444B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFromExcel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFromExcel { static constexpr ::std::uintptr_t rva = 0xF444D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFromExcel"; using Fn = Fn_m_InitFromExcel; };
    ::System::Boolean m_InitFromExcel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_INITFROMEXCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_INITFROMEXCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetIsDummy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetIsDummy { static constexpr ::std::uintptr_t rva = 0xF45AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetIsDummy"; using Fn = Fn_m_SetIsDummy; };
    ::System::Void m_SetIsDummy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SETISDUMMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SETISDUMMY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StyleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleID { static constexpr ::std::uintptr_t rva = 0xF45B0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_StyleID"; using Fn = Fn_get_StyleID; };
    ::System::UInt32 get_StyleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_STYLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_STYLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StyleID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_StyleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StyleID { static constexpr ::std::uintptr_t rva = 0xF45B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleID"; using Fn = Fn_set_StyleID; };
    ::System::Void set_StyleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_STYLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_STYLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDummy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDummy { static constexpr ::std::uintptr_t rva = 0xF45B0F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsDummy"; using Fn = Fn_get_IsDummy; };
    ::System::Boolean get_IsDummy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ISDUMMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ISDUMMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDummy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsDummy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDummy { static constexpr ::std::uintptr_t rva = 0xF45B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDummy"; using Fn = Fn_set_IsDummy; };
    ::System::Void set_IsDummy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ISDUMMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ISDUMMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPathBig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathBig { static constexpr ::std::uintptr_t rva = 0xF45B110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPathBig"; using Fn = Fn_get_IconPathBig; };
    ::System::String* get_IconPathBig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHBIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHBIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPathBig() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IconPathBig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPathBig { static constexpr ::std::uintptr_t rva = 0xF45B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPathBig"; using Fn = Fn_set_IconPathBig; };
    ::System::Void set_IconPathBig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHBIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHBIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPathBigParasite = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathBigParasite { static constexpr ::std::uintptr_t rva = 0xF45B130u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IconPathBigParasite"; using Fn = Fn_get_IconPathBigParasite; };
    ::System::String* get_IconPathBigParasite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHBIGPARASITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHBIGPARASITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPathBigParasite() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IconPathBigParasite = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPathBigParasite { static constexpr ::std::uintptr_t rva = 0xF45B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPathBigParasite"; using Fn = Fn_set_IconPathBigParasite; };
    ::System::Void set_IconPathBigParasite(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHBIGPARASITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHBIGPARASITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPathSmall = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathSmall { static constexpr ::std::uintptr_t rva = 0xF45B150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IconPathSmall"; using Fn = Fn_get_IconPathSmall; };
    ::System::String* get_IconPathSmall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHSMALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHSMALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPathSmall() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IconPathSmall = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPathSmall { static constexpr ::std::uintptr_t rva = 0xF45B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPathSmall"; using Fn = Fn_set_IconPathSmall; };
    ::System::Void set_IconPathSmall(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHSMALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHSMALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPathSmallParasite = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathSmallParasite { static constexpr ::std::uintptr_t rva = 0xF45B170u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IconPathSmallParasite"; using Fn = Fn_get_IconPathSmallParasite; };
    ::System::String* get_IconPathSmallParasite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHSMALLPARASITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_ICONPATHSMALLPARASITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPathSmallParasite() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IconPathSmallParasite = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPathSmallParasite { static constexpr ::std::uintptr_t rva = 0xF45B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPathSmallParasite"; using Fn = Fn_set_IconPathSmallParasite; };
    ::System::Void set_IconPathSmallParasite(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHSMALLPARASITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_ICONPATHSMALLPARASITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF45B190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF45B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF45B1B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xF45B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpGainDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpGainDesc { static constexpr ::std::uintptr_t rva = 0xF45B1D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ExpGainDesc"; using Fn = Fn_get_ExpGainDesc; };
    ::System::String* get_ExpGainDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_EXPGAINDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_EXPGAINDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ExpGainDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_PassiveDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveDesc { static constexpr ::std::uintptr_t rva = 0xF45B280u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_PassiveDesc"; using Fn = Fn_get_PassiveDesc; };
    ::System::String* get_PassiveDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_PASSIVEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_PASSIVEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PassiveDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_InitPresetRoomCardDatas = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitPresetRoomCardDatas { static constexpr ::std::uintptr_t rva = 0xF45B330u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_InitPresetRoomCardDatas"; using Fn = Fn_get_InitPresetRoomCardDatas; };
    ::Il2CppObject* get_InitPresetRoomCardDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_INITPRESETROOMCARDDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEDATABASE_GET_INITPRESETROOMCARDDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_InitPresetRoomCardDatas() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaStyleDataBase) == 0x90, "RogueTournPersonaStyleDataBase size mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_IconPathSmall_k_u_BackingField) == 0x10, "RogueTournPersonaStyleDataBase.m_IconPathSmall_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_DescParams) == 0x18, "RogueTournPersonaStyleDataBase.m_DescParams offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_IconPathBigParasite_k_u_BackingField) == 0x20, "RogueTournPersonaStyleDataBase.m_IconPathBigParasite_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_IconPathSmallParasite_k_u_BackingField) == 0x28, "RogueTournPersonaStyleDataBase.m_IconPathSmallParasite_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_InitPresetRoomCardDatas_ReadOnly) == 0x30, "RogueTournPersonaStyleDataBase.m_InitPresetRoomCardDatas_ReadOnly offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_InitPresetRoomCardDatas) == 0x38, "RogueTournPersonaStyleDataBase.m_InitPresetRoomCardDatas offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_IconPathBig_k_u_BackingField) == 0x40, "RogueTournPersonaStyleDataBase.m_IconPathBig_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_IsDummy_k_u_BackingField) == 0x48, "RogueTournPersonaStyleDataBase.m_IsDummy_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_StyleID_k_u_BackingField) == 0x4C, "RogueTournPersonaStyleDataBase.m_StyleID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_Desc_k_u_BackingField) == 0x50, "RogueTournPersonaStyleDataBase.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_Name_k_u_BackingField) == 0x60, "RogueTournPersonaStyleDataBase.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_ExpGainDescTextID) == 0x70, "RogueTournPersonaStyleDataBase.m_ExpGainDescTextID offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleDataBase, m_PassiveDescTextID) == 0x80, "RogueTournPersonaStyleDataBase.m_PassiveDescTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
