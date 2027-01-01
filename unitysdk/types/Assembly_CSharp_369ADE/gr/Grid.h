#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_GRID_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA7020)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_CREATE_OFFSET UNITYSDK_OFFSET(0xDCA6F70)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_SETENTITY_OFFSET UNITYSDK_OFFSET(0xDCA7030)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_CLEARENTITY_OFFSET UNITYSDK_OFFSET(0xDCA7080)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_GET_X_OFFSET UNITYSDK_OFFSET(0xDCA70D0)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_GET_Y_OFFSET UNITYSDK_OFFSET(0xDCA7120)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xDCA7170)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDCA71B0)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDCA71C0)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_GET_ENTITYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xDCA71D0)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xDCA7320)
#define RPG_CLIENT_CHENLINGBATTLE_GRID_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xDCA7330)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct Grid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79938u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Index = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA7020u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCA6F70u;
    static constexpr ::std::uintptr_t kRva_SetEntity = 0xDCA7030u;
    static constexpr ::std::uintptr_t kRva_ClearEntity = 0xDCA7080u;
    static constexpr ::std::uintptr_t kRva_get_X = 0xDCA70D0u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0xDCA7120u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xDCA7170u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xDCA71B0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xDCA71C0u;
    static constexpr ::std::uintptr_t kRva_get_EntityUniqueID = 0xDCA71D0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xDCA7320u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0xDCA7330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Grid_TypeDefinitionIndex = 79938u;
#pragma pack(push, 1)
class Grid : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::IEntity* m_Entity_k_u_BackingField; // 0x10
    ::RPG::Client::ChenLingBattle::GridIndex* m_Index; // 0x18
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::GridIndex*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::GridIndex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::GridIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingBattle::Grid* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCA6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingBattle::Grid* Create(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::Grid* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetEntity = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::IEntity*, const ::MethodInfo*);
    struct Hook_SetEntity { static constexpr ::std::uintptr_t rva = 0xDCA7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEntity"; using Fn = Fn_SetEntity; };
    ::System::Void SetEntity(::RPG::Client::ChenLingBattle::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_SETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_SETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEntity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEntity { static constexpr ::std::uintptr_t rva = 0xDCA7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEntity"; using Fn = Fn_ClearEntity; };
    ::System::Void ClearEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_CLEARENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_CLEARENTITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_X = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0xDCA70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Int32 get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Y = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0xDCA7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Int32 get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::RPG::Client::ChenLingBattle::GridIndex* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xDCA7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::RPG::Client::ChenLingBattle::GridIndex* get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_GET_INDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::GridIndex* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDCA71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDCA71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityUniqueID { static constexpr ::std::uintptr_t rva = 0xDCA71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityUniqueID"; using Fn = Fn_get_EntityUniqueID; };
    ::System::UInt32 get_EntityUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_GET_ENTITYUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_GET_ENTITYUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::Client::ChenLingBattle::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xDCA7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::Client::ChenLingBattle::IEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::IEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0xDCA7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::Client::ChenLingBattle::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GRID_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GRID_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Grid) == 0x28, "Grid size mismatch");
static_assert(offsetof(Grid, m_Entity_k_u_BackingField) == 0x10, "Grid.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(Grid, m_Index) == 0x18, "Grid.m_Index offset mismatch");
static_assert(offsetof(Grid, m_IsUnlock_k_u_BackingField) == 0x20, "Grid.m_IsUnlock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
