#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELLEVELVARCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F790010)
#define RPG_GAMECORE_FOURROTATEVOXELLEVELVARCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78FE70)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelLevelVarCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17560u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VarName = 0x10u;
    static constexpr ::std::size_t kField_CompareOp = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F790010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78FE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelLevelVarCondition_TypeDefinitionIndex = 17560u;
#pragma pack(push, 1)
class FourRotateVoxelLevelVarCondition : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* VarName; // 0x10
    ::RPG::GameCore::CompareType CompareOp; // 0x18
    ::System::Int16 Value; // 0x1C
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F790010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELVARCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELVARCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelVarCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelLevelVarCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELLEVELVARCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelLevelVarCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELLEVELVARCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelLevelVarCondition) == 0x20, "FourRotateVoxelLevelVarCondition size mismatch");
static_assert(offsetof(FourRotateVoxelLevelVarCondition, VarName) == 0x10, "FourRotateVoxelLevelVarCondition.VarName offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelVarCondition, CompareOp) == 0x18, "FourRotateVoxelLevelVarCondition.CompareOp offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelVarCondition, Value) == 0x1C, "FourRotateVoxelLevelVarCondition.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
