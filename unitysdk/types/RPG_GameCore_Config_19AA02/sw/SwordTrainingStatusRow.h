#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGSTATUSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA7C30)
#define RPG_GAMECORE_SWORDTRAININGSTATUSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA74E0)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingStatusRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12860u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatusOutLineIcon = 0x10u;
    static constexpr ::std::size_t kField_StatusIcon = 0x18u;
    static constexpr ::std::size_t kField_InitialValue = 0x20u;
    static constexpr ::std::size_t kField_StatusName = 0x28u;
    static constexpr ::std::size_t kField_MaximumValue = 0x38u;
    static constexpr ::std::size_t kField_StatusID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA7C30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA74E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStatusRow_TypeDefinitionIndex = 12860u;
#pragma pack(push, 1)
class SwordTrainingStatusRow : public ::Il2CppObject {
public:
    ::System::String* StatusOutLineIcon; // 0x10
    ::System::String* StatusIcon; // 0x18
    ::System::UInt32 InitialValue; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID StatusName; // 0x28
    ::System::UInt32 MaximumValue; // 0x38
    ::System::UInt32 StatusID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStatusRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingStatusRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTATUSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStatusRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTATUSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStatusRow) == 0x40, "SwordTrainingStatusRow size mismatch");
static_assert(offsetof(SwordTrainingStatusRow, StatusOutLineIcon) == 0x10, "SwordTrainingStatusRow.StatusOutLineIcon offset mismatch");
static_assert(offsetof(SwordTrainingStatusRow, StatusIcon) == 0x18, "SwordTrainingStatusRow.StatusIcon offset mismatch");
static_assert(offsetof(SwordTrainingStatusRow, InitialValue) == 0x20, "SwordTrainingStatusRow.InitialValue offset mismatch");
static_assert(offsetof(SwordTrainingStatusRow, StatusName) == 0x28, "SwordTrainingStatusRow.StatusName offset mismatch");
static_assert(offsetof(SwordTrainingStatusRow, MaximumValue) == 0x38, "SwordTrainingStatusRow.MaximumValue offset mismatch");
static_assert(offsetof(SwordTrainingStatusRow, StatusID) == 0x3C, "SwordTrainingStatusRow.StatusID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
