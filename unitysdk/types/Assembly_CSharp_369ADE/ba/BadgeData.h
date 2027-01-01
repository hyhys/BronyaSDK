#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFAMLCKCBAD.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BADGE_BADGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD9DF4F0)
#define RPG_CLIENT_BADGE_BADGEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD9DF480)
#define RPG_CLIENT_BADGE_BADGEDATA_CREATEWITHEXPIRETIME_OFFSET UNITYSDK_OFFSET(0xD9DF500)
#define RPG_CLIENT_BADGE_BADGEDATA_SETOWNED_OFFSET UNITYSDK_OFFSET(0xD9DF5E0)
#define RPG_CLIENT_BADGE_BADGEDATA_CLEAROWNED_OFFSET UNITYSDK_OFFSET(0xD9DF630)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD9DF680)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD9DF7B0)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD9DF8E0)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_ICONMIDDLEPATH_OFFSET UNITYSDK_OFFSET(0xD9DFA30)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_ICONFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD9DFB60)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD9DFC90)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD9DFDC0)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_COMEFROMTEXT_OFFSET UNITYSDK_OFFSET(0xD9DFF10)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_COMEFROMGOTO_OFFSET UNITYSDK_OFFSET(0xD9E0060)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD9E0190)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_BADGELEVEL_OFFSET UNITYSDK_OFFSET(0xD9E02C0)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD9E03F0)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0xD9E0540)
#define RPG_CLIENT_BADGE_BADGEDATA_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0xD9E0550)
#define RPG_CLIENT_BADGE_BADGEDATA_GET_ISOWNED_OFFSET UNITYSDK_OFFSET(0xD9E0560)
#define RPG_CLIENT_BADGE_BADGEDATA_SET_ISOWNED_OFFSET UNITYSDK_OFFSET(0xD9E0570)

namespace RPG::Client::Badge {
namespace offsets {
struct BadgeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78561u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RowData = 0x10u;
    static constexpr ::std::size_t kField_m_ExpireTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsOwned_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9DF4F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD9DF480u;
    static constexpr ::std::uintptr_t kRva_CreateWithExpireTime = 0xD9DF500u;
    static constexpr ::std::uintptr_t kRva_SetOwned = 0xD9DF5E0u;
    static constexpr ::std::uintptr_t kRva_ClearOwned = 0xD9DF630u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD9DF680u;
    static constexpr int kSlot_get_ID = 6;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD9DF7B0u;
    static constexpr int kSlot_get_Type = 7;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD9DF8E0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_IconMiddlePath = 0xD9DFA30u;
    static constexpr int kSlot_get_IconMiddlePath = 9;
    static constexpr ::std::uintptr_t kRva_get_IconFigurePath = 0xD9DFB60u;
    static constexpr int kSlot_get_IconFigurePath = 10;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xD9DFC90u;
    static constexpr int kSlot_get_PrefabPath = 11;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD9DFDC0u;
    static constexpr int kSlot_get_Desc = 12;
    static constexpr ::std::uintptr_t kRva_get_ComeFromText = 0xD9DFF10u;
    static constexpr int kSlot_get_ComeFromText = 13;
    static constexpr ::std::uintptr_t kRva_get_ComeFromGoto = 0xD9E0060u;
    static constexpr int kSlot_get_ComeFromGoto = 14;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD9E0190u;
    static constexpr int kSlot_get_GroupID = 15;
    static constexpr ::std::uintptr_t kRva_get_BadgeLevel = 0xD9E02C0u;
    static constexpr int kSlot_get_BadgeLevel = 16;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD9E03F0u;
    static constexpr int kSlot_get_Identifier = 17;
    static constexpr ::std::uintptr_t kRva_get_ExpireTime = 0xD9E0540u;
    static constexpr int kSlot_get_ExpireTime = 4;
    static constexpr ::std::uintptr_t kRva_set_ExpireTime = 0xD9E0550u;
    static constexpr ::std::uintptr_t kRva_get_IsOwned = 0xD9E0560u;
    static constexpr int kSlot_get_IsOwned = 5;
    static constexpr ::std::uintptr_t kRva_set_IsOwned = 0xD9E0570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BadgeData_TypeDefinitionIndex = 78561u;
#pragma pack(push, 1)
class BadgeData : public ::Il2CppObject {
public:
    ::ACOIJGAHAHK* m_RowData; // 0x10
    ::System::Int64 m_ExpireTime_k_u_BackingField; // 0x18
    ::System::Boolean m_IsOwned_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9DF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Badge::BadgeData* (*)(::ACOIJGAHAHK*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD9DF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Badge::BadgeData* Create(::ACOIJGAHAHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Badge::BadgeData* (*)(::ACOIJGAHAHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateWithExpireTime = ::RPG::Client::Badge::BadgeData* (*)(::ACOIJGAHAHK*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CreateWithExpireTime { static constexpr ::std::uintptr_t rva = 0xD9DF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithExpireTime"; using Fn = Fn_CreateWithExpireTime; };
    static ::RPG::Client::Badge::BadgeData* CreateWithExpireTime(::ACOIJGAHAHK* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_CREATEWITHEXPIRETIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Badge::BadgeData* (*)(::ACOIJGAHAHK*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_CREATEWITHEXPIRETIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetOwned = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetOwned { static constexpr ::std::uintptr_t rva = 0xD9DF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwned"; using Fn = Fn_SetOwned; };
    ::System::Void SetOwned(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_SETOWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_SETOWNED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearOwned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOwned { static constexpr ::std::uintptr_t rva = 0xD9DF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOwned"; using Fn = Fn_ClearOwned; };
    ::System::Void ClearOwned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_CLEAROWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_CLEAROWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD9DF680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Type = ::RPG::GameCore::BadgePlayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD9DF7B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::BadgePlayType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgePlayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::BadgePlayType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::BadgePlayType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD9DF8E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IconMiddlePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconMiddlePath { static constexpr ::std::uintptr_t rva = 0xD9DFA30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IconMiddlePath"; using Fn = Fn_get_IconMiddlePath; };
    ::System::String* get_IconMiddlePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_ICONMIDDLEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_ICONMIDDLEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconMiddlePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IconFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconFigurePath { static constexpr ::std::uintptr_t rva = 0xD9DFB60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IconFigurePath"; using Fn = Fn_get_IconFigurePath; };
    ::System::String* get_IconFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_ICONFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_ICONFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconFigurePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xD9DFC90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD9DFDC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_ComeFromText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComeFromText { static constexpr ::std::uintptr_t rva = 0xD9DFF10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ComeFromText"; using Fn = Fn_get_ComeFromText; };
    ::RPG::Client::TextID get_ComeFromText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_COMEFROMTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_COMEFROMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ComeFromText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ComeFromGoto = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComeFromGoto { static constexpr ::std::uintptr_t rva = 0xD9E0060u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ComeFromGoto"; using Fn = Fn_get_ComeFromGoto; };
    ::System::UInt32 get_ComeFromGoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_COMEFROMGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_COMEFROMGOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ComeFromGoto() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD9E0190u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_BadgeLevel = ::RPG::GameCore::BadgeLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeLevel { static constexpr ::std::uintptr_t rva = 0xD9E02C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_BadgeLevel"; using Fn = Fn_get_BadgeLevel; };
    ::RPG::GameCore::BadgeLevel get_BadgeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_BADGELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgeLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_BADGELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::BadgeLevel CallVirtual_get_BadgeLevel() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::BadgeLevel>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Identifier = ::IFAMLCKCBAD (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD9E03F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::IFAMLCKCBAD get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFAMLCKCBAD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IFAMLCKCBAD CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::IFAMLCKCBAD>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ExpireTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpireTime { static constexpr ::std::uintptr_t rva = 0xD9E0540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ExpireTime"; using Fn = Fn_get_ExpireTime; };
    ::System::Int64 get_ExpireTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_EXPIRETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_EXPIRETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_ExpireTime() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ExpireTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ExpireTime { static constexpr ::std::uintptr_t rva = 0xD9E0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpireTime"; using Fn = Fn_set_ExpireTime; };
    ::System::Void set_ExpireTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_SET_EXPIRETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_SET_EXPIRETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOwned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOwned { static constexpr ::std::uintptr_t rva = 0xD9E0560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsOwned"; using Fn = Fn_get_IsOwned; };
    ::System::Boolean get_IsOwned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_GET_ISOWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_GET_ISOWNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOwned() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsOwned = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOwned { static constexpr ::std::uintptr_t rva = 0xD9E0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOwned"; using Fn = Fn_set_IsOwned; };
    ::System::Void set_IsOwned(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BADGE_BADGEDATA_SET_ISOWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BADGE_BADGEDATA_SET_ISOWNED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BadgeData) == 0x28, "BadgeData size mismatch");
static_assert(offsetof(BadgeData, m_RowData) == 0x10, "BadgeData.m_RowData offset mismatch");
static_assert(offsetof(BadgeData, m_ExpireTime_k_u_BackingField) == 0x18, "BadgeData.m_ExpireTime_k_u_BackingField offset mismatch");
static_assert(offsetof(BadgeData, m_IsOwned_k_u_BackingField) == 0x20, "BadgeData.m_IsOwned_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Badge
