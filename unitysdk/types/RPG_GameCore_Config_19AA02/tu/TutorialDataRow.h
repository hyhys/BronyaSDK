#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialRestoreType.h"

#define RPG_GAMECORE_TUTORIALDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD24500)
#define RPG_GAMECORE_TUTORIALDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD23A50)

namespace RPG::GameCore {
namespace offsets {
struct TutorialDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15906u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishTriggerParams = 0x10u;
    static constexpr ::std::size_t kField_TriggerParams = 0x18u;
    static constexpr ::std::size_t kField_TutorialJsonPath = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x28u;
    static constexpr ::std::size_t kField_CanInterrupt = 0x2Cu;
    static constexpr ::std::size_t kField_TutorialID = 0x30u;
    static constexpr ::std::size_t kField_RestoreType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD24500u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD23A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialDataRow_TypeDefinitionIndex = 15906u;
#pragma pack(push, 1)
class TutorialDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* FinishTriggerParams; // 0x10
    ::Il2CppArray<::RPG::GameCore::TutorialTriggerParam*>* TriggerParams; // 0x18
    ::System::String* TutorialJsonPath; // 0x20
    ::System::UInt32 Priority; // 0x28
    ::System::Boolean CanInterrupt; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 TutorialID; // 0x30
    ::RPG::GameCore::TutorialRestoreType RestoreType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD24500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD23A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialDataRow) == 0x38, "TutorialDataRow size mismatch");
static_assert(offsetof(TutorialDataRow, FinishTriggerParams) == 0x10, "TutorialDataRow.FinishTriggerParams offset mismatch");
static_assert(offsetof(TutorialDataRow, TriggerParams) == 0x18, "TutorialDataRow.TriggerParams offset mismatch");
static_assert(offsetof(TutorialDataRow, TutorialJsonPath) == 0x20, "TutorialDataRow.TutorialJsonPath offset mismatch");
static_assert(offsetof(TutorialDataRow, Priority) == 0x28, "TutorialDataRow.Priority offset mismatch");
static_assert(offsetof(TutorialDataRow, CanInterrupt) == 0x2C, "TutorialDataRow.CanInterrupt offset mismatch");
static_assert(offsetof(TutorialDataRow, TutorialID) == 0x30, "TutorialDataRow.TutorialID offset mismatch");
static_assert(offsetof(TutorialDataRow, RestoreType) == 0x34, "TutorialDataRow.RestoreType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
