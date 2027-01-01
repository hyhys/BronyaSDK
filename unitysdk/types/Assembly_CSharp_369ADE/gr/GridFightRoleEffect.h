#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E7F60)
#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_INITEFFECT_OFFSET UNITYSDK_OFFSET(0xE5F20C0)
#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_UPDATEEFFECT_OFFSET UNITYSDK_OFFSET(0xE5F26F0)
#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_MARKEFFECTSHOWN_OFFSET UNITYSDK_OFFSET(0xE5F2D70)
#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_GETSHOWNEFFECTS_OFFSET UNITYSDK_OFFSET(0xE5F2ED0)
#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_GETNEWADDEDEFFECTS_OFFSET UNITYSDK_OFFSET(0xE5F3030)
#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_MARKALLEFFECTSHOWN_OFFSET UNITYSDK_OFFSET(0xE5F3070)
#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_CLEAR_OFFSET UNITYSDK_OFFSET(0xE5F2780)
#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_ADDEFFECTS_OFFSET UNITYSDK_OFFSET(0xE5F2880)
#define RPG_CLIENT_GRIDFIGHTROLEEFFECT_INTERSECTEFFECTS_OFFSET UNITYSDK_OFFSET(0xE5F2AF0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68008u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effects = 0x10u;
    static constexpr ::std::size_t kField_m_Member = 0x18u;
    static constexpr ::std::size_t kField_m_NewAddedEffects = 0x20u;
    static constexpr ::std::size_t kField_m_ShownEffects = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E7F60u;
    static constexpr ::std::uintptr_t kRva_InitEffect = 0xE5F20C0u;
    static constexpr ::std::uintptr_t kRva_UpdateEffect = 0xE5F26F0u;
    static constexpr ::std::uintptr_t kRva_MarkEffectShown = 0xE5F2D70u;
    static constexpr ::std::uintptr_t kRva_GetShownEffects = 0xE5F2ED0u;
    static constexpr ::std::uintptr_t kRva_GetNewAddedEffects = 0xE5F3030u;
    static constexpr ::std::uintptr_t kRva_MarkAllEffectShown = 0xE5F3070u;
    static constexpr ::std::uintptr_t kRva_m_Clear = 0xE5F2780u;
    static constexpr ::std::uintptr_t kRva_m_AddEffects = 0xE5F2880u;
    static constexpr ::std::uintptr_t kRva_m_IntersectEffects = 0xE5F2AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleEffect_TypeDefinitionIndex = 68008u;
#pragma pack(push, 1)
class GridFightRoleEffect : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightRoleEffect__u_u_c;
    ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* m_Effects; // 0x10
    ::RPG::Client::GridFightGridMember* m_Member; // 0x18
    ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* m_NewAddedEffects; // 0x20
    ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* m_ShownEffects; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitEffect = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitEffect { static constexpr ::std::uintptr_t rva = 0xE5F20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEffect"; using Fn = Fn_InitEffect; };
    ::System::Void InitEffect(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_INITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_INITEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEffect = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>*, const ::MethodInfo*);
    struct Hook_UpdateEffect { static constexpr ::std::uintptr_t rva = 0xE5F26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEffect"; using Fn = Fn_UpdateEffect; };
    ::System::Void UpdateEffect(::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_UPDATEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_UPDATEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkEffectShown = ::System::Void (*)(void*, ::RPG::Client::IGridFightTraitShowEffect*, const ::MethodInfo*);
    struct Hook_MarkEffectShown { static constexpr ::std::uintptr_t rva = 0xE5F2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkEffectShown"; using Fn = Fn_MarkEffectShown; };
    ::System::Void MarkEffectShown(::RPG::Client::IGridFightTraitShowEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_MARKEFFECTSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGridFightTraitShowEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_MARKEFFECTSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShownEffects = ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShownEffects { static constexpr ::std::uintptr_t rva = 0xE5F2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownEffects"; using Fn = Fn_GetShownEffects; };
    ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* GetShownEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_GETSHOWNEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_GETSHOWNEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewAddedEffects = ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewAddedEffects { static constexpr ::std::uintptr_t rva = 0xE5F3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewAddedEffects"; using Fn = Fn_GetNewAddedEffects; };
    ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* GetNewAddedEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_GETNEWADDEDEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_GETNEWADDEDEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkAllEffectShown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllEffectShown { static constexpr ::std::uintptr_t rva = 0xE5F3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllEffectShown"; using Fn = Fn_MarkAllEffectShown; };
    ::System::Void MarkAllEffectShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_MARKALLEFFECTSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_MARKALLEFFECTSHOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clear { static constexpr ::std::uintptr_t rva = 0xE5F2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Clear"; using Fn = Fn_m_Clear; };
    ::System::Void m_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddEffects = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>*, const ::MethodInfo*);
    struct Hook_m_AddEffects { static constexpr ::std::uintptr_t rva = 0xE5F2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddEffects"; using Fn = Fn_m_AddEffects; };
    ::System::Void m_AddEffects(::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_ADDEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_ADDEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IntersectEffects = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>*, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>*, const ::MethodInfo*);
    struct Hook_m_IntersectEffects { static constexpr ::std::uintptr_t rva = 0xE5F2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IntersectEffects"; using Fn = Fn_m_IntersectEffects; };
    ::System::Void m_IntersectEffects(::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* a1, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLEEFFECT_INTERSECTEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>*, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLEEFFECT_INTERSECTEFFECTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleEffect) == 0x30, "GridFightRoleEffect size mismatch");
static_assert(offsetof(GridFightRoleEffect, m_Effects) == 0x10, "GridFightRoleEffect.m_Effects offset mismatch");
static_assert(offsetof(GridFightRoleEffect, m_Member) == 0x18, "GridFightRoleEffect.m_Member offset mismatch");
static_assert(offsetof(GridFightRoleEffect, m_NewAddedEffects) == 0x20, "GridFightRoleEffect.m_NewAddedEffects offset mismatch");
static_assert(offsetof(GridFightRoleEffect, m_ShownEffects) == 0x28, "GridFightRoleEffect.m_ShownEffects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
