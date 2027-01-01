#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightConsumeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTCONSUMABLESCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C43F0)
#define RPG_GAMECORE_GRIDFIGHTCONSUMABLESCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C4110)

namespace RPG::GameCore {
namespace offsets {
struct GridFightConsumablesConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13887u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConsumableParamList = 0x10u;
    static constexpr ::std::size_t kField_ConsumableRule = 0x18u;
    static constexpr ::std::size_t kField_ConsumableDesc = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_IfStack = 0x34u;
    static constexpr ::std::size_t kField_IfConsume = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C43F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C4110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightConsumablesConfigRow_TypeDefinitionIndex = 13887u;
#pragma pack(push, 1)
class GridFightConsumablesConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ConsumableParamList; // 0x10
    ::RPG::GameCore::GridFightConsumeType ConsumableRule; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID ConsumableDesc; // 0x20
    ::System::UInt32 ID; // 0x30
    ::System::Boolean IfStack; // 0x34
    ::System::Boolean IfConsume; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCONSUMABLESCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCONSUMABLESCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightConsumablesConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightConsumablesConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCONSUMABLESCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightConsumablesConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCONSUMABLESCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightConsumablesConfigRow) == 0x38, "GridFightConsumablesConfigRow size mismatch");
static_assert(offsetof(GridFightConsumablesConfigRow, ConsumableParamList) == 0x10, "GridFightConsumablesConfigRow.ConsumableParamList offset mismatch");
static_assert(offsetof(GridFightConsumablesConfigRow, ConsumableRule) == 0x18, "GridFightConsumablesConfigRow.ConsumableRule offset mismatch");
static_assert(offsetof(GridFightConsumablesConfigRow, ConsumableDesc) == 0x20, "GridFightConsumablesConfigRow.ConsumableDesc offset mismatch");
static_assert(offsetof(GridFightConsumablesConfigRow, ID) == 0x30, "GridFightConsumablesConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightConsumablesConfigRow, IfStack) == 0x34, "GridFightConsumablesConfigRow.IfStack offset mismatch");
static_assert(offsetof(GridFightConsumablesConfigRow, IfConsume) == 0x35, "GridFightConsumablesConfigRow.IfConsume offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
