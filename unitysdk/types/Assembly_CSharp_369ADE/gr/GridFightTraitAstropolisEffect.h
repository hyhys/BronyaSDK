#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE664A00)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_ADDGETREWARDCONSUMABLECALLBACK_OFFSET UNITYSDK_OFFSET(0xE664D10)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_CLEARCALLBACK_OFFSET UNITYSDK_OFFSET(0xE664D60)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitAstropolisEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68420u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnGetRewardConsumable = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE664A00u;
    static constexpr ::std::uintptr_t kRva_AddGetRewardConsumableCallback = 0xE664D10u;
    static constexpr ::std::uintptr_t kRva_ClearCallback = 0xE664D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitAstropolisEffect_TypeDefinitionIndex = 68420u;
#pragma pack(push, 1)
class GridFightTraitAstropolisEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using GridFightTraitAstropolisRewardSummarizer = ::RPG::Client::GridFightTraitAstropolisEffect__GridFightTraitAstropolisRewardSummarizer;
    ::Il2CppObject* m_OnGetRewardConsumable; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE664A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddGetRewardConsumableCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddGetRewardConsumableCallback { static constexpr ::std::uintptr_t rva = 0xE664D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGetRewardConsumableCallback"; using Fn = Fn_AddGetRewardConsumableCallback; };
    ::System::Void AddGetRewardConsumableCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_ADDGETREWARDCONSUMABLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_ADDGETREWARDCONSUMABLECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCallback { static constexpr ::std::uintptr_t rva = 0xE664D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCallback"; using Fn = Fn_ClearCallback; };
    ::System::Void ClearCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_CLEARCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISEFFECT_CLEARCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitAstropolisEffect) == 0x38, "GridFightTraitAstropolisEffect size mismatch");
static_assert(offsetof(GridFightTraitAstropolisEffect, m_OnGetRewardConsumable) == 0x30, "GridFightTraitAstropolisEffect.m_OnGetRewardConsumable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
