#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/kn/KNGLNMKNGJD.h"

#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1F03F0)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_INITBYPLAYERAVATAR_OFFSET UNITYSDK_OFFSET(0xE1F0400)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xE1F3CB0)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_REFRESHAVATAR_OFFSET UNITYSDK_OFFSET(0xE1F3C40)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_AVATARREALID_OFFSET UNITYSDK_OFFSET(0xE1F3D20)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERNAME_OFFSET UNITYSDK_OFFSET(0xE1F3D60)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F3DD0)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F3EB0)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE1F3F20)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZ_OFFSET UNITYSDK_OFFSET(0xE1F3F90)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZNAME_OFFSET UNITYSDK_OFFSET(0xE1F3FE0)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZSMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F4120)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZNAMEICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F41D0)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZNAMESMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F4280)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xE1F4330)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_HP_OFFSET UNITYSDK_OFFSET(0xE1F4370)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE1F43B0)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_RANKING_OFFSET UNITYSDK_OFFSET(0xE1F43F0)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_PASSIVEDESCPLACEHOLDER_OFFSET UNITYSDK_OFFSET(0xE1F4430)
#define RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLZROW_OFFSET UNITYSDK_OFFSET(0xE1F40C0)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterInfoPlayerItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66726u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0x10u;
    static constexpr ::std::size_t kField_m_Ranking = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarRealID = 0x1Cu;
    static constexpr ::std::size_t kField_m_MaxHP = 0x20u;
    static constexpr ::std::size_t kField_m_Status = 0x24u;
    static constexpr ::std::size_t kField_m_HP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1F03F0u;
    static constexpr ::std::uintptr_t kRva_InitByPlayerAvatar = 0xE1F0400u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1F3CB0u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_m_RefreshAvatar = 0xE1F3C40u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRealID = 0xE1F3D20u;
    static constexpr int kSlot_get_AvatarRealID = 8;
    static constexpr ::std::uintptr_t kRva_get_MasterName = 0xE1F3D60u;
    static constexpr int kSlot_get_MasterName = 9;
    static constexpr ::std::uintptr_t kRva_get_MasterIconPath = 0xE1F3DD0u;
    static constexpr int kSlot_get_MasterIconPath = 10;
    static constexpr ::std::uintptr_t kRva_get_MasterRoundIconPath = 0xE1F3EB0u;
    static constexpr int kSlot_get_MasterRoundIconPath = 11;
    static constexpr ::std::uintptr_t kRva_get_MasterFigurePath = 0xE1F3F20u;
    static constexpr int kSlot_get_MasterFigurePath = 12;
    static constexpr ::std::uintptr_t kRva_get_Clazz = 0xE1F3F90u;
    static constexpr int kSlot_get_Clazz = 13;
    static constexpr ::std::uintptr_t kRva_get_ClazzName = 0xE1F3FE0u;
    static constexpr int kSlot_get_ClazzName = 14;
    static constexpr ::std::uintptr_t kRva_get_ClazzSmallIconPath = 0xE1F4120u;
    static constexpr int kSlot_get_ClazzSmallIconPath = 15;
    static constexpr ::std::uintptr_t kRva_get_ClazzNameIconPath = 0xE1F41D0u;
    static constexpr int kSlot_get_ClazzNameIconPath = 16;
    static constexpr ::std::uintptr_t kRva_get_ClazzNameSmallIconPath = 0xE1F4280u;
    static constexpr int kSlot_get_ClazzNameSmallIconPath = 17;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xE1F4330u;
    static constexpr int kSlot_get_Status = 7;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xE1F4370u;
    static constexpr int kSlot_get_HP = 5;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xE1F43B0u;
    static constexpr int kSlot_get_MaxHP = 6;
    static constexpr ::std::uintptr_t kRva_get_Ranking = 0xE1F43F0u;
    static constexpr int kSlot_get_Ranking = 18;
    static constexpr ::std::uintptr_t kRva_get_PassiveDescPlaceholder = 0xE1F4430u;
    static constexpr ::std::uintptr_t kRva_get_u_ClzRow = 0xE1F40C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterInfoPlayerItem_TypeDefinitionIndex = 66726u;
#pragma pack(push, 1)
class FateGameMasterInfoPlayerItem : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x10
    ::System::UInt32 m_Ranking; // 0x18
    ::System::UInt32 m_AvatarRealID; // 0x1C
    ::System::UInt32 m_MaxHP; // 0x20
    ::KNGLNMKNGJD m_Status; // 0x24
    ::System::Int32 m_HP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1F03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitByPlayerAvatar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitByPlayerAvatar { static constexpr ::std::uintptr_t rva = 0xE1F0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitByPlayerAvatar"; using Fn = Fn_InitByPlayerAvatar; };
    ::System::Void InitByPlayerAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_INITBYPLAYERAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_INITBYPLAYERAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GKJEMHKOMJC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1F3CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GKJEMHKOMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKJEMHKOMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::GKJEMHKOMJC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_RefreshAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAvatar { static constexpr ::std::uintptr_t rva = 0xE1F3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAvatar"; using Fn = Fn_m_RefreshAvatar; };
    ::System::Void m_RefreshAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_REFRESHAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_REFRESHAVATAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarRealID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRealID { static constexpr ::std::uintptr_t rva = 0xE1F3D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AvatarRealID"; using Fn = Fn_get_AvatarRealID; };
    ::System::UInt32 get_AvatarRealID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_AVATARREALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_AVATARREALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarRealID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MasterName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterName { static constexpr ::std::uintptr_t rva = 0xE1F3D60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MasterName"; using Fn = Fn_get_MasterName; };
    ::System::String* get_MasterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MasterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterIconPath { static constexpr ::std::uintptr_t rva = 0xE1F3DD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_MasterIconPath"; using Fn = Fn_get_MasterIconPath; };
    ::System::String* get_MasterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MasterRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE1F3EB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MasterRoundIconPath"; using Fn = Fn_get_MasterRoundIconPath; };
    ::System::String* get_MasterRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterRoundIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MasterFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterFigurePath { static constexpr ::std::uintptr_t rva = 0xE1F3F20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MasterFigurePath"; using Fn = Fn_get_MasterFigurePath; };
    ::System::String* get_MasterFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MASTERFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterFigurePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Clazz = ::RPG::GameCore::FateClazzType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clazz { static constexpr ::std::uintptr_t rva = 0xE1F3F90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Clazz"; using Fn = Fn_get_Clazz; };
    ::RPG::GameCore::FateClazzType get_Clazz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateClazzType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateClazzType CallVirtual_get_Clazz() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateClazzType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ClazzName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzName { static constexpr ::std::uintptr_t rva = 0xE1F3FE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ClazzName"; using Fn = Fn_get_ClazzName; };
    ::RPG::Client::TextID get_ClazzName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ClazzName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ClazzSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzSmallIconPath { static constexpr ::std::uintptr_t rva = 0xE1F4120u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ClazzSmallIconPath"; using Fn = Fn_get_ClazzSmallIconPath; };
    ::System::String* get_ClazzSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZSMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZSMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ClazzSmallIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_ClazzNameIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzNameIconPath { static constexpr ::std::uintptr_t rva = 0xE1F41D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_ClazzNameIconPath"; using Fn = Fn_get_ClazzNameIconPath; };
    ::System::String* get_ClazzNameIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZNAMEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZNAMEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ClazzNameIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_ClazzNameSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzNameSmallIconPath { static constexpr ::std::uintptr_t rva = 0xE1F4280u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_ClazzNameSmallIconPath"; using Fn = Fn_get_ClazzNameSmallIconPath; };
    ::System::String* get_ClazzNameSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZNAMESMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLAZZNAMESMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ClazzNameSmallIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_Status = ::KNGLNMKNGJD (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xE1F4330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::KNGLNMKNGJD get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KNGLNMKNGJD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KNGLNMKNGJD CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::KNGLNMKNGJD>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_HP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xE1F4370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::Int32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_HP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MaxHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xE1F43B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::UInt32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxHP() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Ranking = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ranking { static constexpr ::std::uintptr_t rva = 0xE1F43F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Ranking"; using Fn = Fn_get_Ranking; };
    ::System::UInt32 get_Ranking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_RANKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_RANKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Ranking() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_PassiveDescPlaceholder = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveDescPlaceholder { static constexpr ::std::uintptr_t rva = 0xE1F4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveDescPlaceholder"; using Fn = Fn_get_PassiveDescPlaceholder; };
    ::RPG::Client::TextID get_PassiveDescPlaceholder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_PASSIVEDESCPLACEHOLDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_PASSIVEDESCPLACEHOLDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ClzRow = ::MCMGOPIDDMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ClzRow { static constexpr ::std::uintptr_t rva = 0xE1F40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ClzRow"; using Fn = Fn_get_u_ClzRow; };
    ::MCMGOPIDDMJ* get_u_ClzRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLZROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCMGOPIDDMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOPLAYERITEM_GET_CLZROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterInfoPlayerItem) == 0x30, "FateGameMasterInfoPlayerItem size mismatch");
static_assert(offsetof(FateGameMasterInfoPlayerItem, m_Avatar) == 0x10, "FateGameMasterInfoPlayerItem.m_Avatar offset mismatch");
static_assert(offsetof(FateGameMasterInfoPlayerItem, m_Ranking) == 0x18, "FateGameMasterInfoPlayerItem.m_Ranking offset mismatch");
static_assert(offsetof(FateGameMasterInfoPlayerItem, m_AvatarRealID) == 0x1C, "FateGameMasterInfoPlayerItem.m_AvatarRealID offset mismatch");
static_assert(offsetof(FateGameMasterInfoPlayerItem, m_MaxHP) == 0x20, "FateGameMasterInfoPlayerItem.m_MaxHP offset mismatch");
static_assert(offsetof(FateGameMasterInfoPlayerItem, m_Status) == 0x24, "FateGameMasterInfoPlayerItem.m_Status offset mismatch");
static_assert(offsetof(FateGameMasterInfoPlayerItem, m_HP) == 0x28, "FateGameMasterInfoPlayerItem.m_HP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
