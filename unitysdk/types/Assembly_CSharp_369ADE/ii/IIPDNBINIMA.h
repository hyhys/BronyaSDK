#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/ABAGMFKDCLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gj/GJMPEIGLHJK.h"

#define IIPDNBINIMA_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE7010)
#define IIPDNBINIMA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xBDE6D00)
#define IIPDNBINIMA_GET_ISROTATEREGIONGROUP_OFFSET UNITYSDK_OFFSET(0xBDE6D10)
#define IIPDNBINIMA_LOFDOEHEEHE_OFFSET UNITYSDK_OFFSET(0xBDE6D20)
#define IIPDNBINIMA_APPCBLHJNFK_OFFSET UNITYSDK_OFFSET(0xBDE6D30)
#define IIPDNBINIMA_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xBDE7420)
#define IIPDNBINIMA_NBJFLGNEBED_OFFSET UNITYSDK_OFFSET(0xBDE7500)
#define IIPDNBINIMA_NLHCGMDBKCB_OFFSET UNITYSDK_OFFSET(0xBDE73D0)

namespace offsets {
struct IIPDNBINIMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72327u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBEDFKHNIEK = 0x10u;
    static constexpr ::std::size_t kField_ALBHNCGIBDF = 0x18u;
    static constexpr ::std::size_t kField_m_IsRotateRegionGroup_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE7010u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xBDE6D00u;
    static constexpr ::std::uintptr_t kRva_get_IsRotateRegionGroup = 0xBDE6D10u;
    static constexpr ::std::uintptr_t kRva_LOFDOEHEEHE = 0xBDE6D20u;
    static constexpr ::std::uintptr_t kRva_APPCBLHJNFK = 0xBDE6D30u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xBDE7420u;
    static constexpr ::std::uintptr_t kRva_NBJFLGNEBED = 0xBDE7500u;
    static constexpr ::std::uintptr_t kRva_NLHCGMDBKCB = 0xBDE73D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIPDNBINIMA_TypeDefinitionIndex = 72327u;
#pragma pack(push, 1)
class IIPDNBINIMA : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::LevelCrowdInfo*>* NBEDFKHNIEK; // 0x10
    ::Il2CppList<::FKLAILNGPHN*>* ALBHNCGIBDF; // 0x18
    ::System::Boolean m_IsRotateRegionGroup_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPDNBINIMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPDNBINIMA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xBDE6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPDNBINIMA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPDNBINIMA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRotateRegionGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRotateRegionGroup { static constexpr ::std::uintptr_t rva = 0xBDE6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRotateRegionGroup"; using Fn = Fn_get_IsRotateRegionGroup; };
    ::System::Boolean get_IsRotateRegionGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPDNBINIMA_GET_ISROTATEREGIONGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPDNBINIMA_GET_ISROTATEREGIONGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOFDOEHEEHE = ::Il2CppList<::FKLAILNGPHN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LOFDOEHEEHE { static constexpr ::std::uintptr_t rva = 0xBDE6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFDOEHEEHE"; using Fn = Fn_LOFDOEHEEHE; };
    ::Il2CppList<::FKLAILNGPHN*>* LOFDOEHEEHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPDNBINIMA_LOFDOEHEEHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FKLAILNGPHN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPDNBINIMA_LOFDOEHEEHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APPCBLHJNFK = ::ABAGMFKDCLG (*)(::RPG::GameCore::LevelCrowdInfo*, ::GJMPEIGLHJK, const ::MethodInfo*);
    struct Hook_APPCBLHJNFK { static constexpr ::std::uintptr_t rva = 0xBDE6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APPCBLHJNFK"; using Fn = Fn_APPCBLHJNFK; };
    static ::ABAGMFKDCLG APPCBLHJNFK(::RPG::GameCore::LevelCrowdInfo* a1, ::GJMPEIGLHJK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPDNBINIMA_APPCBLHJNFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ABAGMFKDCLG (*)(::RPG::GameCore::LevelCrowdInfo*, ::GJMPEIGLHJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPDNBINIMA_APPCBLHJNFK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xBDE7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPDNBINIMA_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPDNBINIMA_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBJFLGNEBED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBJFLGNEBED { static constexpr ::std::uintptr_t rva = 0xBDE7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJFLGNEBED"; using Fn = Fn_NBJFLGNEBED; };
    ::System::Void NBJFLGNEBED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPDNBINIMA_NBJFLGNEBED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPDNBINIMA_NBJFLGNEBED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLHCGMDBKCB = ::RPG::GameCore::EntityClassifyType (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_NLHCGMDBKCB { static constexpr ::std::uintptr_t rva = 0xBDE73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLHCGMDBKCB"; using Fn = Fn_NLHCGMDBKCB; };
    ::RPG::GameCore::EntityClassifyType NLHCGMDBKCB(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPDNBINIMA_NLHCGMDBKCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityClassifyType (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPDNBINIMA_NLHCGMDBKCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIPDNBINIMA) == 0x28, "IIPDNBINIMA size mismatch");
static_assert(offsetof(IIPDNBINIMA, NBEDFKHNIEK) == 0x10, "IIPDNBINIMA.NBEDFKHNIEK offset mismatch");
static_assert(offsetof(IIPDNBINIMA, ALBHNCGIBDF) == 0x18, "IIPDNBINIMA.ALBHNCGIBDF offset mismatch");
static_assert(offsetof(IIPDNBINIMA, m_IsRotateRegionGroup_k_u_BackingField) == 0x20, "IIPDNBINIMA.m_IsRotateRegionGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(IIPDNBINIMA, m_GroupID_k_u_BackingField) == 0x24, "IIPDNBINIMA.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
