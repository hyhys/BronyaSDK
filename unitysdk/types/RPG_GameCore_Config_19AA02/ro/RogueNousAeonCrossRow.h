#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUENOUSAEONCROSSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAD6450)
#define RPG_GAMECORE_ROGUENOUSAEONCROSSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAD6260)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousAeonCrossRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15445u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffGroup = 0x10u;
    static constexpr ::std::size_t kField_SubAeonID = 0x14u;
    static constexpr ::std::size_t kField_MainAeonNum = 0x18u;
    static constexpr ::std::size_t kField_SubAeonNum = 0x1Cu;
    static constexpr ::std::size_t kField_MainAeonID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAD6450u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAD6260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousAeonCrossRow_TypeDefinitionIndex = 15445u;
#pragma pack(push, 1)
class RogueNousAeonCrossRow : public ::Il2CppObject {
public:
    ::System::UInt32 BuffGroup; // 0x10
    ::System::UInt32 SubAeonID; // 0x14
    ::System::UInt32 MainAeonNum; // 0x18
    ::System::UInt32 SubAeonNum; // 0x1C
    ::System::UInt32 MainAeonID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAD6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSAEONCROSSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSAEONCROSSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousAeonCrossRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAD6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousAeonCrossRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSAEONCROSSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousAeonCrossRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSAEONCROSSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousAeonCrossRow) == 0x28, "RogueNousAeonCrossRow size mismatch");
static_assert(offsetof(RogueNousAeonCrossRow, BuffGroup) == 0x10, "RogueNousAeonCrossRow.BuffGroup offset mismatch");
static_assert(offsetof(RogueNousAeonCrossRow, SubAeonID) == 0x14, "RogueNousAeonCrossRow.SubAeonID offset mismatch");
static_assert(offsetof(RogueNousAeonCrossRow, MainAeonNum) == 0x18, "RogueNousAeonCrossRow.MainAeonNum offset mismatch");
static_assert(offsetof(RogueNousAeonCrossRow, SubAeonNum) == 0x1C, "RogueNousAeonCrossRow.SubAeonNum offset mismatch");
static_assert(offsetof(RogueNousAeonCrossRow, MainAeonID) == 0x20, "RogueNousAeonCrossRow.MainAeonID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
