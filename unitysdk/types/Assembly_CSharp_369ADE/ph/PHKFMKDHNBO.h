#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHKFMKDHNBO_CTOR_OFFSET UNITYSDK_OFFSET(0xD395680)
#define PHKFMKDHNBO_GET_SKILLDATA_OFFSET UNITYSDK_OFFSET(0xD395730)
#define PHKFMKDHNBO_SET_SKILLDATA_OFFSET UNITYSDK_OFFSET(0xD395740)
#define PHKFMKDHNBO_PCKEJOJIOOM_OFFSET UNITYSDK_OFFSET(0xD395750)
#define PHKFMKDHNBO_GET_ELATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xD3957C0)
#define PHKFMKDHNBO_SET_ELATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xD3957D0)
#define PHKFMKDHNBO_GET_ELATIONSKILLROW_OFFSET UNITYSDK_OFFSET(0xD3957E0)
#define PHKFMKDHNBO_SET_ELATIONSKILLROW_OFFSET UNITYSDK_OFFSET(0xD3957F0)
#define PHKFMKDHNBO_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD395800)
#define PHKFMKDHNBO_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD395810)
#define PHKFMKDHNBO_LHMKCOHPLMN_OFFSET UNITYSDK_OFFSET(0xD395820)

namespace offsets {
struct PHKFMKDHNBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60025u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ElationConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ElationSkillRow_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillData_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD395680u;
    static constexpr ::std::uintptr_t kRva_get_SkillData = 0xD395730u;
    static constexpr ::std::uintptr_t kRva_set_SkillData = 0xD395740u;
    static constexpr ::std::uintptr_t kRva_PCKEJOJIOOM = 0xD395750u;
    static constexpr ::std::uintptr_t kRva_get_ElationConfig = 0xD3957C0u;
    static constexpr ::std::uintptr_t kRva_set_ElationConfig = 0xD3957D0u;
    static constexpr ::std::uintptr_t kRva_get_ElationSkillRow = 0xD3957E0u;
    static constexpr ::std::uintptr_t kRva_set_ElationSkillRow = 0xD3957F0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xD395800u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xD395810u;
    static constexpr ::std::uintptr_t kRva_LHMKCOHPLMN = 0xD395820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHKFMKDHNBO_TypeDefinitionIndex = 60025u;
#pragma pack(push, 1)
class PHKFMKDHNBO : public ::Il2CppObject {
public:
    ::RPG::GameCore::ElationConfig* m_ElationConfig_k_u_BackingField; // 0x10
    ::RPG::GameCore::SkillCharacterComponent* m_Owner_k_u_BackingField; // 0x18
    ::RPG::GameCore::ElationSkillRow* m_ElationSkillRow_k_u_BackingField; // 0x20
    ::RPG::GameCore::SkillData* m_SkillData_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SkillCharacterComponent*, ::RPG::GameCore::ElationConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD395680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SkillCharacterComponent* a1, ::RPG::GameCore::ElationConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillCharacterComponent*, ::RPG::GameCore::ElationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SkillData = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillData { static constexpr ::std::uintptr_t rva = 0xD395730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillData"; using Fn = Fn_get_SkillData; };
    ::RPG::GameCore::SkillData* get_SkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_GET_SKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_GET_SKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillData = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_set_SkillData { static constexpr ::std::uintptr_t rva = 0xD395740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillData"; using Fn = Fn_set_SkillData; };
    ::System::Void set_SkillData(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_SET_SKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_SET_SKILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCKEJOJIOOM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCKEJOJIOOM { static constexpr ::std::uintptr_t rva = 0xD395750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKEJOJIOOM"; using Fn = Fn_PCKEJOJIOOM; };
    ::System::Int32 PCKEJOJIOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_PCKEJOJIOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_PCKEJOJIOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElationConfig = ::RPG::GameCore::ElationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationConfig { static constexpr ::std::uintptr_t rva = 0xD3957C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationConfig"; using Fn = Fn_get_ElationConfig; };
    ::RPG::GameCore::ElationConfig* get_ElationConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_GET_ELATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_GET_ELATIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationConfig = ::System::Void (*)(void*, ::RPG::GameCore::ElationConfig*, const ::MethodInfo*);
    struct Hook_set_ElationConfig { static constexpr ::std::uintptr_t rva = 0xD3957D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationConfig"; using Fn = Fn_set_ElationConfig; };
    ::System::Void set_ElationConfig(::RPG::GameCore::ElationConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_SET_ELATIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_SET_ELATIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElationSkillRow = ::RPG::GameCore::ElationSkillRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationSkillRow { static constexpr ::std::uintptr_t rva = 0xD3957E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationSkillRow"; using Fn = Fn_get_ElationSkillRow; };
    ::RPG::GameCore::ElationSkillRow* get_ElationSkillRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_GET_ELATIONSKILLROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationSkillRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_GET_ELATIONSKILLROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationSkillRow = ::System::Void (*)(void*, ::RPG::GameCore::ElationSkillRow*, const ::MethodInfo*);
    struct Hook_set_ElationSkillRow { static constexpr ::std::uintptr_t rva = 0xD3957F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationSkillRow"; using Fn = Fn_set_ElationSkillRow; };
    ::System::Void set_ElationSkillRow(::RPG::GameCore::ElationSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_SET_ELATIONSKILLROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElationSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_SET_ELATIONSKILLROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::GameCore::SkillCharacterComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xD395800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::GameCore::SkillCharacterComponent* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCharacterComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::GameCore::SkillCharacterComponent*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xD395810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::GameCore::SkillCharacterComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillCharacterComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHMKCOHPLMN = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LHMKCOHPLMN { static constexpr ::std::uintptr_t rva = 0xD395820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMKCOHPLMN"; using Fn = Fn_LHMKCOHPLMN; };
    ::RPG::GameCore::GameEntity* LHMKCOHPLMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKFMKDHNBO_LHMKCOHPLMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKFMKDHNBO_LHMKCOHPLMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHKFMKDHNBO) == 0x30, "PHKFMKDHNBO size mismatch");
static_assert(offsetof(PHKFMKDHNBO, m_ElationConfig_k_u_BackingField) == 0x10, "PHKFMKDHNBO.m_ElationConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(PHKFMKDHNBO, m_Owner_k_u_BackingField) == 0x18, "PHKFMKDHNBO.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(PHKFMKDHNBO, m_ElationSkillRow_k_u_BackingField) == 0x20, "PHKFMKDHNBO.m_ElationSkillRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PHKFMKDHNBO, m_SkillData_k_u_BackingField) == 0x28, "PHKFMKDHNBO.m_SkillData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
