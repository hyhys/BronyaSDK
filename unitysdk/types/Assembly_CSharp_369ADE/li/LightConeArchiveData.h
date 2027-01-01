#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/ArchiveData.h"

#define RPG_CLIENT_LIGHTCONEARCHIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE770200)
#define RPG_CLIENT_LIGHTCONEARCHIVEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE76ED90)
#define RPG_CLIENT_LIGHTCONEARCHIVEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xE76F200)
#define RPG_CLIENT_LIGHTCONEARCHIVEDATA_GETLIGHTCONEARCHIVEENTRIES_OFFSET UNITYSDK_OFFSET(0xE76FA20)
#define RPG_CLIENT_LIGHTCONEARCHIVEDATA_INITALLLIGHTCONEENTRIES_OFFSET UNITYSDK_OFFSET(0xE76EF70)
#define RPG_CLIENT_LIGHTCONEARCHIVEDATA_REFRESHLIGHTCONEENTRIES_OFFSET UNITYSDK_OFFSET(0xE76F3F0)
#define RPG_CLIENT_LIGHTCONEARCHIVEDATA_ISLIGHTCONESHOULDDISPLAY_OFFSET UNITYSDK_OFFSET(0xE770020)
#define RPG_CLIENT_LIGHTCONEARCHIVEDATA_CONSTRUCTENTRY_OFFSET UNITYSDK_OFFSET(0xE770180)
#define RPG_CLIENT_LIGHTCONEARCHIVEDATA_SETLASTIGNORELIGHTCONEIDLIST_OFFSET UNITYSDK_OFFSET(0xE76FEC0)

namespace RPG::Client {
namespace offsets {
struct LightConeArchiveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65019u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastIgnoreLightConeIDList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE770200u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE76ED90u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE76F200u;
    static constexpr int kSlot_Refresh = 5;
    static constexpr ::std::uintptr_t kRva_GetLightConeArchiveEntries = 0xE76FA20u;
    static constexpr ::std::uintptr_t kRva_m_InitAllLightConeEntries = 0xE76EF70u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLightConeEntries = 0xE76F3F0u;
    static constexpr ::std::uintptr_t kRva_m_IsLightConeShouldDisplay = 0xE770020u;
    static constexpr ::std::uintptr_t kRva_m_ConstructEntry = 0xE770180u;
    static constexpr ::std::uintptr_t kRva_m_SetLastIgnoreLightConeIDList = 0xE76FEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeArchiveData_TypeDefinitionIndex = 65019u;
#pragma pack(push, 1)
class LightConeArchiveData : public ::RPG::Client::ArchiveData {
public:
    ::Il2CppObject* m_LastIgnoreLightConeIDList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE770200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE76ED90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE76F200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetLightConeArchiveEntries = ::Il2CppList<::RPG::Client::LightConeArchiveEntry*>* (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_GetLightConeArchiveEntries { static constexpr ::std::uintptr_t rva = 0xE76FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConeArchiveEntries"; using Fn = Fn_GetLightConeArchiveEntries; };
    ::Il2CppList<::RPG::Client::LightConeArchiveEntry*>* GetLightConeArchiveEntries(::RPG::AvatarSystem::AvatarPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEDATA_GETLIGHTCONEARCHIVEENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LightConeArchiveEntry*>* (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEDATA_GETLIGHTCONEARCHIVEENTRIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllLightConeEntries = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitAllLightConeEntries { static constexpr ::std::uintptr_t rva = 0xE76EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllLightConeEntries"; using Fn = Fn_m_InitAllLightConeEntries; };
    ::System::Void m_InitAllLightConeEntries(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEDATA_INITALLLIGHTCONEENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEDATA_INITALLLIGHTCONEENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshLightConeEntries = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshLightConeEntries { static constexpr ::std::uintptr_t rva = 0xE76F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLightConeEntries"; using Fn = Fn_m_RefreshLightConeEntries; };
    ::System::Void m_RefreshLightConeEntries(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEDATA_REFRESHLIGHTCONEENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEDATA_REFRESHLIGHTCONEENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLightConeShouldDisplay = ::System::Boolean (*)(void*, ::RPG::GameCore::EquipmentAtlasRow*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IsLightConeShouldDisplay { static constexpr ::std::uintptr_t rva = 0xE770020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLightConeShouldDisplay"; using Fn = Fn_m_IsLightConeShouldDisplay; };
    ::System::Boolean m_IsLightConeShouldDisplay(::RPG::GameCore::EquipmentAtlasRow* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEDATA_ISLIGHTCONESHOULDDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EquipmentAtlasRow*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEDATA_ISLIGHTCONESHOULDDISPLAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ConstructEntry = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ConstructEntry { static constexpr ::std::uintptr_t rva = 0xE770180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConstructEntry"; using Fn = Fn_m_ConstructEntry; };
    ::System::Void m_ConstructEntry(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEDATA_CONSTRUCTENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEDATA_CONSTRUCTENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetLastIgnoreLightConeIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetLastIgnoreLightConeIDList { static constexpr ::std::uintptr_t rva = 0xE76FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLastIgnoreLightConeIDList"; using Fn = Fn_m_SetLastIgnoreLightConeIDList; };
    ::System::Void m_SetLastIgnoreLightConeIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEDATA_SETLASTIGNORELIGHTCONEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEDATA_SETLASTIGNORELIGHTCONEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeArchiveData) == 0x38, "LightConeArchiveData size mismatch");
static_assert(offsetof(LightConeArchiveData, m_LastIgnoreLightConeIDList) == 0x30, "LightConeArchiveData.m_LastIgnoreLightConeIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
