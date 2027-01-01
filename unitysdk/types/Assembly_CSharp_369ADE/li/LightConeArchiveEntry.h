#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseArchiveEntry.h"

#define RPG_CLIENT_LIGHTCONEARCHIVEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xE7701F0)
#define RPG_CLIENT_LIGHTCONEARCHIVEENTRY_GET_EQUIPMENTDATA_OFFSET UNITYSDK_OFFSET(0xE770210)
#define RPG_CLIENT_LIGHTCONEARCHIVEENTRY_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xE770280)
#define RPG_CLIENT_LIGHTCONEARCHIVEENTRY_GETPATH_OFFSET UNITYSDK_OFFSET(0xE76FE10)

namespace RPG::Client {
namespace offsets {
struct LightConeArchiveEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65018u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipmentData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7701F0u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentData = 0xE770210u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xE770280u;
    static constexpr int kSlot_get_SortID = 10;
    static constexpr ::std::uintptr_t kRva_GetPath = 0xE76FE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeArchiveEntry_TypeDefinitionIndex = 65018u;
#pragma pack(push, 1)
class LightConeArchiveEntry : public ::RPG::Client::BaseArchiveEntry {
public:
    ::RPG::Client::EquipmentData* m_EquipmentData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7701F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipmentData = ::RPG::Client::EquipmentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentData { static constexpr ::std::uintptr_t rva = 0xE770210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentData"; using Fn = Fn_get_EquipmentData; };
    ::RPG::Client::EquipmentData* get_EquipmentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEENTRY_GET_EQUIPMENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEENTRY_GET_EQUIPMENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xE770280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::Int32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEENTRY_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEENTRY_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SortID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetPath = ::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPath { static constexpr ::std::uintptr_t rva = 0xE76FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPath"; using Fn = Fn_GetPath; };
    ::RPG::AvatarSystem::AvatarPath* GetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEARCHIVEENTRY_GETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEARCHIVEENTRY_GETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeArchiveEntry) == 0x28, "LightConeArchiveEntry size mismatch");
static_assert(offsetof(LightConeArchiveEntry, m_EquipmentData) == 0x20, "LightConeArchiveEntry.m_EquipmentData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
