#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleBuffConditionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleBuffOperationType.h"

#define RPG_GAMECORE_MARBLEBUFFCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FC4D0)
#define RPG_GAMECORE_MARBLEBUFFCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8FC2B0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleBuffConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12304u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_OperationType = 0x18u;
    static constexpr ::std::size_t kField_DrawTypeParameter = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_DrawType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FC4D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8FC2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBuffConditionRow_TypeDefinitionIndex = 12304u;
#pragma pack(push, 1)
class MarbleBuffConditionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::RPG::GameCore::MarbleBuffOperationType OperationType; // 0x18
    ::System::Single DrawTypeParameter; // 0x1C
    ::System::UInt32 ID; // 0x20
    ::RPG::GameCore::MarbleBuffConditionType DrawType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBUFFCONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBUFFCONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleBuffConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8FC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleBuffConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBUFFCONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleBuffConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBUFFCONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBuffConditionRow) == 0x28, "MarbleBuffConditionRow size mismatch");
static_assert(offsetof(MarbleBuffConditionRow, ParamList) == 0x10, "MarbleBuffConditionRow.ParamList offset mismatch");
static_assert(offsetof(MarbleBuffConditionRow, OperationType) == 0x18, "MarbleBuffConditionRow.OperationType offset mismatch");
static_assert(offsetof(MarbleBuffConditionRow, DrawTypeParameter) == 0x1C, "MarbleBuffConditionRow.DrawTypeParameter offset mismatch");
static_assert(offsetof(MarbleBuffConditionRow, ID) == 0x20, "MarbleBuffConditionRow.ID offset mismatch");
static_assert(offsetof(MarbleBuffConditionRow, DrawType) == 0x24, "MarbleBuffConditionRow.DrawType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
