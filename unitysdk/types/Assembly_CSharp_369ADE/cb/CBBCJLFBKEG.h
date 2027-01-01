#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFAMLCKCBAD.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BadgeLevel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BadgePlayType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CBBCJLFBKEG_CTOR_OFFSET UNITYSDK_OFFSET(0xD7AA5B0)
#define CBBCJLFBKEG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD7AA380)
#define CBBCJLFBKEG_GET_ID_OFFSET UNITYSDK_OFFSET(0xD7AA5C0)
#define CBBCJLFBKEG_SET_ID_OFFSET UNITYSDK_OFFSET(0xD7AA5D0)
#define CBBCJLFBKEG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD7AA5E0)
#define CBBCJLFBKEG_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD7AA5F0)
#define CBBCJLFBKEG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD7AA600)
#define CBBCJLFBKEG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD7AA610)
#define CBBCJLFBKEG_GET_ICONMIDDLEPATH_OFFSET UNITYSDK_OFFSET(0xD7AA620)
#define CBBCJLFBKEG_SET_ICONMIDDLEPATH_OFFSET UNITYSDK_OFFSET(0xD7AA630)
#define CBBCJLFBKEG_GET_ICONFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD7AA640)
#define CBBCJLFBKEG_SET_ICONFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD7AA650)
#define CBBCJLFBKEG_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD7AA660)
#define CBBCJLFBKEG_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xD7AA670)
#define CBBCJLFBKEG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD7AA680)
#define CBBCJLFBKEG_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD7AA690)
#define CBBCJLFBKEG_GET_COMEFROMTEXT_OFFSET UNITYSDK_OFFSET(0xD7AA6A0)
#define CBBCJLFBKEG_SET_COMEFROMTEXT_OFFSET UNITYSDK_OFFSET(0xD7AA6B0)
#define CBBCJLFBKEG_GET_COMEFROMGOTO_OFFSET UNITYSDK_OFFSET(0xD7AA6C0)
#define CBBCJLFBKEG_SET_COMEFROMGOTO_OFFSET UNITYSDK_OFFSET(0xD7AA6D0)
#define CBBCJLFBKEG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD7AA6E0)
#define CBBCJLFBKEG_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD7AA6F0)
#define CBBCJLFBKEG_GET_BADGELEVEL_OFFSET UNITYSDK_OFFSET(0xD7AA700)
#define CBBCJLFBKEG_SET_BADGELEVEL_OFFSET UNITYSDK_OFFSET(0xD7AA710)
#define CBBCJLFBKEG_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD7AA720)
#define CBBCJLFBKEG_SET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD7AA740)

namespace offsets {
struct CBBCJLFBKEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78563u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconFigurePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconMiddlePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ComeFromGoto_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_BadgeLevel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ComeFromText_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7AA5B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD7AA380u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD7AA5C0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD7AA5D0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD7AA5E0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xD7AA5F0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD7AA600u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD7AA610u;
    static constexpr ::std::uintptr_t kRva_get_IconMiddlePath = 0xD7AA620u;
    static constexpr int kSlot_get_IconMiddlePath = 7;
    static constexpr ::std::uintptr_t kRva_set_IconMiddlePath = 0xD7AA630u;
    static constexpr ::std::uintptr_t kRva_get_IconFigurePath = 0xD7AA640u;
    static constexpr int kSlot_get_IconFigurePath = 8;
    static constexpr ::std::uintptr_t kRva_set_IconFigurePath = 0xD7AA650u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xD7AA660u;
    static constexpr int kSlot_get_PrefabPath = 9;
    static constexpr ::std::uintptr_t kRva_set_PrefabPath = 0xD7AA670u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD7AA680u;
    static constexpr int kSlot_get_Desc = 10;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD7AA690u;
    static constexpr ::std::uintptr_t kRva_get_ComeFromText = 0xD7AA6A0u;
    static constexpr int kSlot_get_ComeFromText = 11;
    static constexpr ::std::uintptr_t kRva_set_ComeFromText = 0xD7AA6B0u;
    static constexpr ::std::uintptr_t kRva_get_ComeFromGoto = 0xD7AA6C0u;
    static constexpr int kSlot_get_ComeFromGoto = 12;
    static constexpr ::std::uintptr_t kRva_set_ComeFromGoto = 0xD7AA6D0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD7AA6E0u;
    static constexpr int kSlot_get_GroupID = 13;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xD7AA6F0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeLevel = 0xD7AA700u;
    static constexpr int kSlot_get_BadgeLevel = 14;
    static constexpr ::std::uintptr_t kRva_set_BadgeLevel = 0xD7AA710u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xD7AA720u;
    static constexpr int kSlot_get_Identifier = 15;
    static constexpr ::std::uintptr_t kRva_set_Identifier = 0xD7AA740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBBCJLFBKEG_TypeDefinitionIndex = 78563u;
#pragma pack(push, 1)
class CBBCJLFBKEG : public ::Il2CppObject {
public:
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x10
    ::System::String* m_IconFigurePath_k_u_BackingField; // 0x18
    ::System::String* m_IconMiddlePath_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::UInt32 m_ComeFromGoto_k_u_BackingField; // 0x2C
    ::RPG::GameCore::BadgeLevel m_BadgeLevel_k_u_BackingField; // 0x30
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x34
    ::IFAMLCKCBAD m_Identifier_k_u_BackingField; // 0x38
    ::RPG::GameCore::BadgePlayType m_Type_k_u_BackingField; // 0x44
    ::RPG::Client::TextID m_ComeFromText_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7AA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CBBCJLFBKEG* (*)(::RPG::GameCore::BadgeConfigRow*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD7AA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CBBCJLFBKEG* BPLPBPMEODA(::RPG::GameCore::BadgeConfigRow* a1, ::RPG::Client::ItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBBCJLFBKEG* (*)(::RPG::GameCore::BadgeConfigRow*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD7AA5C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD7AA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::BadgePlayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD7AA5E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::BadgePlayType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgePlayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::BadgePlayType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::BadgePlayType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::BadgePlayType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xD7AA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::BadgePlayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BadgePlayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD7AA600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD7AA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconMiddlePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconMiddlePath { static constexpr ::std::uintptr_t rva = 0xD7AA620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IconMiddlePath"; using Fn = Fn_get_IconMiddlePath; };
    ::System::String* get_IconMiddlePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_ICONMIDDLEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_ICONMIDDLEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconMiddlePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IconMiddlePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconMiddlePath { static constexpr ::std::uintptr_t rva = 0xD7AA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconMiddlePath"; using Fn = Fn_set_IconMiddlePath; };
    ::System::Void set_IconMiddlePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_ICONMIDDLEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_ICONMIDDLEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconFigurePath { static constexpr ::std::uintptr_t rva = 0xD7AA640u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IconFigurePath"; using Fn = Fn_get_IconFigurePath; };
    ::System::String* get_IconFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_ICONFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_ICONFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconFigurePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IconFigurePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconFigurePath { static constexpr ::std::uintptr_t rva = 0xD7AA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconFigurePath"; using Fn = Fn_set_IconFigurePath; };
    ::System::Void set_IconFigurePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_ICONFIGUREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_ICONFIGUREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xD7AA660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_PrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PrefabPath { static constexpr ::std::uintptr_t rva = 0xD7AA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefabPath"; using Fn = Fn_set_PrefabPath; };
    ::System::Void set_PrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_PREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_PREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD7AA680u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD7AA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComeFromText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComeFromText { static constexpr ::std::uintptr_t rva = 0xD7AA6A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ComeFromText"; using Fn = Fn_get_ComeFromText; };
    ::RPG::Client::TextID get_ComeFromText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_COMEFROMTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_COMEFROMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ComeFromText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_ComeFromText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ComeFromText { static constexpr ::std::uintptr_t rva = 0xD7AA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComeFromText"; using Fn = Fn_set_ComeFromText; };
    ::System::Void set_ComeFromText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_COMEFROMTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_COMEFROMTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComeFromGoto = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComeFromGoto { static constexpr ::std::uintptr_t rva = 0xD7AA6C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ComeFromGoto"; using Fn = Fn_get_ComeFromGoto; };
    ::System::UInt32 get_ComeFromGoto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_COMEFROMGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_COMEFROMGOTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ComeFromGoto() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_ComeFromGoto = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ComeFromGoto { static constexpr ::std::uintptr_t rva = 0xD7AA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComeFromGoto"; using Fn = Fn_set_ComeFromGoto; };
    ::System::Void set_ComeFromGoto(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_COMEFROMGOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_COMEFROMGOTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD7AA6E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xD7AA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeLevel = ::RPG::GameCore::BadgeLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeLevel { static constexpr ::std::uintptr_t rva = 0xD7AA700u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_BadgeLevel"; using Fn = Fn_get_BadgeLevel; };
    ::RPG::GameCore::BadgeLevel get_BadgeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_BADGELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BadgeLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_BADGELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::BadgeLevel CallVirtual_get_BadgeLevel() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::BadgeLevel>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_BadgeLevel = ::System::Void (*)(void*, ::RPG::GameCore::BadgeLevel, const ::MethodInfo*);
    struct Hook_set_BadgeLevel { static constexpr ::std::uintptr_t rva = 0xD7AA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeLevel"; using Fn = Fn_set_BadgeLevel; };
    ::System::Void set_BadgeLevel(::RPG::GameCore::BadgeLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_BADGELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BadgeLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_BADGELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::IFAMLCKCBAD (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xD7AA720u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::IFAMLCKCBAD get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFAMLCKCBAD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IFAMLCKCBAD CallVirtual_get_Identifier() {
        return ::unitysdk::invoke_virtual<::IFAMLCKCBAD>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_Identifier = ::System::Void (*)(void*, ::IFAMLCKCBAD, const ::MethodInfo*);
    struct Hook_set_Identifier { static constexpr ::std::uintptr_t rva = 0xD7AA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identifier"; using Fn = Fn_set_Identifier; };
    ::System::Void set_Identifier(::IFAMLCKCBAD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBCJLFBKEG_SET_IDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFAMLCKCBAD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBCJLFBKEG_SET_IDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBBCJLFBKEG) == 0x78, "CBBCJLFBKEG size mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_PrefabPath_k_u_BackingField) == 0x10, "CBBCJLFBKEG.m_PrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_IconFigurePath_k_u_BackingField) == 0x18, "CBBCJLFBKEG.m_IconFigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_IconMiddlePath_k_u_BackingField) == 0x20, "CBBCJLFBKEG.m_IconMiddlePath_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_ID_k_u_BackingField) == 0x28, "CBBCJLFBKEG.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_ComeFromGoto_k_u_BackingField) == 0x2C, "CBBCJLFBKEG.m_ComeFromGoto_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_BadgeLevel_k_u_BackingField) == 0x30, "CBBCJLFBKEG.m_BadgeLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_GroupID_k_u_BackingField) == 0x34, "CBBCJLFBKEG.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_Identifier_k_u_BackingField) == 0x38, "CBBCJLFBKEG.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_Type_k_u_BackingField) == 0x44, "CBBCJLFBKEG.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_ComeFromText_k_u_BackingField) == 0x48, "CBBCJLFBKEG.m_ComeFromText_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_Desc_k_u_BackingField) == 0x58, "CBBCJLFBKEG.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBCJLFBKEG, m_Name_k_u_BackingField) == 0x68, "CBBCJLFBKEG.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
