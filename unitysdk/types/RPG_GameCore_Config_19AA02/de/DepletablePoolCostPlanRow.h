#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DEPLETABLEPOOLCOSTPLANROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CE1D0)
#define RPG_GAMECORE_DEPLETABLEPOOLCOSTPLANROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6CDB70)

namespace RPG::GameCore {
namespace offsets {
struct DepletablePoolCostPlanRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13567u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CostPlanID = 0x10u;
    static constexpr ::std::size_t kField_CostItemNum = 0x14u;
    static constexpr ::std::size_t kField_DrawIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CE1D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6CDB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepletablePoolCostPlanRow_TypeDefinitionIndex = 13567u;
#pragma pack(push, 1)
class DepletablePoolCostPlanRow : public ::Il2CppObject {
public:
    ::System::UInt32 CostPlanID; // 0x10
    ::System::UInt32 CostItemNum; // 0x14
    ::System::UInt32 DrawIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLETABLEPOOLCOSTPLANROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLETABLEPOOLCOSTPLANROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DepletablePoolCostPlanRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6CDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DepletablePoolCostPlanRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLETABLEPOOLCOSTPLANROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DepletablePoolCostPlanRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLETABLEPOOLCOSTPLANROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepletablePoolCostPlanRow) == 0x20, "DepletablePoolCostPlanRow size mismatch");
static_assert(offsetof(DepletablePoolCostPlanRow, CostPlanID) == 0x10, "DepletablePoolCostPlanRow.CostPlanID offset mismatch");
static_assert(offsetof(DepletablePoolCostPlanRow, CostItemNum) == 0x14, "DepletablePoolCostPlanRow.CostItemNum offset mismatch");
static_assert(offsetof(DepletablePoolCostPlanRow, DrawIndex) == 0x18, "DepletablePoolCostPlanRow.DrawIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
