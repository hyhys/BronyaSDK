#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveSpineAnimTriggerType.h"

#define RPG_GAMECORE_IDLELIVESPINECLTRIGGERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86D0D0)
#define RPG_GAMECORE_IDLELIVESPINECLTRIGGERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86CF90)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveSpineCLTriggerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12240u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerType = 0x10u;
    static constexpr ::std::size_t kField_TriggerID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86D0D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86CF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSpineCLTriggerRow_TypeDefinitionIndex = 12240u;
#pragma pack(push, 1)
class IdleLiveSpineCLTriggerRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::IdleLiveSpineAnimTriggerType TriggerType; // 0x10
    ::System::UInt32 TriggerID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPINECLTRIGGERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPINECLTRIGGERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpineCLTriggerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSpineCLTriggerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPINECLTRIGGERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpineCLTriggerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPINECLTRIGGERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSpineCLTriggerRow) == 0x18, "IdleLiveSpineCLTriggerRow size mismatch");
static_assert(offsetof(IdleLiveSpineCLTriggerRow, TriggerType) == 0x10, "IdleLiveSpineCLTriggerRow.TriggerType offset mismatch");
static_assert(offsetof(IdleLiveSpineCLTriggerRow, TriggerID) == 0x14, "IdleLiveSpineCLTriggerRow.TriggerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
