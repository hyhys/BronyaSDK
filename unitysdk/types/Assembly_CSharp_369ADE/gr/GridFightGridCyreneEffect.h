#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBMFAGKJIIM.h"

#define RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E9D20)
#define RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE4E97C0)
#define RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_INITROLES_OFFSET UNITYSDK_OFFSET(0xE4E9810)
#define RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_CANCASTER_OFFSET UNITYSDK_OFFSET(0xE4E9A40)

namespace RPG::Client {
namespace offsets {
struct GridFightGridCyreneEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67571u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E9D20u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE4E97C0u;
    static constexpr int kSlot_get_Type = 4;
    static constexpr ::std::uintptr_t kRva_InitRoles = 0xE4E9810u;
    static constexpr ::std::uintptr_t kRva_CanCaster = 0xE4E9A40u;
    static constexpr int kSlot_CanCaster = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGridCyreneEffect_TypeDefinitionIndex = 67571u;
#pragma pack(push, 1)
class GridFightGridCyreneEffect : public ::EBMFAGKJIIM {
public:
    using u_u_c = ::RPG::Client::GridFightGridCyreneEffect__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightGridCyreneEffect__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::System::UInt32>* m_RoleIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::GridFightGridEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE4E97C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::GridFightGridEffectType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightGridEffectType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightGridEffectType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitRoles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitRoles { static constexpr ::std::uintptr_t rva = 0xE4E9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRoles"; using Fn = Fn_InitRoles; };
    ::System::Void InitRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_INITROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_INITROLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanCaster = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameSession*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook_CanCaster { static constexpr ::std::uintptr_t rva = 0xE4E9A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CanCaster"; using Fn = Fn_CanCaster; };
    ::System::Boolean CanCaster(::RPG::Client::GridFightGameSession* a1, ::RPG::Client::GridFightGridData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_CANCASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameSession*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDCYRENEEFFECT_CANCASTER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCaster(::RPG::Client::GridFightGameSession* a1, ::RPG::Client::GridFightGridData* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGridCyreneEffect) == 0x18, "GridFightGridCyreneEffect size mismatch");
static_assert(offsetof(GridFightGridCyreneEffect, m_RoleIDs) == 0x10, "GridFightGridCyreneEffect.m_RoleIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
