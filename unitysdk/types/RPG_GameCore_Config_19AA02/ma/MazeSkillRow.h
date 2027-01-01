#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAZESKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F936560)
#define RPG_GAMECORE_MAZESKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F935D30)

namespace RPG::GameCore {
namespace offsets {
struct MazeSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13021u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x18u;
    static constexpr ::std::size_t kField_MPCost = 0x1Cu;
    static constexpr ::std::size_t kField_MazeSkilltype = 0x20u;
    static constexpr ::std::size_t kField_RelatedAvatarSkill = 0x24u;
    static constexpr ::std::size_t kField_MazeSkillName = 0x28u;
    static constexpr ::std::size_t kField_MazeSkillId = 0x38u;
    static constexpr ::std::size_t kField_MazeSkillDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F936560u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F935D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeSkillRow_TypeDefinitionIndex = 13021u;
#pragma pack(push, 1)
class MazeSkillRow : public ::Il2CppObject {
public:
    ::System::String* SkillTriggerKey; // 0x10
    ::System::UInt32 Priority; // 0x18
    ::System::UInt32 MPCost; // 0x1C
    ::System::UInt32 MazeSkilltype; // 0x20
    ::System::UInt32 RelatedAvatarSkill; // 0x24
    ::RPG::Client::TextID MazeSkillName; // 0x28
    ::System::UInt32 MazeSkillId; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID MazeSkillDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F936560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZESKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZESKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F935D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZESKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZESKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeSkillRow) == 0x50, "MazeSkillRow size mismatch");
static_assert(offsetof(MazeSkillRow, SkillTriggerKey) == 0x10, "MazeSkillRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(MazeSkillRow, Priority) == 0x18, "MazeSkillRow.Priority offset mismatch");
static_assert(offsetof(MazeSkillRow, MPCost) == 0x1C, "MazeSkillRow.MPCost offset mismatch");
static_assert(offsetof(MazeSkillRow, MazeSkilltype) == 0x20, "MazeSkillRow.MazeSkilltype offset mismatch");
static_assert(offsetof(MazeSkillRow, RelatedAvatarSkill) == 0x24, "MazeSkillRow.RelatedAvatarSkill offset mismatch");
static_assert(offsetof(MazeSkillRow, MazeSkillName) == 0x28, "MazeSkillRow.MazeSkillName offset mismatch");
static_assert(offsetof(MazeSkillRow, MazeSkillId) == 0x38, "MazeSkillRow.MazeSkillId offset mismatch");
static_assert(offsetof(MazeSkillRow, MazeSkillDesc) == 0x40, "MazeSkillRow.MazeSkillDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
