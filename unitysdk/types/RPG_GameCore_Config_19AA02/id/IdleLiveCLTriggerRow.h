#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveCLTriggerType.h"

#define RPG_GAMECORE_IDLELIVECLTRIGGERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F865BE0)
#define RPG_GAMECORE_IDLELIVECLTRIGGERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F865A50)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveCLTriggerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12155u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_TriggerID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F865BE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F865A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveCLTriggerRow_TypeDefinitionIndex = 12155u;
#pragma pack(push, 1)
class IdleLiveCLTriggerRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* ParamList; // 0x10
    ::RPG::GameCore::IdleLiveCLTriggerType Type; // 0x18
    ::System::UInt32 TriggerID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F865BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECLTRIGGERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECLTRIGGERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveCLTriggerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F865A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveCLTriggerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECLTRIGGERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveCLTriggerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECLTRIGGERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveCLTriggerRow) == 0x20, "IdleLiveCLTriggerRow size mismatch");
static_assert(offsetof(IdleLiveCLTriggerRow, ParamList) == 0x10, "IdleLiveCLTriggerRow.ParamList offset mismatch");
static_assert(offsetof(IdleLiveCLTriggerRow, Type) == 0x18, "IdleLiveCLTriggerRow.Type offset mismatch");
static_assert(offsetof(IdleLiveCLTriggerRow, TriggerID) == 0x1C, "IdleLiveCLTriggerRow.TriggerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
