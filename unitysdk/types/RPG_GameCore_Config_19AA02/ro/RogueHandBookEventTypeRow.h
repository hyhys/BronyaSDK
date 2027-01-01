#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEHANDBOOKEVENTTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FABE990)
#define RPG_GAMECORE_ROGUEHANDBOOKEVENTTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FABE7B0)

namespace RPG::GameCore {
namespace offsets {
struct RogueHandBookEventTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15357u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeIcon = 0x10u;
    static constexpr ::std::size_t kField_RogueHandBookEventType = 0x18u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x1Cu;
    static constexpr ::std::size_t kField_RogueEventTypeTitle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FABE990u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FABE7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandBookEventTypeRow_TypeDefinitionIndex = 15357u;
#pragma pack(push, 1)
class RogueHandBookEventTypeRow : public ::Il2CppObject {
public:
    ::System::String* TypeIcon; // 0x10
    ::System::UInt32 RogueHandBookEventType; // 0x18
    ::System::UInt32 ActivityModuleID; // 0x1C
    ::RPG::Client::TextID RogueEventTypeTitle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FABE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEHANDBOOKEVENTTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEHANDBOOKEVENTTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueHandBookEventTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FABE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueHandBookEventTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEHANDBOOKEVENTTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueHandBookEventTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEHANDBOOKEVENTTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandBookEventTypeRow) == 0x30, "RogueHandBookEventTypeRow size mismatch");
static_assert(offsetof(RogueHandBookEventTypeRow, TypeIcon) == 0x10, "RogueHandBookEventTypeRow.TypeIcon offset mismatch");
static_assert(offsetof(RogueHandBookEventTypeRow, RogueHandBookEventType) == 0x18, "RogueHandBookEventTypeRow.RogueHandBookEventType offset mismatch");
static_assert(offsetof(RogueHandBookEventTypeRow, ActivityModuleID) == 0x1C, "RogueHandBookEventTypeRow.ActivityModuleID offset mismatch");
static_assert(offsetof(RogueHandBookEventTypeRow, RogueEventTypeTitle) == 0x20, "RogueHandBookEventTypeRow.RogueEventTypeTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
