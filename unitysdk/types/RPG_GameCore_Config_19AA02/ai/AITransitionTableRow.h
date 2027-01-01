#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AITRANSITIONTABLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E5520)
#define RPG_GAMECORE_AITRANSITIONTABLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3E53D0)

namespace RPG::GameCore {
namespace offsets {
struct AITransitionTableRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16014u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromDecision = 0x10u;
    static constexpr ::std::size_t kField_AvailableDecisions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E5520u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3E53D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AITransitionTableRow_TypeDefinitionIndex = 16014u;
#pragma pack(push, 1)
class AITransitionTableRow : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* FromDecision; // 0x10
    ::Il2CppArray<::System::String*>* AvailableDecisions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AITRANSITIONTABLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AITRANSITIONTABLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITransitionTableRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3E53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AITransitionTableRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AITRANSITIONTABLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AITransitionTableRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AITRANSITIONTABLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AITransitionTableRow) == 0x20, "AITransitionTableRow size mismatch");
static_assert(offsetof(AITransitionTableRow, FromDecision) == 0x10, "AITransitionTableRow.FromDecision offset mismatch");
static_assert(offsetof(AITransitionTableRow, AvailableDecisions) == 0x18, "AITransitionTableRow.AvailableDecisions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
