#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HHDNPOIGMOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1777FA40)
#define HHDNPOIGMOP_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1777F9A0)
#define HHDNPOIGMOP_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1777F9B0)
#define HHDNPOIGMOP_GET_UPGRADECOST_OFFSET UNITYSDK_OFFSET(0x1777F9C0)
#define HHDNPOIGMOP_SET_UPGRADECOST_OFFSET UNITYSDK_OFFSET(0x1777F9D0)
#define HHDNPOIGMOP_GET_UNLOCKCYCLEID_OFFSET UNITYSDK_OFFSET(0x1777F9E0)
#define HHDNPOIGMOP_SET_UNLOCKCYCLEID_OFFSET UNITYSDK_OFFSET(0x1777F9F0)
#define HHDNPOIGMOP_GET_LEVELDESC_OFFSET UNITYSDK_OFFSET(0x1777FA00)
#define HHDNPOIGMOP_SET_LEVELDESC_OFFSET UNITYSDK_OFFSET(0x1777FA10)
#define HHDNPOIGMOP_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1777FA20)
#define HHDNPOIGMOP_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1777FA30)

namespace offsets {
struct HHDNPOIGMOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78299u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpgradeCost_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_LevelDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockCycleId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1777FA40u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1777F9A0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x1777F9B0u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeCost = 0x1777F9C0u;
    static constexpr ::std::uintptr_t kRva_set_UpgradeCost = 0x1777F9D0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockCycleId = 0x1777F9E0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockCycleId = 0x1777F9F0u;
    static constexpr ::std::uintptr_t kRva_get_LevelDesc = 0x1777FA00u;
    static constexpr ::std::uintptr_t kRva_set_LevelDesc = 0x1777FA10u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x1777FA20u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0x1777FA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHDNPOIGMOP_TypeDefinitionIndex = 78299u;
#pragma pack(push, 1)
class HHDNPOIGMOP : public ::Il2CppObject {
public:
    ::System::UInt32 m_UpgradeCost_k_u_BackingField; // 0x10
    ::System::UInt32 m_Priority_k_u_BackingField; // 0x14
    ::RPG::Client::TextID m_LevelDesc_k_u_BackingField; // 0x18
    ::BAMIOFOKCEB m_UnlockCycleId_k_u_BackingField; // 0x28
    ::System::UInt32 m_Level_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1777FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1777F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x1777F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradeCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeCost { static constexpr ::std::uintptr_t rva = 0x1777F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeCost"; using Fn = Fn_get_UpgradeCost; };
    ::System::UInt32 get_UpgradeCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_GET_UPGRADECOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_GET_UPGRADECOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpgradeCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UpgradeCost { static constexpr ::std::uintptr_t rva = 0x1777F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpgradeCost"; using Fn = Fn_set_UpgradeCost; };
    ::System::Void set_UpgradeCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_SET_UPGRADECOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_SET_UPGRADECOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockCycleId = ::BAMIOFOKCEB (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockCycleId { static constexpr ::std::uintptr_t rva = 0x1777F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockCycleId"; using Fn = Fn_get_UnlockCycleId; };
    ::BAMIOFOKCEB get_UnlockCycleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_GET_UNLOCKCYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BAMIOFOKCEB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_GET_UNLOCKCYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockCycleId = ::System::Void (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_set_UnlockCycleId { static constexpr ::std::uintptr_t rva = 0x1777F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockCycleId"; using Fn = Fn_set_UnlockCycleId; };
    ::System::Void set_UnlockCycleId(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_SET_UNLOCKCYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_SET_UNLOCKCYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDesc { static constexpr ::std::uintptr_t rva = 0x1777FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDesc"; using Fn = Fn_get_LevelDesc; };
    ::RPG::Client::TextID get_LevelDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_GET_LEVELDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_GET_LEVELDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_LevelDesc { static constexpr ::std::uintptr_t rva = 0x1777FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelDesc"; using Fn = Fn_set_LevelDesc; };
    ::System::Void set_LevelDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_SET_LEVELDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_SET_LEVELDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x1777FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0x1777FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHDNPOIGMOP_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHDNPOIGMOP_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHDNPOIGMOP) == 0x30, "HHDNPOIGMOP size mismatch");
static_assert(offsetof(HHDNPOIGMOP, m_UpgradeCost_k_u_BackingField) == 0x10, "HHDNPOIGMOP.m_UpgradeCost_k_u_BackingField offset mismatch");
static_assert(offsetof(HHDNPOIGMOP, m_Priority_k_u_BackingField) == 0x14, "HHDNPOIGMOP.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(HHDNPOIGMOP, m_LevelDesc_k_u_BackingField) == 0x18, "HHDNPOIGMOP.m_LevelDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(HHDNPOIGMOP, m_UnlockCycleId_k_u_BackingField) == 0x28, "HHDNPOIGMOP.m_UnlockCycleId_k_u_BackingField offset mismatch");
static_assert(offsetof(HHDNPOIGMOP, m_Level_k_u_BackingField) == 0x2C, "HHDNPOIGMOP.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
