#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPreparationPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE5C6640)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_GET_PETPALCONFIG_OFFSET UNITYSDK_OFFSET(0xE5C6620)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_GET_PETPALEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE5C6630)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE5C6660)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE5C6760)
#define RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_REGISTERBEFOREFINISHACTION_OFFSET UNITYSDK_OFFSET(0xE5C67D0)

namespace RPG::Client {
namespace offsets {
struct GridFightPetPalEffectRevealAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67922u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetPalConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HandleUI = 0x28u;
    static constexpr ::std::size_t kField_m_BeforeFinishAction = 0x30u;
    static constexpr ::std::size_t kField_m_PetPalEffectConfig_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5C6640u;
    static constexpr ::std::uintptr_t kRva_get_PetPalConfig = 0xE5C6620u;
    static constexpr ::std::uintptr_t kRva_get_PetPalEffectConfig = 0xE5C6630u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE5C6660u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE5C6760u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_RegisterBeforeFinishAction = 0xE5C67D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPetPalEffectRevealAction_TypeDefinitionIndex = 67922u;
#pragma pack(push, 1)
class GridFightPetPalEffectRevealAction : public ::RPG::Client::GridFightPreparationPendingAction {
public:
    ::RPG::Client::GridFightPetPalConfig* m_PetPalConfig_k_u_BackingField; // 0x20
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x28
    ::System::Action* m_BeforeFinishAction; // 0x30
    ::RPG::Client::GridFightPetPalEffectConfig* m_PetPalEffectConfig_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightPetPalConfig*, ::RPG::Client::GridFightPetPalEffectConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5C6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightPetPalConfig* a1, ::RPG::Client::GridFightPetPalEffectConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPetPalConfig*, ::RPG::Client::GridFightPetPalEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PetPalConfig = ::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalConfig { static constexpr ::std::uintptr_t rva = 0xE5C6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalConfig"; using Fn = Fn_get_PetPalConfig; };
    ::RPG::Client::GridFightPetPalConfig* get_PetPalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_GET_PETPALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_GET_PETPALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetPalEffectConfig = ::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalEffectConfig { static constexpr ::std::uintptr_t rva = 0xE5C6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalEffectConfig"; using Fn = Fn_get_PetPalEffectConfig; };
    ::RPG::Client::GridFightPetPalEffectConfig* get_PetPalEffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_GET_PETPALEFFECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_GET_PETPALEFFECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE5C6660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE5C6760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RegisterBeforeFinishAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterBeforeFinishAction { static constexpr ::std::uintptr_t rva = 0xE5C67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBeforeFinishAction"; using Fn = Fn_RegisterBeforeFinishAction; };
    ::System::Void RegisterBeforeFinishAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_REGISTERBEFOREFINISHACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPETPALEFFECTREVEALACTION_REGISTERBEFOREFINISHACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPetPalEffectRevealAction) == 0x40, "GridFightPetPalEffectRevealAction size mismatch");
static_assert(offsetof(GridFightPetPalEffectRevealAction, m_PetPalConfig_k_u_BackingField) == 0x20, "GridFightPetPalEffectRevealAction.m_PetPalConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPetPalEffectRevealAction, m_HandleUI) == 0x28, "GridFightPetPalEffectRevealAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightPetPalEffectRevealAction, m_BeforeFinishAction) == 0x30, "GridFightPetPalEffectRevealAction.m_BeforeFinishAction offset mismatch");
static_assert(offsetof(GridFightPetPalEffectRevealAction, m_PetPalEffectConfig_k_u_BackingField) == 0x38, "GridFightPetPalEffectRevealAction.m_PetPalEffectConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
