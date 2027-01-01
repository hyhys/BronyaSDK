#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_LISTENFINDTROTTERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3EBC0)
#define RPG_GAMECORE_ST_SIDE_LISTENFINDTROTTERSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3EB80)
#define RPG_GAMECORE_ST_SIDE_LISTENFINDTROTTERSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3EBD0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_ListenFindTrotterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21118u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetBoolVariableName = 0x18u;
    static constexpr ::std::size_t kField_SetBoolVairableValue = 0x20u;
    static constexpr ::std::size_t kField_SampleRadius = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3EBC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3EB80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3EBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_ListenFindTrotterState_TypeDefinitionIndex = 21118u;
#pragma pack(push, 1)
class ST_Side_ListenFindTrotterState : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* SetBoolVariableName; // 0x18
    ::System::Boolean SetBoolVairableValue; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single SampleRadius; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_LISTENFINDTROTTERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_LISTENFINDTROTTERSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ListenFindTrotterState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_ListenFindTrotterState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_LISTENFINDTROTTERSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ListenFindTrotterState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_LISTENFINDTROTTERSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ListenFindTrotterState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_ListenFindTrotterState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_LISTENFINDTROTTERSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ListenFindTrotterState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_LISTENFINDTROTTERSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_ListenFindTrotterState) == 0x28, "ST_Side_ListenFindTrotterState size mismatch");
static_assert(offsetof(ST_Side_ListenFindTrotterState, SetBoolVariableName) == 0x18, "ST_Side_ListenFindTrotterState.SetBoolVariableName offset mismatch");
static_assert(offsetof(ST_Side_ListenFindTrotterState, SetBoolVairableValue) == 0x20, "ST_Side_ListenFindTrotterState.SetBoolVairableValue offset mismatch");
static_assert(offsetof(ST_Side_ListenFindTrotterState, SampleRadius) == 0x24, "ST_Side_ListenFindTrotterState.SampleRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
