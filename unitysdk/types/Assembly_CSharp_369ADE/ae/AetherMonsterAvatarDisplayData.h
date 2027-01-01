#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD87D4C0)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD87D460)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0xD87D4D0)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD87D510)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD87D520)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD87D530)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD86C7A0)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xD87D6B0)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_SPIRITTYPE_OFFSET UNITYSDK_OFFSET(0xD87D7D0)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_GYMLOCATION_OFFSET UNITYSDK_OFFSET(0xD87D880)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD87D760)
#define RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_RELATEDSPIRITDATA_OFFSET UNITYSDK_OFFSET(0xD87D590)

namespace RPG::Client {
namespace offsets {
struct AetherMonsterAvatarDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64815u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelatedSpiritData = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD87D4C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD87D460u;
    static constexpr ::std::uintptr_t kRva_UpdateStatus = 0xD87D4D0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD87D510u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD87D520u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xD87D530u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xD86C7A0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xD87D6B0u;
    static constexpr ::std::uintptr_t kRva_get_SpiritType = 0xD87D7D0u;
    static constexpr ::std::uintptr_t kRva_get_GymLocation = 0xD87D880u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD87D760u;
    static constexpr ::std::uintptr_t kRva_get_RelatedSpiritData = 0xD87D590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherMonsterAvatarDisplayData_TypeDefinitionIndex = 64815u;
#pragma pack(push, 1)
class AetherMonsterAvatarDisplayData : public ::Il2CppObject {
public:
    ::RPG::Client::AetherMonsterAvatarData* m_RelatedSpiritData; // 0x10
    ::RPG::GameCore::AetherDivideSpiritRow* m_Row; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD87D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AetherMonsterAvatarDisplayData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD87D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AetherMonsterAvatarDisplayData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarDisplayData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStatus { static constexpr ::std::uintptr_t rva = 0xD87D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatus"; using Fn = Fn_UpdateStatus; };
    ::System::Void UpdateStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_UPDATESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_UPDATESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD87D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD87D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::AetherMonsterAvatarDisplayDataStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xD87D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::AetherMonsterAvatarDisplayDataStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarDisplayDataStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD86C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xD87D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpiritType = ::RPG::GameCore::AetherSpiritType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpiritType { static constexpr ::std::uintptr_t rva = 0xD87D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpiritType"; using Fn = Fn_get_SpiritType; };
    ::RPG::GameCore::AetherSpiritType get_SpiritType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_SPIRITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_SPIRITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GymLocation = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GymLocation { static constexpr ::std::uintptr_t rva = 0xD87D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GymLocation"; using Fn = Fn_get_GymLocation; };
    ::System::UInt32 get_GymLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_GYMLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_GYMLOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::AetherDivideSpiritRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD87D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::AetherDivideSpiritRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideSpiritRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedSpiritData = ::RPG::Client::AetherMonsterAvatarData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedSpiritData { static constexpr ::std::uintptr_t rva = 0xD87D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedSpiritData"; using Fn = Fn_get_RelatedSpiritData; };
    ::RPG::Client::AetherMonsterAvatarData* get_RelatedSpiritData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_RELATEDSPIRITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDISPLAYDATA_GET_RELATEDSPIRITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherMonsterAvatarDisplayData) == 0x28, "AetherMonsterAvatarDisplayData size mismatch");
static_assert(offsetof(AetherMonsterAvatarDisplayData, m_RelatedSpiritData) == 0x10, "AetherMonsterAvatarDisplayData.m_RelatedSpiritData offset mismatch");
static_assert(offsetof(AetherMonsterAvatarDisplayData, m_Row) == 0x18, "AetherMonsterAvatarDisplayData.m_Row offset mismatch");
static_assert(offsetof(AetherMonsterAvatarDisplayData, m_ID_k_u_BackingField) == 0x20, "AetherMonsterAvatarDisplayData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
