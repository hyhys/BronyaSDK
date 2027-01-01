#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFCJBHLLKBO_BAMHBFEBKBK_CTOR_OFFSET UNITYSDK_OFFSET(0x17473580)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_HASSTOPPED_OFFSET UNITYSDK_OFFSET(0x17473930)
#define GFCJBHLLKBO_BAMHBFEBKBK_SET_HASSTOPPED_OFFSET UNITYSDK_OFFSET(0x17473940)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_HASFINISHED_OFFSET UNITYSDK_OFFSET(0x17473950)
#define GFCJBHLLKBO_BAMHBFEBKBK_SET_HASFINISHED_OFFSET UNITYSDK_OFFSET(0x17473960)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_INTERACTION_OFFSET UNITYSDK_OFFSET(0x17473970)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_ONFINISHED_OFFSET UNITYSDK_OFFSET(0x17473980)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_COMPONENT_OFFSET UNITYSDK_OFFSET(0x17473990)
#define GFCJBHLLKBO_BAMHBFEBKBK_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0x174739A0)
#define GFCJBHLLKBO_BAMHBFEBKBK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x174735A0)
#define GFCJBHLLKBO_BAMHBFEBKBK_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0x17473800)
#define GFCJBHLLKBO_BAMHBFEBKBK_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x17473700)

namespace offsets {
struct GFCJBHLLKBO__BAMHBFEBKBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71213u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Manager_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Component_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnFinished_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Interaction_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HasFinished_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HasStopped_k_u_BackingField = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17473580u;
    static constexpr ::std::uintptr_t kRva_get_HasStopped = 0x17473930u;
    static constexpr ::std::uintptr_t kRva_set_HasStopped = 0x17473940u;
    static constexpr ::std::uintptr_t kRva_get_HasFinished = 0x17473950u;
    static constexpr ::std::uintptr_t kRva_set_HasFinished = 0x17473960u;
    static constexpr ::std::uintptr_t kRva_get_Interaction = 0x17473970u;
    static constexpr ::std::uintptr_t kRva_get_OnFinished = 0x17473980u;
    static constexpr ::std::uintptr_t kRva_get_Component = 0x17473990u;
    static constexpr ::std::uintptr_t kRva_get_Manager = 0x174739A0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x174735A0u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0x17473800u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x17473700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFCJBHLLKBO__BAMHBFEBKBK_TypeDefinitionIndex = 71213u;
#pragma pack(push, 1)
class GFCJBHLLKBO__BAMHBFEBKBK : public ::Il2CppObject {
public:
    ::RPG::GameCore::EntityManager* m_Manager_k_u_BackingField; // 0x10
    ::RPG::GameCore::LevelGraphComponent* m_Component_k_u_BackingField; // 0x18
    ::Il2CppObject* m_OnFinished_k_u_BackingField; // 0x20
    ::RPG::Client::TarotBookInteraction* m_Interaction_k_u_BackingField; // 0x28
    ::System::Boolean m_HasFinished_k_u_BackingField; // 0x30
    ::System::Boolean m_HasStopped_k_u_BackingField; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TarotBookInteraction*, ::Il2CppObject*, ::RPG::GameCore::LevelGraphComponent*, ::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17473580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TarotBookInteraction* a1, ::Il2CppObject* a2, ::RPG::GameCore::LevelGraphComponent* a3, ::RPG::GameCore::EntityManager* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TarotBookInteraction*, ::Il2CppObject*, ::RPG::GameCore::LevelGraphComponent*, ::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_HasStopped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStopped { static constexpr ::std::uintptr_t rva = 0x17473930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasStopped"; using Fn = Fn_get_HasStopped; };
    ::System::Boolean get_HasStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_GET_HASSTOPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_GET_HASSTOPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasStopped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasStopped { static constexpr ::std::uintptr_t rva = 0x17473940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasStopped"; using Fn = Fn_set_HasStopped; };
    ::System::Void set_HasStopped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_SET_HASSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_SET_HASSTOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasFinished { static constexpr ::std::uintptr_t rva = 0x17473950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasFinished"; using Fn = Fn_get_HasFinished; };
    ::System::Boolean get_HasFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_GET_HASFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_GET_HASFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasFinished { static constexpr ::std::uintptr_t rva = 0x17473960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasFinished"; using Fn = Fn_set_HasFinished; };
    ::System::Void set_HasFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_SET_HASFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_SET_HASFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Interaction = ::RPG::Client::TarotBookInteraction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interaction { static constexpr ::std::uintptr_t rva = 0x17473970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interaction"; using Fn = Fn_get_Interaction; };
    ::RPG::Client::TarotBookInteraction* get_Interaction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_GET_INTERACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookInteraction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_GET_INTERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFinished { static constexpr ::std::uintptr_t rva = 0x17473980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnFinished"; using Fn = Fn_get_OnFinished; };
    ::Il2CppObject* get_OnFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_GET_ONFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_GET_ONFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Component = ::RPG::GameCore::LevelGraphComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Component { static constexpr ::std::uintptr_t rva = 0x17473990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Component"; using Fn = Fn_get_Component; };
    ::RPG::GameCore::LevelGraphComponent* get_Component(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_GET_COMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_GET_COMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Manager = ::RPG::GameCore::EntityManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Manager { static constexpr ::std::uintptr_t rva = 0x174739A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Manager"; using Fn = Fn_get_Manager; };
    ::RPG::GameCore::EntityManager* get_Manager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_GET_MANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_GET_MANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x174735A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0x17473800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x17473700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCJBHLLKBO_BAMHBFEBKBK_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCJBHLLKBO_BAMHBFEBKBK_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFCJBHLLKBO__BAMHBFEBKBK) == 0x38, "GFCJBHLLKBO__BAMHBFEBKBK size mismatch");
static_assert(offsetof(GFCJBHLLKBO__BAMHBFEBKBK, m_Manager_k_u_BackingField) == 0x10, "GFCJBHLLKBO__BAMHBFEBKBK.m_Manager_k_u_BackingField offset mismatch");
static_assert(offsetof(GFCJBHLLKBO__BAMHBFEBKBK, m_Component_k_u_BackingField) == 0x18, "GFCJBHLLKBO__BAMHBFEBKBK.m_Component_k_u_BackingField offset mismatch");
static_assert(offsetof(GFCJBHLLKBO__BAMHBFEBKBK, m_OnFinished_k_u_BackingField) == 0x20, "GFCJBHLLKBO__BAMHBFEBKBK.m_OnFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(GFCJBHLLKBO__BAMHBFEBKBK, m_Interaction_k_u_BackingField) == 0x28, "GFCJBHLLKBO__BAMHBFEBKBK.m_Interaction_k_u_BackingField offset mismatch");
static_assert(offsetof(GFCJBHLLKBO__BAMHBFEBKBK, m_HasFinished_k_u_BackingField) == 0x30, "GFCJBHLLKBO__BAMHBFEBKBK.m_HasFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(GFCJBHLLKBO__BAMHBFEBKBK, m_HasStopped_k_u_BackingField) == 0x31, "GFCJBHLLKBO__BAMHBFEBKBK.m_HasStopped_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
