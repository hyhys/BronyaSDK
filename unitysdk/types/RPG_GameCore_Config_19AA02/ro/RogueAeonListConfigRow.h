#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEAEONLISTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA97FC0)
#define RPG_GAMECORE_ROGUEAEONLISTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA97E40)

namespace RPG::GameCore {
namespace offsets {
struct RogueAeonListConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15369u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueAeonID = 0x10u;
    static constexpr ::std::size_t kField_Sort = 0x14u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x18u;
    static constexpr ::std::size_t kField_DisplayID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA97FC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA97E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAeonListConfigRow_TypeDefinitionIndex = 15369u;
#pragma pack(push, 1)
class RogueAeonListConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 RogueAeonID; // 0x10
    ::System::UInt32 Sort; // 0x14
    ::System::UInt32 ActivityModuleID; // 0x18
    ::System::UInt32 DisplayID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA97FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONLISTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONLISTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonListConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA97E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAeonListConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONLISTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonListConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONLISTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAeonListConfigRow) == 0x20, "RogueAeonListConfigRow size mismatch");
static_assert(offsetof(RogueAeonListConfigRow, RogueAeonID) == 0x10, "RogueAeonListConfigRow.RogueAeonID offset mismatch");
static_assert(offsetof(RogueAeonListConfigRow, Sort) == 0x14, "RogueAeonListConfigRow.Sort offset mismatch");
static_assert(offsetof(RogueAeonListConfigRow, ActivityModuleID) == 0x18, "RogueAeonListConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(RogueAeonListConfigRow, DisplayID) == 0x1C, "RogueAeonListConfigRow.DisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
