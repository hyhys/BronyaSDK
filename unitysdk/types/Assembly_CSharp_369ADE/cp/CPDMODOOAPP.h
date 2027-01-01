#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPDMODOOAPP_CTOR_OFFSET UNITYSDK_OFFSET(0xF300240)
#define CPDMODOOAPP_BDJJBJFAPCO_OFFSET UNITYSDK_OFFSET(0xF300100)
#define CPDMODOOAPP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xF3001B0)
#define CPDMODOOAPP_GET_SETUP_OFFSET UNITYSDK_OFFSET(0xF300200)
#define CPDMODOOAPP_SET_SETUP_OFFSET UNITYSDK_OFFSET(0xF300210)
#define CPDMODOOAPP_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xF300220)
#define CPDMODOOAPP_SET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xF300230)

namespace offsets {
struct CPDMODOOAPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Setup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsInitialized_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF300240u;
    static constexpr ::std::uintptr_t kRva_BDJJBJFAPCO = 0xF300100u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xF3001B0u;
    static constexpr ::std::uintptr_t kRva_get_Setup = 0xF300200u;
    static constexpr ::std::uintptr_t kRva_set_Setup = 0xF300210u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0xF300220u;
    static constexpr ::std::uintptr_t kRva_set_IsInitialized = 0xF300230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPDMODOOAPP_TypeDefinitionIndex = 86365u;
#pragma pack(push, 1)
class CPDMODOOAPP : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* m_Setup_k_u_BackingField; // 0x10
    ::System::Boolean m_IsInitialized_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF300240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDMODOOAPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDMODOOAPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDJJBJFAPCO = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, const ::MethodInfo*);
    struct Hook_BDJJBJFAPCO { static constexpr ::std::uintptr_t rva = 0xF300100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJJBJFAPCO"; using Fn = Fn_BDJJBJFAPCO; };
    ::System::Boolean BDJJBJFAPCO(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDMODOOAPP_BDJJBJFAPCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDMODOOAPP_BDJJBJFAPCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xF3001B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDMODOOAPP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDMODOOAPP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Setup = ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Setup { static constexpr ::std::uintptr_t rva = 0xF300200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Setup"; using Fn = Fn_get_Setup; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* get_Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDMODOOAPP_GET_SETUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDMODOOAPP_GET_SETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Setup = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, const ::MethodInfo*);
    struct Hook_set_Setup { static constexpr ::std::uintptr_t rva = 0xF300210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Setup"; using Fn = Fn_set_Setup; };
    ::System::Void set_Setup(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDMODOOAPP_SET_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDMODOOAPP_SET_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0xF300220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDMODOOAPP_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDMODOOAPP_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInitialized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInitialized { static constexpr ::std::uintptr_t rva = 0xF300230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInitialized"; using Fn = Fn_set_IsInitialized; };
    ::System::Void set_IsInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPDMODOOAPP_SET_ISINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPDMODOOAPP_SET_ISINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPDMODOOAPP) == 0x20, "CPDMODOOAPP size mismatch");
static_assert(offsetof(CPDMODOOAPP, m_Setup_k_u_BackingField) == 0x10, "CPDMODOOAPP.m_Setup_k_u_BackingField offset mismatch");
static_assert(offsetof(CPDMODOOAPP, m_IsInitialized_k_u_BackingField) == 0x18, "CPDMODOOAPP.m_IsInitialized_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
