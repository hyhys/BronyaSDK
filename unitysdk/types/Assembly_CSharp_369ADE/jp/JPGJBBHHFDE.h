#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonSkillCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/kl/KLLJMEIOCEA.h"

#define JPGJBBHHFDE_CTOR_OFFSET UNITYSDK_OFFSET(0x19170)
#define JPGJBBHHFDE_GET_PARENTENTITY_OFFSET UNITYSDK_OFFSET(0x1D30)
#define JPGJBBHHFDE_GET_SKILLENTITY_OFFSET UNITYSDK_OFFSET(0x1D40)
#define JPGJBBHHFDE_GET_SKILLLEVEL_OFFSET UNITYSDK_OFFSET(0x3260)
#define JPGJBBHHFDE_GET_SKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0x15E20)
#define JPGJBBHHFDE_GET_SLOTRULE_OFFSET UNITYSDK_OFFSET(0x15E30)
#define JPGJBBHHFDE_GET_SLOTRULEVALUE_OFFSET UNITYSDK_OFFSET(0x15E40)
#define JPGJBBHHFDE_GET_USELIMIT_OFFSET UNITYSDK_OFFSET(0x191C0)
#define JPGJBBHHFDE_GET_REMAININGUSECOUNT_OFFSET UNITYSDK_OFFSET(0x191D0)
#define JPGJBBHHFDE_GET_UNLIMITEDUSE_OFFSET UNITYSDK_OFFSET(0x191E0)

namespace offsets {
struct JPGJBBHHFDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81050u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParentEntity_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_SkillEntity_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_SkillLevel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillCategory_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SlotRule_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SlotRuleValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_UseLimit_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RemainingUseCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_UnlimitedUse_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19170u;
    static constexpr ::std::uintptr_t kRva_get_ParentEntity = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_SkillEntity = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_SkillLevel = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_SkillCategory = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_SlotRule = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_SlotRuleValue = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_get_UseLimit = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_get_RemainingUseCount = 0x191D0u;
    static constexpr ::std::uintptr_t kRva_get_UnlimitedUse = 0x191E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPGJBBHHFDE_TypeDefinitionIndex = 81050u;
#pragma pack(push, 1)
struct JPGJBBHHFDE {
    ::OKIBCDEFAAM* m_ParentEntity_k_u_BackingField; // 0x0
    ::OKIBCDEFAAM* m_SkillEntity_k_u_BackingField; // 0x8
    ::System::UInt32 m_SkillLevel_k_u_BackingField; // 0x10
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory m_SkillCategory_k_u_BackingField; // 0x14
    ::KLLJMEIOCEA m_SlotRule_k_u_BackingField; // 0x18
    ::System::UInt32 m_SlotRuleValue_k_u_BackingField; // 0x1C
    ::System::UInt32 m_UseLimit_k_u_BackingField; // 0x20
    ::System::UInt32 m_RemainingUseCount_k_u_BackingField; // 0x24
    ::System::Boolean m_UnlimitedUse_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory, ::KLLJMEIOCEA, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory a4, ::KLLJMEIOCEA a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory, ::KLLJMEIOCEA, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_get_ParentEntity = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentEntity { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentEntity"; using Fn = Fn_get_ParentEntity; };
    ::OKIBCDEFAAM* get_ParentEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_GET_PARENTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_GET_PARENTENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillEntity = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEntity { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEntity"; using Fn = Fn_get_SkillEntity; };
    ::OKIBCDEFAAM* get_SkillEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_GET_SKILLENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_GET_SKILLENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillLevel { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillLevel"; using Fn = Fn_get_SkillLevel; };
    ::System::UInt32 get_SkillLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_GET_SKILLLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_GET_SKILLLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillCategory = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillCategory { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillCategory"; using Fn = Fn_get_SkillCategory; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory get_SkillCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_GET_SKILLCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_GET_SKILLCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotRule = ::KLLJMEIOCEA (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotRule { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotRule"; using Fn = Fn_get_SlotRule; };
    ::KLLJMEIOCEA get_SlotRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_GET_SLOTRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLLJMEIOCEA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_GET_SLOTRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotRuleValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotRuleValue { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotRuleValue"; using Fn = Fn_get_SlotRuleValue; };
    ::System::UInt32 get_SlotRuleValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_GET_SLOTRULEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_GET_SLOTRULEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseLimit { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseLimit"; using Fn = Fn_get_UseLimit; };
    ::System::UInt32 get_UseLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_GET_USELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_GET_USELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingUseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingUseCount { static constexpr ::std::uintptr_t rva = 0x191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingUseCount"; using Fn = Fn_get_RemainingUseCount; };
    ::System::UInt32 get_RemainingUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_GET_REMAININGUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_GET_REMAININGUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlimitedUse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlimitedUse { static constexpr ::std::uintptr_t rva = 0x191E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlimitedUse"; using Fn = Fn_get_UnlimitedUse; };
    ::System::Boolean get_UnlimitedUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGJBBHHFDE_GET_UNLIMITEDUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGJBBHHFDE_GET_UNLIMITEDUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPGJBBHHFDE) == 0x30, "JPGJBBHHFDE size mismatch");
static_assert(offsetof(JPGJBBHHFDE, m_ParentEntity_k_u_BackingField) == 0x0, "JPGJBBHHFDE.m_ParentEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(JPGJBBHHFDE, m_SkillEntity_k_u_BackingField) == 0x8, "JPGJBBHHFDE.m_SkillEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(JPGJBBHHFDE, m_SkillLevel_k_u_BackingField) == 0x10, "JPGJBBHHFDE.m_SkillLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(JPGJBBHHFDE, m_SkillCategory_k_u_BackingField) == 0x14, "JPGJBBHHFDE.m_SkillCategory_k_u_BackingField offset mismatch");
static_assert(offsetof(JPGJBBHHFDE, m_SlotRule_k_u_BackingField) == 0x18, "JPGJBBHHFDE.m_SlotRule_k_u_BackingField offset mismatch");
static_assert(offsetof(JPGJBBHHFDE, m_SlotRuleValue_k_u_BackingField) == 0x1C, "JPGJBBHHFDE.m_SlotRuleValue_k_u_BackingField offset mismatch");
static_assert(offsetof(JPGJBBHHFDE, m_UseLimit_k_u_BackingField) == 0x20, "JPGJBBHHFDE.m_UseLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(JPGJBBHHFDE, m_RemainingUseCount_k_u_BackingField) == 0x24, "JPGJBBHHFDE.m_RemainingUseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(JPGJBBHHFDE, m_UnlimitedUse_k_u_BackingField) == 0x28, "JPGJBBHHFDE.m_UnlimitedUse_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
