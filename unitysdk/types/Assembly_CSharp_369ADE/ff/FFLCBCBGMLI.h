#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FFLCBCBGMLI_CTOR_OFFSET UNITYSDK_OFFSET(0x1718DBD0)
#define FFLCBCBGMLI_GET_CTRLTYPE_OFFSET UNITYSDK_OFFSET(0x1718DD00)
#define FFLCBCBGMLI_SET_CTRLTYPE_OFFSET UNITYSDK_OFFSET(0x1718DD10)
#define FFLCBCBGMLI_GET_OVERRIDEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1718DD20)
#define FFLCBCBGMLI_SET_OVERRIDEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1718DD30)
#define FFLCBCBGMLI_DNPGGCBBNLI_OFFSET UNITYSDK_OFFSET(0x1718DD40)
#define FFLCBCBGMLI_FIEAKHGBLKL_OFFSET UNITYSDK_OFFSET(0x1718DD50)
#define FFLCBCBGMLI_NMDEGECPOAB_OFFSET UNITYSDK_OFFSET(0x1718DFC0)
#define FFLCBCBGMLI_GPFJIONLMIO_OFFSET UNITYSDK_OFFSET(0x1718DC80)
#define FFLCBCBGMLI_GET_SLOTTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0x1718DFD0)
#define FFLCBCBGMLI_SET_SLOTTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0x1718DFE0)
#define FFLCBCBGMLI_GET_DISABLECOUNT_OFFSET UNITYSDK_OFFSET(0x1718DFF0)
#define FFLCBCBGMLI_SET_DISABLECOUNT_OFFSET UNITYSDK_OFFSET(0x1718E000)
#define FFLCBCBGMLI_GET_OCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x1718E010)
#define FFLCBCBGMLI_SET_OCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x1718E020)
#define FFLCBCBGMLI_GET_LASTMANUALREPLACEDSKILL_OFFSET UNITYSDK_OFFSET(0x1718E030)
#define FFLCBCBGMLI_SET_LASTMANUALREPLACEDSKILL_OFFSET UNITYSDK_OFFSET(0x1718E040)
#define FFLCBCBGMLI_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0x1718E050)

namespace offsets {
struct FFLCBCBGMLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60048u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIJCJPDGJBD = 0x10u;
    static constexpr ::std::size_t kField_m_LastManualReplacedSkill_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OccupyData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SlotTriggerKey_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_ECPIHNLHNBM = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideProperties_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DisableCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CtrlType_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718DBD0u;
    static constexpr ::std::uintptr_t kRva_get_CtrlType = 0x1718DD00u;
    static constexpr ::std::uintptr_t kRva_set_CtrlType = 0x1718DD10u;
    static constexpr ::std::uintptr_t kRva_get_OverrideProperties = 0x1718DD20u;
    static constexpr ::std::uintptr_t kRva_set_OverrideProperties = 0x1718DD30u;
    static constexpr ::std::uintptr_t kRva_DNPGGCBBNLI = 0x1718DD40u;
    static constexpr ::std::uintptr_t kRva_FIEAKHGBLKL = 0x1718DD50u;
    static constexpr ::std::uintptr_t kRva_NMDEGECPOAB = 0x1718DFC0u;
    static constexpr ::std::uintptr_t kRva_GPFJIONLMIO = 0x1718DC80u;
    static constexpr ::std::uintptr_t kRva_get_SlotTriggerKey = 0x1718DFD0u;
    static constexpr ::std::uintptr_t kRva_set_SlotTriggerKey = 0x1718DFE0u;
    static constexpr ::std::uintptr_t kRva_get_DisableCount = 0x1718DFF0u;
    static constexpr ::std::uintptr_t kRva_set_DisableCount = 0x1718E000u;
    static constexpr ::std::uintptr_t kRva_get_OccupyData = 0x1718E010u;
    static constexpr ::std::uintptr_t kRva_set_OccupyData = 0x1718E020u;
    static constexpr ::std::uintptr_t kRva_get_LastManualReplacedSkill = 0x1718E030u;
    static constexpr ::std::uintptr_t kRva_set_LastManualReplacedSkill = 0x1718E040u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0x1718E050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFLCBCBGMLI_TypeDefinitionIndex = 60048u;
#pragma pack(push, 1)
class FFLCBCBGMLI : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillData* OIJCJPDGJBD; // 0x10
    ::RPG::GameCore::SkillData* m_LastManualReplacedSkill_k_u_BackingField; // 0x18
    ::GBLLOCGMMPO* m_OccupyData_k_u_BackingField; // 0x20
    ::System::String* m_SlotTriggerKey_k_u_BackingField; // 0x28
    ::RPG::GameCore::SkillData* ECPIHNLHNBM; // 0x30
    ::HBGIMIPDNDF* m_OverrideProperties_k_u_BackingField; // 0x38
    ::System::Int32 m_DisableCount_k_u_BackingField; // 0x40
    ::RPG::GameCore::ControlSkillType m_CtrlType_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ControlSkillType a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CtrlType = ::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CtrlType { static constexpr ::std::uintptr_t rva = 0x1718DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CtrlType"; using Fn = Fn_get_CtrlType; };
    ::RPG::GameCore::ControlSkillType get_CtrlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_GET_CTRLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_GET_CTRLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CtrlType = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_set_CtrlType { static constexpr ::std::uintptr_t rva = 0x1718DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CtrlType"; using Fn = Fn_set_CtrlType; };
    ::System::Void set_CtrlType(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_SET_CTRLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_SET_CTRLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideProperties = ::HBGIMIPDNDF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideProperties { static constexpr ::std::uintptr_t rva = 0x1718DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideProperties"; using Fn = Fn_get_OverrideProperties; };
    ::HBGIMIPDNDF* get_OverrideProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_GET_OVERRIDEPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBGIMIPDNDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_GET_OVERRIDEPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideProperties = ::System::Void (*)(void*, ::HBGIMIPDNDF*, const ::MethodInfo*);
    struct Hook_set_OverrideProperties { static constexpr ::std::uintptr_t rva = 0x1718DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideProperties"; using Fn = Fn_set_OverrideProperties; };
    ::System::Void set_OverrideProperties(::HBGIMIPDNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_SET_OVERRIDEPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBGIMIPDNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_SET_OVERRIDEPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNPGGCBBNLI = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_DNPGGCBBNLI { static constexpr ::std::uintptr_t rva = 0x1718DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPGGCBBNLI"; using Fn = Fn_DNPGGCBBNLI; };
    ::RPG::GameCore::SkillData* DNPGGCBBNLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_DNPGGCBBNLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_DNPGGCBBNLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIEAKHGBLKL = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_FIEAKHGBLKL { static constexpr ::std::uintptr_t rva = 0x1718DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIEAKHGBLKL"; using Fn = Fn_FIEAKHGBLKL; };
    ::System::Void FIEAKHGBLKL(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_FIEAKHGBLKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_FIEAKHGBLKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMDEGECPOAB = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_NMDEGECPOAB { static constexpr ::std::uintptr_t rva = 0x1718DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMDEGECPOAB"; using Fn = Fn_NMDEGECPOAB; };
    ::RPG::GameCore::SkillData* NMDEGECPOAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_NMDEGECPOAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_NMDEGECPOAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPFJIONLMIO = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_GPFJIONLMIO { static constexpr ::std::uintptr_t rva = 0x1718DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFJIONLMIO"; using Fn = Fn_GPFJIONLMIO; };
    ::System::Void GPFJIONLMIO(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_GPFJIONLMIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_GPFJIONLMIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotTriggerKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotTriggerKey { static constexpr ::std::uintptr_t rva = 0x1718DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotTriggerKey"; using Fn = Fn_get_SlotTriggerKey; };
    ::System::String* get_SlotTriggerKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_GET_SLOTTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_GET_SLOTTRIGGERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotTriggerKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SlotTriggerKey { static constexpr ::std::uintptr_t rva = 0x1718DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotTriggerKey"; using Fn = Fn_set_SlotTriggerKey; };
    ::System::Void set_SlotTriggerKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_SET_SLOTTRIGGERKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_SET_SLOTTRIGGERKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableCount { static constexpr ::std::uintptr_t rva = 0x1718DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableCount"; using Fn = Fn_get_DisableCount; };
    ::System::Int32 get_DisableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_GET_DISABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_GET_DISABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DisableCount { static constexpr ::std::uintptr_t rva = 0x1718E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableCount"; using Fn = Fn_set_DisableCount; };
    ::System::Void set_DisableCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_SET_DISABLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_SET_DISABLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OccupyData = ::GBLLOCGMMPO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OccupyData { static constexpr ::std::uintptr_t rva = 0x1718E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OccupyData"; using Fn = Fn_get_OccupyData; };
    ::GBLLOCGMMPO* get_OccupyData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_GET_OCCUPYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBLLOCGMMPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_GET_OCCUPYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OccupyData = ::System::Void (*)(void*, ::GBLLOCGMMPO*, const ::MethodInfo*);
    struct Hook_set_OccupyData { static constexpr ::std::uintptr_t rva = 0x1718E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OccupyData"; using Fn = Fn_set_OccupyData; };
    ::System::Void set_OccupyData(::GBLLOCGMMPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_SET_OCCUPYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBLLOCGMMPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_SET_OCCUPYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastManualReplacedSkill = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastManualReplacedSkill { static constexpr ::std::uintptr_t rva = 0x1718E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastManualReplacedSkill"; using Fn = Fn_get_LastManualReplacedSkill; };
    ::RPG::GameCore::SkillData* get_LastManualReplacedSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_GET_LASTMANUALREPLACEDSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_GET_LASTMANUALREPLACEDSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastManualReplacedSkill = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_set_LastManualReplacedSkill { static constexpr ::std::uintptr_t rva = 0x1718E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastManualReplacedSkill"; using Fn = Fn_set_LastManualReplacedSkill; };
    ::System::Void set_LastManualReplacedSkill(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_SET_LASTMANUALREPLACEDSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_SET_LASTMANUALREPLACEDSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillData*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0x1718E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    ::RPG::GameCore::FixPoint MDGNJPIMCPH(::RPG::GameCore::SkillPropertyType a1, ::RPG::GameCore::SkillData* a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLCBCBGMLI_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillData*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLCBCBGMLI_MDGNJPIMCPH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFLCBCBGMLI) == 0x48, "FFLCBCBGMLI size mismatch");
static_assert(offsetof(FFLCBCBGMLI, OIJCJPDGJBD) == 0x10, "FFLCBCBGMLI.OIJCJPDGJBD offset mismatch");
static_assert(offsetof(FFLCBCBGMLI, m_LastManualReplacedSkill_k_u_BackingField) == 0x18, "FFLCBCBGMLI.m_LastManualReplacedSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(FFLCBCBGMLI, m_OccupyData_k_u_BackingField) == 0x20, "FFLCBCBGMLI.m_OccupyData_k_u_BackingField offset mismatch");
static_assert(offsetof(FFLCBCBGMLI, m_SlotTriggerKey_k_u_BackingField) == 0x28, "FFLCBCBGMLI.m_SlotTriggerKey_k_u_BackingField offset mismatch");
static_assert(offsetof(FFLCBCBGMLI, ECPIHNLHNBM) == 0x30, "FFLCBCBGMLI.ECPIHNLHNBM offset mismatch");
static_assert(offsetof(FFLCBCBGMLI, m_OverrideProperties_k_u_BackingField) == 0x38, "FFLCBCBGMLI.m_OverrideProperties_k_u_BackingField offset mismatch");
static_assert(offsetof(FFLCBCBGMLI, m_DisableCount_k_u_BackingField) == 0x40, "FFLCBCBGMLI.m_DisableCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FFLCBCBGMLI, m_CtrlType_k_u_BackingField) == 0x44, "FFLCBCBGMLI.m_CtrlType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
