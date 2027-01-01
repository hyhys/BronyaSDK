#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingConditionType.h"

#define RPG_GAMECORE_CHENLINGCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64A3C0)
#define RPG_GAMECORE_CHENLINGCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64A150)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11378u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Param1 = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_Param3 = 0x18u;
    static constexpr ::std::size_t kField_Progress = 0x1Cu;
    static constexpr ::std::size_t kField_Param2 = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x24u;
    static constexpr ::std::size_t kField_Param4 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64A3C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64A150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingConditionRow_TypeDefinitionIndex = 11378u;
#pragma pack(push, 1)
class ChenLingConditionRow : public ::Il2CppObject {
public:
    ::System::UInt32 Param1; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 Param3; // 0x18
    ::System::UInt32 Progress; // 0x1C
    ::System::UInt32 Param2; // 0x20
    ::RPG::GameCore::ChenLingConditionType Type; // 0x24
    ::System::UInt32 Param4; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGCONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGCONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGCONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGCONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingConditionRow) == 0x30, "ChenLingConditionRow size mismatch");
static_assert(offsetof(ChenLingConditionRow, Param1) == 0x10, "ChenLingConditionRow.Param1 offset mismatch");
static_assert(offsetof(ChenLingConditionRow, ID) == 0x14, "ChenLingConditionRow.ID offset mismatch");
static_assert(offsetof(ChenLingConditionRow, Param3) == 0x18, "ChenLingConditionRow.Param3 offset mismatch");
static_assert(offsetof(ChenLingConditionRow, Progress) == 0x1C, "ChenLingConditionRow.Progress offset mismatch");
static_assert(offsetof(ChenLingConditionRow, Param2) == 0x20, "ChenLingConditionRow.Param2 offset mismatch");
static_assert(offsetof(ChenLingConditionRow, Type) == 0x24, "ChenLingConditionRow.Type offset mismatch");
static_assert(offsetof(ChenLingConditionRow, Param4) == 0x28, "ChenLingConditionRow.Param4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
