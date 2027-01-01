#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNBEDKMHFMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC192B10)
#define JNBEDKMHFMN_GET_REQUIREMENTCONFIG_OFFSET UNITYSDK_OFFSET(0xC192B70)
#define JNBEDKMHFMN_GET_AVAILABLECHIPMOLDS_OFFSET UNITYSDK_OFFSET(0xC192B80)
#define JNBEDKMHFMN_GET_FILTERSESSION_OFFSET UNITYSDK_OFFSET(0xC192B90)

namespace offsets {
struct JNBEDKMHFMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84217u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvailableChipMolds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RequirementConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FilterSession_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC192B10u;
    static constexpr ::std::uintptr_t kRva_get_RequirementConfig = 0xC192B70u;
    static constexpr ::std::uintptr_t kRva_get_AvailableChipMolds = 0xC192B80u;
    static constexpr ::std::uintptr_t kRva_get_FilterSession = 0xC192B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNBEDKMHFMN_TypeDefinitionIndex = 84217u;
#pragma pack(push, 1)
class JNBEDKMHFMN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AvailableChipMolds_k_u_BackingField; // 0x10
    ::PJPPGJEDCOG* m_RequirementConfig_k_u_BackingField; // 0x18
    ::INFDNKHJDPP* m_FilterSession_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PJPPGJEDCOG*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC192B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PJPPGJEDCOG* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBEDKMHFMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJPPGJEDCOG*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBEDKMHFMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RequirementConfig = ::PJPPGJEDCOG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementConfig { static constexpr ::std::uintptr_t rva = 0xC192B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequirementConfig"; using Fn = Fn_get_RequirementConfig; };
    ::PJPPGJEDCOG* get_RequirementConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBEDKMHFMN_GET_REQUIREMENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJPPGJEDCOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBEDKMHFMN_GET_REQUIREMENTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvailableChipMolds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableChipMolds { static constexpr ::std::uintptr_t rva = 0xC192B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableChipMolds"; using Fn = Fn_get_AvailableChipMolds; };
    ::Il2CppObject* get_AvailableChipMolds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBEDKMHFMN_GET_AVAILABLECHIPMOLDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBEDKMHFMN_GET_AVAILABLECHIPMOLDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilterSession = ::INFDNKHJDPP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterSession { static constexpr ::std::uintptr_t rva = 0xC192B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterSession"; using Fn = Fn_get_FilterSession; };
    ::INFDNKHJDPP* get_FilterSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBEDKMHFMN_GET_FILTERSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INFDNKHJDPP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBEDKMHFMN_GET_FILTERSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNBEDKMHFMN) == 0x28, "JNBEDKMHFMN size mismatch");
static_assert(offsetof(JNBEDKMHFMN, m_AvailableChipMolds_k_u_BackingField) == 0x10, "JNBEDKMHFMN.m_AvailableChipMolds_k_u_BackingField offset mismatch");
static_assert(offsetof(JNBEDKMHFMN, m_RequirementConfig_k_u_BackingField) == 0x18, "JNBEDKMHFMN.m_RequirementConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(JNBEDKMHFMN, m_FilterSession_k_u_BackingField) == 0x20, "JNBEDKMHFMN.m_FilterSession_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
