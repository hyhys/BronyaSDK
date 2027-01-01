#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightDragOpParamBase.h"

#define RPG_GAMECORE_GRIDFIGHTDRAGOPGCONSUMABLESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C6F40)
#define RPG_GAMECORE_GRIDFIGHTDRAGOPGCONSUMABLESELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7C7090)
#define RPG_GAMECORE_GRIDFIGHTDRAGOPGCONSUMABLESELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7C6F50)

namespace RPG::GameCore {
namespace offsets {
struct GridFightDragOpgConsumableSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20936u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConsumableID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C6F40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7C7090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7C6F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDragOpgConsumableSelector_TypeDefinitionIndex = 20936u;
#pragma pack(push, 1)
class GridFightDragOpgConsumableSelector : public ::RPG::GameCore::GridFightDragOpParamBase {
public:
    ::System::UInt32 ConsumableID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPGCONSUMABLESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPGCONSUMABLESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpgConsumableSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7C7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDragOpgConsumableSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPGCONSUMABLESELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpgConsumableSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPGCONSUMABLESELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpgConsumableSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7C6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDragOpgConsumableSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPGCONSUMABLESELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpgConsumableSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPGCONSUMABLESELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDragOpgConsumableSelector) == 0x18, "GridFightDragOpgConsumableSelector size mismatch");
static_assert(offsetof(GridFightDragOpgConsumableSelector, ConsumableID) == 0x10, "GridFightDragOpgConsumableSelector.ConsumableID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
