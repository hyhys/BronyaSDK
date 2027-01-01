#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightDragOpParamBase.h"

#define RPG_GAMECORE_GRIDFIGHTDRAGOPEQUIPSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C67F0)
#define RPG_GAMECORE_GRIDFIGHTDRAGOPEQUIPSELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7C6730)
#define RPG_GAMECORE_GRIDFIGHTDRAGOPEQUIPSELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7C6800)

namespace RPG::GameCore {
namespace offsets {
struct GridFightDragOpEquipSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20935u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EuqipID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C67F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7C6730u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7C6800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDragOpEquipSelector_TypeDefinitionIndex = 20935u;
#pragma pack(push, 1)
class GridFightDragOpEquipSelector : public ::RPG::GameCore::GridFightDragOpParamBase {
public:
    ::System::UInt32 EuqipID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPEQUIPSELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPEQUIPSELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpEquipSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7C6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDragOpEquipSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPEQUIPSELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpEquipSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPEQUIPSELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpEquipSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7C6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDragOpEquipSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDRAGOPEQUIPSELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDragOpEquipSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDRAGOPEQUIPSELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDragOpEquipSelector) == 0x18, "GridFightDragOpEquipSelector size mismatch");
static_assert(offsetof(GridFightDragOpEquipSelector, EuqipID) == 0x10, "GridFightDragOpEquipSelector.EuqipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
