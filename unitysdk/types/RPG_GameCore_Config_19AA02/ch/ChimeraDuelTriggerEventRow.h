#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHIMERADUELTRIGGEREVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66A9A0)
#define RPG_GAMECORE_CHIMERADUELTRIGGEREVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66A800)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelTriggerEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11496u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventJsonPath = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::size_t kField_EventID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66A9A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66A800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelTriggerEventRow_TypeDefinitionIndex = 11496u;
#pragma pack(push, 1)
class ChimeraDuelTriggerEventRow : public ::Il2CppObject {
public:
    ::System::String* EventJsonPath; // 0x10
    ::Il2CppArray<::System::Single>* ParamList; // 0x18
    ::System::UInt32 Priority; // 0x20
    ::System::UInt32 EventID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELTRIGGEREVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELTRIGGEREVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelTriggerEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelTriggerEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELTRIGGEREVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelTriggerEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELTRIGGEREVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelTriggerEventRow) == 0x28, "ChimeraDuelTriggerEventRow size mismatch");
static_assert(offsetof(ChimeraDuelTriggerEventRow, EventJsonPath) == 0x10, "ChimeraDuelTriggerEventRow.EventJsonPath offset mismatch");
static_assert(offsetof(ChimeraDuelTriggerEventRow, ParamList) == 0x18, "ChimeraDuelTriggerEventRow.ParamList offset mismatch");
static_assert(offsetof(ChimeraDuelTriggerEventRow, Priority) == 0x20, "ChimeraDuelTriggerEventRow.Priority offset mismatch");
static_assert(offsetof(ChimeraDuelTriggerEventRow, EventID) == 0x24, "ChimeraDuelTriggerEventRow.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
