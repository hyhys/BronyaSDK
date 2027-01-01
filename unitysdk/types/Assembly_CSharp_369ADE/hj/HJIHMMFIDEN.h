#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define HJIHMMFIDEN_CTOR_OFFSET UNITYSDK_OFFSET(0x177F2130)
#define HJIHMMFIDEN_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x177F1EF0)
#define HJIHMMFIDEN_ONWILLBEDESTROY_OFFSET UNITYSDK_OFFSET(0x177F1FA0)
#define HJIHMMFIDEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177F2040)
#define HJIHMMFIDEN_GET_LITTLEGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0x177F2090)
#define HJIHMMFIDEN_SET_LITTLEGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0x177F20A0)
#define HJIHMMFIDEN_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x177F20B0)
#define HJIHMMFIDEN_SET_ENTITYID_OFFSET UNITYSDK_OFFSET(0x177F20C0)
#define HJIHMMFIDEN_GET_ENTITYCONFIG_OFFSET UNITYSDK_OFFSET(0x177F20D0)
#define HJIHMMFIDEN_SET_ENTITYCONFIG_OFFSET UNITYSDK_OFFSET(0x177F20E0)
#define HJIHMMFIDEN_GET_LITTLEGAMEENTITY_OFFSET UNITYSDK_OFFSET(0x177F20F0)
#define HJIHMMFIDEN_SET_LITTLEGAMEENTITY_OFFSET UNITYSDK_OFFSET(0x177F2100)
#define HJIHMMFIDEN_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x177F2110)
#define HJIHMMFIDEN_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x177F2120)

namespace offsets {
struct HJIHMMFIDEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59662u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LittleGameEntity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EntityConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LittleGameInstance_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EntityID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177F2130u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x177F1EF0u;
    static constexpr ::std::uintptr_t kRva_OnWillBeDestroy = 0x177F1FA0u;
    static constexpr int kSlot_OnWillBeDestroy = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177F2040u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_LittleGameInstance = 0x177F2090u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameInstance = 0x177F20A0u;
    static constexpr ::std::uintptr_t kRva_get_EntityID = 0x177F20B0u;
    static constexpr ::std::uintptr_t kRva_set_EntityID = 0x177F20C0u;
    static constexpr ::std::uintptr_t kRva_get_EntityConfig = 0x177F20D0u;
    static constexpr ::std::uintptr_t kRva_set_EntityConfig = 0x177F20E0u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameEntity = 0x177F20F0u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameEntity = 0x177F2100u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x177F2110u;
    static constexpr ::std::uintptr_t kRva_set_Context = 0x177F2120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJIHMMFIDEN_TypeDefinitionIndex = 59662u;
#pragma pack(push, 1)
class HJIHMMFIDEN : public ::RPG::GameCore::GameComponentBase {
public:
    ::FBNAAINOJNB* m_LittleGameEntity_k_u_BackingField; // 0x18
    ::RPG::GameCore::LittleGameProxyEntityConfig* m_EntityConfig_k_u_BackingField; // 0x20
    ::Entitas::IContext* m_Context_k_u_BackingField; // 0x28
    ::HCLPKMIIANI* m_LittleGameInstance_k_u_BackingField; // 0x30
    ::System::UInt32 m_EntityID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177F2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::HCLPKMIIANI*, ::System::UInt32, ::RPG::GameCore::LittleGameProxyEntityConfig*, ::FBNAAINOJNB*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x177F1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::HCLPKMIIANI* a1, ::System::UInt32 a2, ::RPG::GameCore::LittleGameProxyEntityConfig* a3, ::FBNAAINOJNB* a4, ::Entitas::IContext* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCLPKMIIANI*, ::System::UInt32, ::RPG::GameCore::LittleGameProxyEntityConfig*, ::FBNAAINOJNB*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnWillBeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWillBeDestroy { static constexpr ::std::uintptr_t rva = 0x177F1FA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnWillBeDestroy"; using Fn = Fn_OnWillBeDestroy; };
    ::System::Void OnWillBeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_ONWILLBEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_ONWILLBEDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWillBeDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177F2040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LittleGameInstance = ::HCLPKMIIANI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameInstance { static constexpr ::std::uintptr_t rva = 0x177F2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameInstance"; using Fn = Fn_get_LittleGameInstance; };
    ::HCLPKMIIANI* get_LittleGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_GET_LITTLEGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCLPKMIIANI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_GET_LITTLEGAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameInstance = ::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*);
    struct Hook_set_LittleGameInstance { static constexpr ::std::uintptr_t rva = 0x177F20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameInstance"; using Fn = Fn_set_LittleGameInstance; };
    ::System::Void set_LittleGameInstance(::HCLPKMIIANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_SET_LITTLEGAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCLPKMIIANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_SET_LITTLEGAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityID { static constexpr ::std::uintptr_t rva = 0x177F20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityID"; using Fn = Fn_get_EntityID; };
    ::System::UInt32 get_EntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntityID { static constexpr ::std::uintptr_t rva = 0x177F20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityID"; using Fn = Fn_set_EntityID; };
    ::System::Void set_EntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_SET_ENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_SET_ENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityConfig = ::RPG::GameCore::LittleGameProxyEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityConfig { static constexpr ::std::uintptr_t rva = 0x177F20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityConfig"; using Fn = Fn_get_EntityConfig; };
    ::RPG::GameCore::LittleGameProxyEntityConfig* get_EntityConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_GET_ENTITYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameProxyEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_GET_ENTITYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityConfig = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameProxyEntityConfig*, const ::MethodInfo*);
    struct Hook_set_EntityConfig { static constexpr ::std::uintptr_t rva = 0x177F20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityConfig"; using Fn = Fn_set_EntityConfig; };
    ::System::Void set_EntityConfig(::RPG::GameCore::LittleGameProxyEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_SET_ENTITYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameProxyEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_SET_ENTITYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameEntity = ::FBNAAINOJNB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameEntity { static constexpr ::std::uintptr_t rva = 0x177F20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameEntity"; using Fn = Fn_get_LittleGameEntity; };
    ::FBNAAINOJNB* get_LittleGameEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_GET_LITTLEGAMEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBNAAINOJNB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_GET_LITTLEGAMEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameEntity = ::System::Void (*)(void*, ::FBNAAINOJNB*, const ::MethodInfo*);
    struct Hook_set_LittleGameEntity { static constexpr ::std::uintptr_t rva = 0x177F2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameEntity"; using Fn = Fn_set_LittleGameEntity; };
    ::System::Void set_LittleGameEntity(::FBNAAINOJNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_SET_LITTLEGAMEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBNAAINOJNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_SET_LITTLEGAMEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Context = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x177F2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::Entitas::IContext* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0x177F2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIHMMFIDEN_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIHMMFIDEN_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJIHMMFIDEN) == 0x40, "HJIHMMFIDEN size mismatch");
static_assert(offsetof(HJIHMMFIDEN, m_LittleGameEntity_k_u_BackingField) == 0x18, "HJIHMMFIDEN.m_LittleGameEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(HJIHMMFIDEN, m_EntityConfig_k_u_BackingField) == 0x20, "HJIHMMFIDEN.m_EntityConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(HJIHMMFIDEN, m_Context_k_u_BackingField) == 0x28, "HJIHMMFIDEN.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(HJIHMMFIDEN, m_LittleGameInstance_k_u_BackingField) == 0x30, "HJIHMMFIDEN.m_LittleGameInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(HJIHMMFIDEN, m_EntityID_k_u_BackingField) == 0x38, "HJIHMMFIDEN.m_EntityID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
