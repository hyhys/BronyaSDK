#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingCardPreCheckType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingCardType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingGridStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGCARDPRECHECKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F649C30)
#define RPG_GAMECORE_CHENLINGCARDPRECHECKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F649990)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingCardPreCheckRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11393u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseCardType = 0x10u;
    static constexpr ::std::size_t kField_ConditionType = 0x14u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_UseCardID = 0x1Cu;
    static constexpr ::std::size_t kField_TargetGridType = 0x20u;
    static constexpr ::std::size_t kField_Toast = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F649C30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F649990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingCardPreCheckRow_TypeDefinitionIndex = 11393u;
#pragma pack(push, 1)
class ChenLingCardPreCheckRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingCardType UseCardType; // 0x10
    ::RPG::GameCore::ChenLingCardPreCheckType ConditionType; // 0x14
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 UseCardID; // 0x1C
    ::RPG::GameCore::ChenLingGridStatus TargetGridType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Toast; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F649C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGCARDPRECHECKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGCARDPRECHECKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingCardPreCheckRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F649990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingCardPreCheckRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGCARDPRECHECKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingCardPreCheckRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGCARDPRECHECKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingCardPreCheckRow) == 0x38, "ChenLingCardPreCheckRow size mismatch");
static_assert(offsetof(ChenLingCardPreCheckRow, UseCardType) == 0x10, "ChenLingCardPreCheckRow.UseCardType offset mismatch");
static_assert(offsetof(ChenLingCardPreCheckRow, ConditionType) == 0x14, "ChenLingCardPreCheckRow.ConditionType offset mismatch");
static_assert(offsetof(ChenLingCardPreCheckRow, ID) == 0x18, "ChenLingCardPreCheckRow.ID offset mismatch");
static_assert(offsetof(ChenLingCardPreCheckRow, UseCardID) == 0x1C, "ChenLingCardPreCheckRow.UseCardID offset mismatch");
static_assert(offsetof(ChenLingCardPreCheckRow, TargetGridType) == 0x20, "ChenLingCardPreCheckRow.TargetGridType offset mismatch");
static_assert(offsetof(ChenLingCardPreCheckRow, Toast) == 0x28, "ChenLingCardPreCheckRow.Toast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
