#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPreparationEffectType.h"

#define RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D8EB0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CREATEROLECRAFTEQUIPAFTERBATTLE_OFFSET UNITYSDK_OFFSET(0xE5D8AE0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CREATEPETPALBONUS_OFFSET UNITYSDK_OFFSET(0xE5D8F80)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CREATEADDTRAITBONUSPROGRESS_OFFSET UNITYSDK_OFFSET(0xE5D9130)

namespace RPG::Client {
namespace offsets {
struct GridFightPreparationEffectEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67214u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Payload = 0x10u;
    static constexpr ::std::size_t kField_EffectType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D8EB0u;
    static constexpr ::std::uintptr_t kRva_CreateRoleCraftEquipAfterBattle = 0xE5D8AE0u;
    static constexpr ::std::uintptr_t kRva_CreatePetPalBonus = 0xE5D8F80u;
    static constexpr ::std::uintptr_t kRva_CreateAddTraitBonusProgress = 0xE5D9130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPreparationEffectEvent_TypeDefinitionIndex = 67214u;
#pragma pack(push, 1)
class GridFightPreparationEffectEvent : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightPreparationEffectEvent__u_u_c;
    ::RPG::Client::GridFightPreparationEffectPayload* Payload; // 0x10
    ::RPG::Client::GridFightPreparationEffectType EffectType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateRoleCraftEquipAfterBattle = ::RPG::Client::GridFightPreparationEffectEvent* (*)(const ::MethodInfo*);
    struct Hook_CreateRoleCraftEquipAfterBattle { static constexpr ::std::uintptr_t rva = 0xE5D8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRoleCraftEquipAfterBattle"; using Fn = Fn_CreateRoleCraftEquipAfterBattle; };
    static ::RPG::Client::GridFightPreparationEffectEvent* CreateRoleCraftEquipAfterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CREATEROLECRAFTEQUIPAFTERBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPreparationEffectEvent* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CREATEROLECRAFTEQUIPAFTERBATTLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreatePetPalBonus = ::RPG::Client::GridFightPreparationEffectEvent* (*)(::System::UInt32, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_CreatePetPalBonus { static constexpr ::std::uintptr_t rva = 0xE5D8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePetPalBonus"; using Fn = Fn_CreatePetPalBonus; };
    static ::RPG::Client::GridFightPreparationEffectEvent* CreatePetPalBonus(::System::UInt32 a1, ::RPG::Client::GridFightBonusResultData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CREATEPETPALBONUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPreparationEffectEvent* (*)(::System::UInt32, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CREATEPETPALBONUS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAddTraitBonusProgress = ::RPG::Client::GridFightPreparationEffectEvent* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAddTraitBonusProgress { static constexpr ::std::uintptr_t rva = 0xE5D9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAddTraitBonusProgress"; using Fn = Fn_CreateAddTraitBonusProgress; };
    static ::RPG::Client::GridFightPreparationEffectEvent* CreateAddTraitBonusProgress(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CREATEADDTRAITBONUSPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPreparationEffectEvent* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTEVENT_CREATEADDTRAITBONUSPROGRESS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPreparationEffectEvent) == 0x20, "GridFightPreparationEffectEvent size mismatch");
static_assert(offsetof(GridFightPreparationEffectEvent, Payload) == 0x10, "GridFightPreparationEffectEvent.Payload offset mismatch");
static_assert(offsetof(GridFightPreparationEffectEvent, EffectType) == 0x18, "GridFightPreparationEffectEvent.EffectType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
