#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bc/BCAMANFJINC.h"

#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA5470)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_CREATE_OFFSET UNITYSDK_OFFSET(0xDCA5C80)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_SYNC_OFFSET UNITYSDK_OFFSET(0xDCA5D50)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_GETEFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xDCA5DA0)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDCA6120)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xDCA6130)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xDCA6140)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0xDCA6150)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xDCA6160)
#define RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDCA5410)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct Effect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79932u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectParams = 0x10u;
    static constexpr ::std::size_t kField_m_SourceID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ConfigId_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_UniqueId_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA5470u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCA5C80u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDCA5D50u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_GetEffectParams = 0xDCA5DA0u;
    static constexpr int kSlot_GetEffectParams = 5;
    static constexpr ::std::uintptr_t kRva_get_ConfigId = 0xDCA6120u;
    static constexpr ::std::uintptr_t kRva_get_UniqueId = 0xDCA6130u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xDCA6140u;
    static constexpr ::std::uintptr_t kRva_get_SourceID = 0xDCA6150u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0xDCA6160u;
    static constexpr ::std::uintptr_t kRva_get_u_Config = 0xDCA5410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TypeDefinitionIndex = 79932u;
#pragma pack(push, 1)
class Effect : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_EffectParams; // 0x10
    ::System::UInt64 m_SourceID_k_u_BackingField; // 0x18
    ::BCAMANFJINC m_SourceType_k_u_BackingField; // 0x20
    ::System::UInt32 m_ConfigId_k_u_BackingField; // 0x24
    ::System::UInt64 m_UniqueId_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::JLPEICPFLMC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt64 a2, ::JLPEICPFLMC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::JLPEICPFLMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingBattle::Effect* (*)(::HGCIPBFBNKO*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCA5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingBattle::Effect* Create(::HGCIPBFBNKO* a1, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::Effect* (*)(::HGCIPBFBNKO*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HGCIPBFBNKO*, ::JLPEICPFLMC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDCA5D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HGCIPBFBNKO* a1, ::JLPEICPFLMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCIPBFBNKO*, ::JLPEICPFLMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::HGCIPBFBNKO* a1, ::JLPEICPFLMC* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetEffectParams = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectParams { static constexpr ::std::uintptr_t rva = 0xDCA5DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEffectParams"; using Fn = Fn_GetEffectParams; };
    ::Il2CppList<::System::UInt32>* GetEffectParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_GETEFFECTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_GETEFFECTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetEffectParams() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ConfigId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigId { static constexpr ::std::uintptr_t rva = 0xDCA6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigId"; using Fn = Fn_get_ConfigId; };
    ::System::UInt32 get_ConfigId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueId = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueId { static constexpr ::std::uintptr_t rva = 0xDCA6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueId"; using Fn = Fn_get_UniqueId; };
    ::System::UInt64 get_UniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceType = ::BCAMANFJINC (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xDCA6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::BCAMANFJINC get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BCAMANFJINC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceID { static constexpr ::std::uintptr_t rva = 0xDCA6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceID"; using Fn = Fn_get_SourceID; };
    ::System::UInt64 get_SourceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_SOURCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_SOURCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectType = ::RPG::GameCore::ChenLingEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0xDCA6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::RPG::GameCore::ChenLingEffectType get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Config = ::RPG::GameCore::ChenLingEffectRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Config { static constexpr ::std::uintptr_t rva = 0xDCA5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Config"; using Fn = Fn_get_u_Config; };
    ::RPG::GameCore::ChenLingEffectRow* get_u_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingEffectRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_EFFECT_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect) == 0x30, "Effect size mismatch");
static_assert(offsetof(Effect, m_EffectParams) == 0x10, "Effect.m_EffectParams offset mismatch");
static_assert(offsetof(Effect, m_SourceID_k_u_BackingField) == 0x18, "Effect.m_SourceID_k_u_BackingField offset mismatch");
static_assert(offsetof(Effect, m_SourceType_k_u_BackingField) == 0x20, "Effect.m_SourceType_k_u_BackingField offset mismatch");
static_assert(offsetof(Effect, m_ConfigId_k_u_BackingField) == 0x24, "Effect.m_ConfigId_k_u_BackingField offset mismatch");
static_assert(offsetof(Effect, m_UniqueId_k_u_BackingField) == 0x28, "Effect.m_UniqueId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
