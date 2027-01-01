#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialFinishType.h"

#define RPG_GAMECORE_HEARTDIALCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F844BB0)
#define RPG_GAMECORE_HEARTDIALCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8449C0)

namespace RPG::GameCore {
namespace offsets {
struct HeartDialConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14245u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamUint1 = 0x10u;
    static constexpr ::std::size_t kField_ParamUint2 = 0x14u;
    static constexpr ::std::size_t kField_FinishType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_ParamUint3 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F844BB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8449C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialConditionRow_TypeDefinitionIndex = 14245u;
#pragma pack(push, 1)
class HeartDialConditionRow : public ::Il2CppObject {
public:
    ::System::UInt32 ParamUint1; // 0x10
    ::System::UInt32 ParamUint2; // 0x14
    ::RPG::GameCore::HeartDialFinishType FinishType; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 ParamUint3; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F844BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALCONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALCONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8449C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeartDialConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALCONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALCONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialConditionRow) == 0x28, "HeartDialConditionRow size mismatch");
static_assert(offsetof(HeartDialConditionRow, ParamUint1) == 0x10, "HeartDialConditionRow.ParamUint1 offset mismatch");
static_assert(offsetof(HeartDialConditionRow, ParamUint2) == 0x14, "HeartDialConditionRow.ParamUint2 offset mismatch");
static_assert(offsetof(HeartDialConditionRow, FinishType) == 0x18, "HeartDialConditionRow.FinishType offset mismatch");
static_assert(offsetof(HeartDialConditionRow, ID) == 0x1C, "HeartDialConditionRow.ID offset mismatch");
static_assert(offsetof(HeartDialConditionRow, ParamUint3) == 0x20, "HeartDialConditionRow.ParamUint3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
