#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_LISTENFINDTREASURESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3E9B0)
#define RPG_GAMECORE_ST_SIDE_LISTENFINDTREASURESTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3E970)
#define RPG_GAMECORE_ST_SIDE_LISTENFINDTREASURESTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3E9C0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_ListenFindTreasureState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21117u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetBoolVariableName = 0x18u;
    static constexpr ::std::size_t kField_SetBoolVairableValue = 0x20u;
    static constexpr ::std::size_t kField_SampleRadius = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3E9B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3E970u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3E9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_ListenFindTreasureState_TypeDefinitionIndex = 21117u;
#pragma pack(push, 1)
class ST_Side_ListenFindTreasureState : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* SetBoolVariableName; // 0x18
    ::System::Boolean SetBoolVairableValue; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single SampleRadius; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_LISTENFINDTREASURESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_LISTENFINDTREASURESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ListenFindTreasureState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_ListenFindTreasureState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_LISTENFINDTREASURESTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ListenFindTreasureState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_LISTENFINDTREASURESTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ListenFindTreasureState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_ListenFindTreasureState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_LISTENFINDTREASURESTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ListenFindTreasureState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_LISTENFINDTREASURESTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_ListenFindTreasureState) == 0x28, "ST_Side_ListenFindTreasureState size mismatch");
static_assert(offsetof(ST_Side_ListenFindTreasureState, SetBoolVariableName) == 0x18, "ST_Side_ListenFindTreasureState.SetBoolVariableName offset mismatch");
static_assert(offsetof(ST_Side_ListenFindTreasureState, SetBoolVairableValue) == 0x20, "ST_Side_ListenFindTreasureState.SetBoolVairableValue offset mismatch");
static_assert(offsetof(ST_Side_ListenFindTreasureState, SampleRadius) == 0x24, "ST_Side_ListenFindTreasureState.SampleRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
