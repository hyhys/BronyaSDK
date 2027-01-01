#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF47E20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDF49930)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_LOADER_OFFSET UNITYSDK_OFFSET(0xDF49940)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_SET_LOADER_OFFSET UNITYSDK_OFFSET(0xDF49950)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xDF49960)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xDF49970)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDF49980)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDF49990)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_ENMAHFHIFJO_OFFSET UNITYSDK_OFFSET(0xDF499A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_OPEABHBDODE_OFFSET UNITYSDK_OFFSET(0xDF491E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xDF47DA0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGenreModelHost__BEAKGEKOJPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86453u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBAONIHHGGL = 0x10u;
    static constexpr ::std::size_t kField_m_Loader_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Instance_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsCompleted_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF47E20u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xDF49930u;
    static constexpr ::std::uintptr_t kRva_get_Loader = 0xDF49940u;
    static constexpr ::std::uintptr_t kRva_set_Loader = 0xDF49950u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xDF49960u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xDF49970u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xDF49980u;
    static constexpr ::std::uintptr_t kRva_set_IsCompleted = 0xDF49990u;
    static constexpr ::std::uintptr_t kRva_ENMAHFHIFJO = 0xDF499A0u;
    static constexpr ::std::uintptr_t kRva_OPEABHBDODE = 0xDF491E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xDF47DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGenreModelHost__BEAKGEKOJPL_TypeDefinitionIndex = 86453u;
#pragma pack(push, 1)
class DiceyDungeonGenreModelHost__BEAKGEKOJPL : public ::Il2CppObject {
public:
    ::System::Action* BBAONIHHGGL; // 0x10
    ::RPG::Client::UIPrefabLoader* m_Loader_k_u_BackingField; // 0x18
    ::JDJIDCGFMNA* m_Config_k_u_BackingField; // 0x20
    ::UnityEngine::GameObject* m_Instance_k_u_BackingField; // 0x28
    ::System::Boolean m_IsCompleted_k_u_BackingField; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JDJIDCGFMNA*, ::RPG::Client::UIPrefabLoader*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF47E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JDJIDCGFMNA* a1, ::RPG::Client::UIPrefabLoader* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDJIDCGFMNA*, ::RPG::Client::UIPrefabLoader*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Config = ::JDJIDCGFMNA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xDF49930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::JDJIDCGFMNA* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDJIDCGFMNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Loader = ::RPG::Client::UIPrefabLoader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Loader { static constexpr ::std::uintptr_t rva = 0xDF49940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Loader"; using Fn = Fn_get_Loader; };
    ::RPG::Client::UIPrefabLoader* get_Loader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_LOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIPrefabLoader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_LOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Loader = ::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, const ::MethodInfo*);
    struct Hook_set_Loader { static constexpr ::std::uintptr_t rva = 0xDF49950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Loader"; using Fn = Fn_set_Loader; };
    ::System::Void set_Loader(::RPG::Client::UIPrefabLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_SET_LOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_SET_LOADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xDF49960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::UnityEngine::GameObject* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xDF49970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    ::System::Void set_Instance(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_SET_INSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xDF49980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCompleted { static constexpr ::std::uintptr_t rva = 0xDF49990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCompleted"; using Fn = Fn_set_IsCompleted; };
    ::System::Void set_IsCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_SET_ISCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_SET_ISCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENMAHFHIFJO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ENMAHFHIFJO { static constexpr ::std::uintptr_t rva = 0xDF499A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMAHFHIFJO"; using Fn = Fn_ENMAHFHIFJO; };
    ::System::Void ENMAHFHIFJO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_ENMAHFHIFJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_ENMAHFHIFJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPEABHBDODE = ::System::Void (*)(void*, ::UnityEngine::GameObject**, ::RPG::Client::UIPrefabLoader**, const ::MethodInfo*);
    struct Hook_OPEABHBDODE { static constexpr ::std::uintptr_t rva = 0xDF491E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPEABHBDODE"; using Fn = Fn_OPEABHBDODE; };
    ::System::Void OPEABHBDODE(::UnityEngine::GameObject** a1, ::RPG::Client::UIPrefabLoader** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_OPEABHBDODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject**, ::RPG::Client::UIPrefabLoader**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_OPEABHBDODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xDF47DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREMODELHOST_BEAKGEKOJPL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGenreModelHost__BEAKGEKOJPL) == 0x38, "DiceyDungeonGenreModelHost__BEAKGEKOJPL size mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__BEAKGEKOJPL, BBAONIHHGGL) == 0x10, "DiceyDungeonGenreModelHost__BEAKGEKOJPL.BBAONIHHGGL offset mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__BEAKGEKOJPL, m_Loader_k_u_BackingField) == 0x18, "DiceyDungeonGenreModelHost__BEAKGEKOJPL.m_Loader_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__BEAKGEKOJPL, m_Config_k_u_BackingField) == 0x20, "DiceyDungeonGenreModelHost__BEAKGEKOJPL.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__BEAKGEKOJPL, m_Instance_k_u_BackingField) == 0x28, "DiceyDungeonGenreModelHost__BEAKGEKOJPL.m_Instance_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__BEAKGEKOJPL, m_IsCompleted_k_u_BackingField) == 0x30, "DiceyDungeonGenreModelHost__BEAKGEKOJPL.m_IsCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonGenreModelHost__BEAKGEKOJPL, GFAMGLFOMGI) == 0x31, "DiceyDungeonGenreModelHost__BEAKGEKOJPL.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
