#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEGAMESETTLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1EAB00)
#define RPG_CLIENT_FATEGAMEGAMESETTLEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE1ED7A0)
#define RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SKILLPOINTOBTAINED_OFFSET UNITYSDK_OFFSET(0xE1EEA80)
#define RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SKILLPOINTREMAINDERBEFORE_OFFSET UNITYSDK_OFFSET(0xE1EEAC0)
#define RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SKILLPOINTREMAINDERAFTER_OFFSET UNITYSDK_OFFSET(0xE1EEB00)
#define RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_LEVELBEFORE_OFFSET UNITYSDK_OFFSET(0xE1EEB40)
#define RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_LEVELAFTER_OFFSET UNITYSDK_OFFSET(0xE1EEB80)
#define RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SETTLEDATAITEM_OFFSET UNITYSDK_OFFSET(0xE1EEBC0)

namespace RPG::Client {
namespace offsets {
struct FateGameGameSettleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66665u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SettleDataItem = 0x10u;
    static constexpr ::std::size_t kField_m_LevelAfter = 0x18u;
    static constexpr ::std::size_t kField_m_LevelBefore = 0x1Cu;
    static constexpr ::std::size_t kField_m_SkillPointRemainderBefore = 0x20u;
    static constexpr ::std::size_t kField_m_SkillPointRemainderAfter = 0x24u;
    static constexpr ::std::size_t kField_m_SkillPointObtained = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1EAB00u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1ED7A0u;
    static constexpr ::std::uintptr_t kRva_get_SkillPointObtained = 0xE1EEA80u;
    static constexpr ::std::uintptr_t kRva_get_SkillPointRemainderBefore = 0xE1EEAC0u;
    static constexpr ::std::uintptr_t kRva_get_SkillPointRemainderAfter = 0xE1EEB00u;
    static constexpr ::std::uintptr_t kRva_get_LevelBefore = 0xE1EEB40u;
    static constexpr ::std::uintptr_t kRva_get_LevelAfter = 0xE1EEB80u;
    static constexpr ::std::uintptr_t kRva_get_SettleDataItem = 0xE1EEBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameGameSettleInfo_TypeDefinitionIndex = 66665u;
#pragma pack(push, 1)
class FateGameGameSettleInfo : public ::Il2CppObject {
public:
    ::RPG::Client::FateStatisticsGameSettleDataItem* m_SettleDataItem; // 0x10
    ::System::UInt32 m_LevelAfter; // 0x18
    ::System::UInt32 m_LevelBefore; // 0x1C
    ::System::UInt32 m_SkillPointRemainderBefore; // 0x20
    ::System::UInt32 m_SkillPointRemainderAfter; // 0x24
    ::System::UInt32 m_SkillPointObtained; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1EAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEGAMESETTLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEGAMESETTLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HLECBNECIJA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1ED7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HLECBNECIJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEGAMESETTLEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLECBNECIJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEGAMESETTLEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillPointObtained = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillPointObtained { static constexpr ::std::uintptr_t rva = 0xE1EEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillPointObtained"; using Fn = Fn_get_SkillPointObtained; };
    ::System::UInt32 get_SkillPointObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SKILLPOINTOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SKILLPOINTOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillPointRemainderBefore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillPointRemainderBefore { static constexpr ::std::uintptr_t rva = 0xE1EEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillPointRemainderBefore"; using Fn = Fn_get_SkillPointRemainderBefore; };
    ::System::UInt32 get_SkillPointRemainderBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SKILLPOINTREMAINDERBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SKILLPOINTREMAINDERBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillPointRemainderAfter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillPointRemainderAfter { static constexpr ::std::uintptr_t rva = 0xE1EEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillPointRemainderAfter"; using Fn = Fn_get_SkillPointRemainderAfter; };
    ::System::UInt32 get_SkillPointRemainderAfter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SKILLPOINTREMAINDERAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SKILLPOINTREMAINDERAFTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelBefore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelBefore { static constexpr ::std::uintptr_t rva = 0xE1EEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelBefore"; using Fn = Fn_get_LevelBefore; };
    ::System::UInt32 get_LevelBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_LEVELBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_LEVELBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelAfter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelAfter { static constexpr ::std::uintptr_t rva = 0xE1EEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelAfter"; using Fn = Fn_get_LevelAfter; };
    ::System::UInt32 get_LevelAfter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_LEVELAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_LEVELAFTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SettleDataItem = ::RPG::Client::FateStatisticsGameSettleDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleDataItem { static constexpr ::std::uintptr_t rva = 0xE1EEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleDataItem"; using Fn = Fn_get_SettleDataItem; };
    ::RPG::Client::FateStatisticsGameSettleDataItem* get_SettleDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SETTLEDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateStatisticsGameSettleDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEGAMESETTLEINFO_GET_SETTLEDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameGameSettleInfo) == 0x30, "FateGameGameSettleInfo size mismatch");
static_assert(offsetof(FateGameGameSettleInfo, m_SettleDataItem) == 0x10, "FateGameGameSettleInfo.m_SettleDataItem offset mismatch");
static_assert(offsetof(FateGameGameSettleInfo, m_LevelAfter) == 0x18, "FateGameGameSettleInfo.m_LevelAfter offset mismatch");
static_assert(offsetof(FateGameGameSettleInfo, m_LevelBefore) == 0x1C, "FateGameGameSettleInfo.m_LevelBefore offset mismatch");
static_assert(offsetof(FateGameGameSettleInfo, m_SkillPointRemainderBefore) == 0x20, "FateGameGameSettleInfo.m_SkillPointRemainderBefore offset mismatch");
static_assert(offsetof(FateGameGameSettleInfo, m_SkillPointRemainderAfter) == 0x24, "FateGameGameSettleInfo.m_SkillPointRemainderAfter offset mismatch");
static_assert(offsetof(FateGameGameSettleInfo, m_SkillPointObtained) == 0x28, "FateGameGameSettleInfo.m_SkillPointObtained offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
