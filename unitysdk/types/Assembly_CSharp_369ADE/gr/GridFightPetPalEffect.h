#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5C4190)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_PETPALID_OFFSET UNITYSDK_OFFSET(0xE5C3F50)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_EFFID_OFFSET UNITYSDK_OFFSET(0xE5C3FC0)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_PETPALCONFIG_OFFSET UNITYSDK_OFFSET(0xE5C4130)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_SET_PETPALCONFIG_OFFSET UNITYSDK_OFFSET(0xE5C4140)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_EFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE5C4150)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_SET_EFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE5C4160)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE5C4170)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_SET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE5C4180)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECT_ACTIVATE_OFFSET UNITYSDK_OFFSET(0xE5C43D0)

namespace RPG::Client {
namespace offsets {
struct GridFightPetPalEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67919u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetPalConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EffectConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsActivated_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5C4190u;
    static constexpr ::std::uintptr_t kRva_get_PetPalID = 0xE5C3F50u;
    static constexpr ::std::uintptr_t kRva_get_EffID = 0xE5C3FC0u;
    static constexpr ::std::uintptr_t kRva_get_PetPalConfig = 0xE5C4130u;
    static constexpr ::std::uintptr_t kRva_set_PetPalConfig = 0xE5C4140u;
    static constexpr ::std::uintptr_t kRva_get_EffectConfig = 0xE5C4150u;
    static constexpr ::std::uintptr_t kRva_set_EffectConfig = 0xE5C4160u;
    static constexpr ::std::uintptr_t kRva_get_IsActivated = 0xE5C4170u;
    static constexpr ::std::uintptr_t kRva_set_IsActivated = 0xE5C4180u;
    static constexpr ::std::uintptr_t kRva_Activate = 0xE5C43D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPetPalEffect_TypeDefinitionIndex = 67919u;
#pragma pack(push, 1)
class GridFightPetPalEffect : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightPetPalConfig* m_PetPalConfig_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightPetPalEffectConfig* m_EffectConfig_k_u_BackingField; // 0x18
    ::System::Boolean m_IsActivated_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5C4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PetPalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalID { static constexpr ::std::uintptr_t rva = 0xE5C3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalID"; using Fn = Fn_get_PetPalID; };
    ::System::UInt32 get_PetPalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_PETPALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_PETPALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffID { static constexpr ::std::uintptr_t rva = 0xE5C3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffID"; using Fn = Fn_get_EffID; };
    ::System::UInt32 get_EffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_EFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_EFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetPalConfig = ::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalConfig { static constexpr ::std::uintptr_t rva = 0xE5C4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalConfig"; using Fn = Fn_get_PetPalConfig; };
    ::RPG::Client::GridFightPetPalConfig* get_PetPalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_PETPALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_PETPALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetPalConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightPetPalConfig*, const ::MethodInfo*);
    struct Hook_set_PetPalConfig { static constexpr ::std::uintptr_t rva = 0xE5C4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetPalConfig"; using Fn = Fn_set_PetPalConfig; };
    ::System::Void set_PetPalConfig(::RPG::Client::GridFightPetPalConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_SET_PETPALCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPetPalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_SET_PETPALCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectConfig = ::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectConfig { static constexpr ::std::uintptr_t rva = 0xE5C4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectConfig"; using Fn = Fn_get_EffectConfig; };
    ::RPG::Client::GridFightPetPalEffectConfig* get_EffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_EFFECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_EFFECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightPetPalEffectConfig*, const ::MethodInfo*);
    struct Hook_set_EffectConfig { static constexpr ::std::uintptr_t rva = 0xE5C4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectConfig"; using Fn = Fn_set_EffectConfig; };
    ::System::Void set_EffectConfig(::RPG::Client::GridFightPetPalEffectConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_SET_EFFECTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPetPalEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_SET_EFFECTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivated { static constexpr ::std::uintptr_t rva = 0xE5C4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivated"; using Fn = Fn_get_IsActivated; };
    ::System::Boolean get_IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_GET_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActivated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActivated { static constexpr ::std::uintptr_t rva = 0xE5C4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActivated"; using Fn = Fn_set_IsActivated; };
    ::System::Void set_IsActivated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_SET_ISACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_SET_ISACTIVATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Activate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Activate { static constexpr ::std::uintptr_t rva = 0xE5C43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Activate"; using Fn = Fn_Activate; };
    ::System::Void Activate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECT_ACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECT_ACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPetPalEffect) == 0x28, "GridFightPetPalEffect size mismatch");
static_assert(offsetof(GridFightPetPalEffect, m_PetPalConfig_k_u_BackingField) == 0x10, "GridFightPetPalEffect.m_PetPalConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPetPalEffect, m_EffectConfig_k_u_BackingField) == 0x18, "GridFightPetPalEffect.m_EffectConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPetPalEffect, m_IsActivated_k_u_BackingField) == 0x20, "GridFightPetPalEffect.m_IsActivated_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
