#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E5510)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISGACHAUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6E57C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISCHARACTERUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6E5960)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISTECHTREEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6E59B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISQUESTTREEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6E5A00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISDUNGEONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6E5A50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWCHARACTER_OFFSET UNITYSDK_OFFSET(0xD6E5AA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWCARD_OFFSET UNITYSDK_OFFSET(0xD6E5B10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWDUNGEON_OFFSET UNITYSDK_OFFSET(0xD6E5B80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWTECHTREE_OFFSET UNITYSDK_OFFSET(0xD6E5BF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWGACHA_OFFSET UNITYSDK_OFFSET(0xD6E5C60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISFUNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6E5810)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveUnlockStatusQueryService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78908u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockIdTechTree = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockIdCharacter = 0x14u;
    static constexpr ::std::size_t kField_m_UnlockIdDungeon = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockIdGacha = 0x1Cu;
    static constexpr ::std::size_t kField_m_UnlockIdQuestTree = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E5510u;
    static constexpr ::std::uintptr_t kRva_m_IsGachaUnlocked = 0xD6E57C0u;
    static constexpr ::std::uintptr_t kRva_m_IsCharacterUnlocked = 0xD6E5960u;
    static constexpr ::std::uintptr_t kRva_m_IsTechTreeUnlocked = 0xD6E59B0u;
    static constexpr ::std::uintptr_t kRva_m_IsQuestTreeUnlocked = 0xD6E5A00u;
    static constexpr ::std::uintptr_t kRva_m_IsDungeonUnlocked = 0xD6E5A50u;
    static constexpr ::std::uintptr_t kRva_IsShowCharacter = 0xD6E5AA0u;
    static constexpr ::std::uintptr_t kRva_IsShowCard = 0xD6E5B10u;
    static constexpr ::std::uintptr_t kRva_IsShowDungeon = 0xD6E5B80u;
    static constexpr ::std::uintptr_t kRva_IsShowTechTree = 0xD6E5BF0u;
    static constexpr ::std::uintptr_t kRva_IsShowGacha = 0xD6E5C60u;
    static constexpr ::std::uintptr_t kRva_IsFuncUnlocked = 0xD6E5810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveUnlockStatusQueryService_TypeDefinitionIndex = 78908u;
#pragma pack(push, 1)
class IdleLiveUnlockStatusQueryService : public ::Il2CppObject {
public:
    ::System::UInt32 m_UnlockIdTechTree; // 0x10
    ::System::UInt32 m_UnlockIdCharacter; // 0x14
    ::System::UInt32 m_UnlockIdDungeon; // 0x18
    ::System::UInt32 m_UnlockIdGacha; // 0x1C
    ::System::UInt32 m_UnlockIdQuestTree; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsGachaUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsGachaUnlocked { static constexpr ::std::uintptr_t rva = 0xD6E57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsGachaUnlocked"; using Fn = Fn_m_IsGachaUnlocked; };
    ::System::Boolean m_IsGachaUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISGACHAUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISGACHAUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCharacterUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCharacterUnlocked { static constexpr ::std::uintptr_t rva = 0xD6E5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCharacterUnlocked"; using Fn = Fn_m_IsCharacterUnlocked; };
    ::System::Boolean m_IsCharacterUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISCHARACTERUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISCHARACTERUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTechTreeUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTechTreeUnlocked { static constexpr ::std::uintptr_t rva = 0xD6E59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTechTreeUnlocked"; using Fn = Fn_m_IsTechTreeUnlocked; };
    ::System::Boolean m_IsTechTreeUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISTECHTREEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISTECHTREEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsQuestTreeUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsQuestTreeUnlocked { static constexpr ::std::uintptr_t rva = 0xD6E5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsQuestTreeUnlocked"; using Fn = Fn_m_IsQuestTreeUnlocked; };
    ::System::Boolean m_IsQuestTreeUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISQUESTTREEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISQUESTTREEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDungeonUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsDungeonUnlocked { static constexpr ::std::uintptr_t rva = 0xD6E5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDungeonUnlocked"; using Fn = Fn_m_IsDungeonUnlocked; };
    ::System::Boolean m_IsDungeonUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISDUNGEONUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISDUNGEONUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowCharacter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowCharacter { static constexpr ::std::uintptr_t rva = 0xD6E5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowCharacter"; using Fn = Fn_IsShowCharacter; };
    ::System::Boolean IsShowCharacter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWCHARACTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowCard { static constexpr ::std::uintptr_t rva = 0xD6E5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowCard"; using Fn = Fn_IsShowCard; };
    ::System::Boolean IsShowCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowDungeon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDungeon { static constexpr ::std::uintptr_t rva = 0xD6E5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDungeon"; using Fn = Fn_IsShowDungeon; };
    ::System::Boolean IsShowDungeon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWDUNGEON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWDUNGEON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowTechTree = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTechTree { static constexpr ::std::uintptr_t rva = 0xD6E5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTechTree"; using Fn = Fn_IsShowTechTree; };
    ::System::Boolean IsShowTechTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWTECHTREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWTECHTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowGacha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGacha { static constexpr ::std::uintptr_t rva = 0xD6E5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowGacha"; using Fn = Fn_IsShowGacha; };
    ::System::Boolean IsShowGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWGACHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISSHOWGACHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFuncUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFuncUnlocked { static constexpr ::std::uintptr_t rva = 0xD6E5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFuncUnlocked"; using Fn = Fn_IsFuncUnlocked; };
    ::System::Boolean IsFuncUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISFUNCUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEUNLOCKSTATUSQUERYSERVICE_ISFUNCUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveUnlockStatusQueryService) == 0x28, "IdleLiveUnlockStatusQueryService size mismatch");
static_assert(offsetof(IdleLiveUnlockStatusQueryService, m_UnlockIdTechTree) == 0x10, "IdleLiveUnlockStatusQueryService.m_UnlockIdTechTree offset mismatch");
static_assert(offsetof(IdleLiveUnlockStatusQueryService, m_UnlockIdCharacter) == 0x14, "IdleLiveUnlockStatusQueryService.m_UnlockIdCharacter offset mismatch");
static_assert(offsetof(IdleLiveUnlockStatusQueryService, m_UnlockIdDungeon) == 0x18, "IdleLiveUnlockStatusQueryService.m_UnlockIdDungeon offset mismatch");
static_assert(offsetof(IdleLiveUnlockStatusQueryService, m_UnlockIdGacha) == 0x1C, "IdleLiveUnlockStatusQueryService.m_UnlockIdGacha offset mismatch");
static_assert(offsetof(IdleLiveUnlockStatusQueryService, m_UnlockIdQuestTree) == 0x20, "IdleLiveUnlockStatusQueryService.m_UnlockIdQuestTree offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
