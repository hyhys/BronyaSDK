#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/ArchiveData.h"

#define RPG_CLIENT_AVATARARCHIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD916B60)
#define RPG_CLIENT_AVATARARCHIVEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD915250)
#define RPG_CLIENT_AVATARARCHIVEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xD915980)
#define RPG_CLIENT_AVATARARCHIVEDATA_LOCALREFRESH_OFFSET UNITYSDK_OFFSET(0xD915D00)
#define RPG_CLIENT_AVATARARCHIVEDATA_GETENTRYBYAVATARID_OFFSET UNITYSDK_OFFSET(0xD915D60)
#define RPG_CLIENT_AVATARARCHIVEDATA_GETAVATARARCHIVEENTRIES_OFFSET UNITYSDK_OFFSET(0xD915EC0)
#define RPG_CLIENT_AVATARARCHIVEDATA_REFRESH_OFFSET_2 UNITYSDK_OFFSET(0xD9154F0)
#define RPG_CLIENT_AVATARARCHIVEDATA_INITALLAVATARENTRIES_OFFSET UNITYSDK_OFFSET(0xD9152D0)
#define RPG_CLIENT_AVATARARCHIVEDATA_REFRESHAVATARENTRIES_OFFSET UNITYSDK_OFFSET(0xD915A00)
#define RPG_CLIENT_AVATARARCHIVEDATA_ISAVATARSHOULDDISPLAY_OFFSET UNITYSDK_OFFSET(0xD9166C0)
#define RPG_CLIENT_AVATARARCHIVEDATA_CONSTRUCTENTRY_OFFSET UNITYSDK_OFFSET(0xD9169D0)
#define RPG_CLIENT_AVATARARCHIVEDATA_INITCHANGEINFO_OFFSET UNITYSDK_OFFSET(0xD9156D0)
#define RPG_CLIENT_AVATARARCHIVEDATA_REFRESHCHANGEINFO_OFFSET UNITYSDK_OFFSET(0xD915C10)

namespace RPG::Client {
namespace offsets {
struct AvatarArchiveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65008u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeroEntry = 0x30u;
    static constexpr ::std::size_t kField_m_ChangeInfoHandlers = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD916B60u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD915250u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD915980u;
    static constexpr int kSlot_Refresh = 5;
    static constexpr ::std::uintptr_t kRva_LocalRefresh = 0xD915D00u;
    static constexpr ::std::uintptr_t kRva_GetEntryByAvatarID = 0xD915D60u;
    static constexpr ::std::uintptr_t kRva_GetAvatarArchiveEntries = 0xD915EC0u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xD9154F0u;
    static constexpr ::std::uintptr_t kRva_m_InitAllAvatarEntries = 0xD9152D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAvatarEntries = 0xD915A00u;
    static constexpr ::std::uintptr_t kRva_m_IsAvatarShouldDisplay = 0xD9166C0u;
    static constexpr ::std::uintptr_t kRva_m_ConstructEntry = 0xD9169D0u;
    static constexpr ::std::uintptr_t kRva_m_InitChangeInfo = 0xD9156D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshChangeInfo = 0xD915C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarArchiveData_TypeDefinitionIndex = 65008u;
#pragma pack(push, 1)
class AvatarArchiveData : public ::RPG::Client::ArchiveData {
public:
    ::RPG::Client::AvatarArchiveEntry* m_HeroEntry; // 0x30
    ::Il2CppList<::MKENKALADDC*>* m_ChangeInfoHandlers; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD916B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD915250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD915980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LocalRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LocalRefresh { static constexpr ::std::uintptr_t rva = 0xD915D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalRefresh"; using Fn = Fn_LocalRefresh; };
    ::System::Void LocalRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_LOCALREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_LOCALREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntryByAvatarID = ::RPG::Client::AvatarArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntryByAvatarID { static constexpr ::std::uintptr_t rva = 0xD915D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntryByAvatarID"; using Fn = Fn_GetEntryByAvatarID; };
    ::RPG::Client::AvatarArchiveEntry* GetEntryByAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_GETENTRYBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_GETENTRYBYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarArchiveEntries = ::Il2CppList<::RPG::Client::AvatarArchiveEntry*>* (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_GetAvatarArchiveEntries { static constexpr ::std::uintptr_t rva = 0xD915EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarArchiveEntries"; using Fn = Fn_GetAvatarArchiveEntries; };
    ::Il2CppList<::RPG::Client::AvatarArchiveEntry*>* GetAvatarArchiveEntries(::RPG::AvatarSystem::AvatarPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_GETAVATARARCHIVEENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarArchiveEntry*>* (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_GETAVATARARCHIVEENTRIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xD9154F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_REFRESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_REFRESH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllAvatarEntries = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitAllAvatarEntries { static constexpr ::std::uintptr_t rva = 0xD9152D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllAvatarEntries"; using Fn = Fn_m_InitAllAvatarEntries; };
    ::System::Void m_InitAllAvatarEntries(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_INITALLAVATARENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_INITALLAVATARENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshAvatarEntries = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshAvatarEntries { static constexpr ::std::uintptr_t rva = 0xD915A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAvatarEntries"; using Fn = Fn_m_RefreshAvatarEntries; };
    ::System::Void m_RefreshAvatarEntries(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_REFRESHAVATARENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_REFRESHAVATARENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAvatarShouldDisplay = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarAtlasRow*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IsAvatarShouldDisplay { static constexpr ::std::uintptr_t rva = 0xD9166C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAvatarShouldDisplay"; using Fn = Fn_m_IsAvatarShouldDisplay; };
    ::System::Boolean m_IsAvatarShouldDisplay(::RPG::GameCore::AvatarAtlasRow* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_ISAVATARSHOULDDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarAtlasRow*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_ISAVATARSHOULDDISPLAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ConstructEntry = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ConstructEntry { static constexpr ::std::uintptr_t rva = 0xD9169D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConstructEntry"; using Fn = Fn_m_ConstructEntry; };
    ::System::Void m_ConstructEntry(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_CONSTRUCTENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_CONSTRUCTENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitChangeInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChangeInfo { static constexpr ::std::uintptr_t rva = 0xD9156D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChangeInfo"; using Fn = Fn_m_InitChangeInfo; };
    ::System::Void m_InitChangeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_INITCHANGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_INITCHANGEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshChangeInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshChangeInfo { static constexpr ::std::uintptr_t rva = 0xD915C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshChangeInfo"; using Fn = Fn_m_RefreshChangeInfo; };
    ::System::Void m_RefreshChangeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEDATA_REFRESHCHANGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEDATA_REFRESHCHANGEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarArchiveData) == 0x40, "AvatarArchiveData size mismatch");
static_assert(offsetof(AvatarArchiveData, m_HeroEntry) == 0x30, "AvatarArchiveData.m_HeroEntry offset mismatch");
static_assert(offsetof(AvatarArchiveData, m_ChangeInfoHandlers) == 0x38, "AvatarArchiveData.m_ChangeInfoHandlers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
