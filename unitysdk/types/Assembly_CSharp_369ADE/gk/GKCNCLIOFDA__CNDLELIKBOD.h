#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_CNDLELIKBOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1752A620)
#define GKCNCLIOFDA_CNDLELIKBOD_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x1752A640)
#define GKCNCLIOFDA_CNDLELIKBOD_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0x1752A650)
#define GKCNCLIOFDA_CNDLELIKBOD_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1752A660)
#define GKCNCLIOFDA_CNDLELIKBOD_GET_RUNID_OFFSET UNITYSDK_OFFSET(0x1752A670)
#define GKCNCLIOFDA_CNDLELIKBOD_MNBAGHPEFBC_OFFSET UNITYSDK_OFFSET(0x1752A680)

namespace offsets {
struct GKCNCLIOFDA__CNDLELIKBOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55831u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AECONAAPKJE = 0x10u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RunId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752A620u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x1752A640u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0x1752A650u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x1752A660u;
    static constexpr ::std::uintptr_t kRva_get_RunId = 0x1752A670u;
    static constexpr ::std::uintptr_t kRva_MNBAGHPEFBC = 0x1752A680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__CNDLELIKBOD_TypeDefinitionIndex = 55831u;
#pragma pack(push, 1)
class GKCNCLIOFDA__CNDLELIKBOD : public ::Il2CppObject {
public:
    ::System::Action* AECONAAPKJE; // 0x10
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x18
    ::System::String* m_UniqueName_k_u_BackingField; // 0x20
    ::System::UInt32 m_RunId_k_u_BackingField; // 0x28
    ::System::Int32 m_Priority_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Int32, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Int32 a3, ::System::UInt32 a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CNDLELIKBOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::Int32, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CNDLELIKBOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x1752A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CNDLELIKBOD_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CNDLELIKBOD_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0x1752A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CNDLELIKBOD_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CNDLELIKBOD_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x1752A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CNDLELIKBOD_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CNDLELIKBOD_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RunId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RunId { static constexpr ::std::uintptr_t rva = 0x1752A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RunId"; using Fn = Fn_get_RunId; };
    ::System::UInt32 get_RunId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CNDLELIKBOD_GET_RUNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CNDLELIKBOD_GET_RUNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNBAGHPEFBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNBAGHPEFBC { static constexpr ::std::uintptr_t rva = 0x1752A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNBAGHPEFBC"; using Fn = Fn_MNBAGHPEFBC; };
    ::System::Void MNBAGHPEFBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CNDLELIKBOD_MNBAGHPEFBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CNDLELIKBOD_MNBAGHPEFBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__CNDLELIKBOD) == 0x30, "GKCNCLIOFDA__CNDLELIKBOD size mismatch");
static_assert(offsetof(GKCNCLIOFDA__CNDLELIKBOD, AECONAAPKJE) == 0x10, "GKCNCLIOFDA__CNDLELIKBOD.AECONAAPKJE offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__CNDLELIKBOD, m_Entity_k_u_BackingField) == 0x18, "GKCNCLIOFDA__CNDLELIKBOD.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__CNDLELIKBOD, m_UniqueName_k_u_BackingField) == 0x20, "GKCNCLIOFDA__CNDLELIKBOD.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__CNDLELIKBOD, m_RunId_k_u_BackingField) == 0x28, "GKCNCLIOFDA__CNDLELIKBOD.m_RunId_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__CNDLELIKBOD, m_Priority_k_u_BackingField) == 0x2C, "GKCNCLIOFDA__CNDLELIKBOD.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
