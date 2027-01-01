#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREESKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F91FEE0)
#define RPG_GAMECORE_MATCHTHREESKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F91FBF0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12325u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DescFigure = 0x10u;
    static constexpr ::std::size_t kField_SkillUnchangedImg = 0x18u;
    static constexpr ::std::size_t kField_BirdSkillTrailEffectPath = 0x20u;
    static constexpr ::std::size_t kField_SkillJson = 0x28u;
    static constexpr ::std::size_t kField_SkillChargedImg = 0x30u;
    static constexpr ::std::size_t kField_Desc = 0x38u;
    static constexpr ::std::size_t kField_SkillID = 0x48u;
    static constexpr ::std::size_t kField_VideoID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F91FEE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F91FBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeSkillRow_TypeDefinitionIndex = 12325u;
#pragma pack(push, 1)
class MatchThreeSkillRow : public ::Il2CppObject {
public:
    ::System::String* DescFigure; // 0x10
    ::System::String* SkillUnchangedImg; // 0x18
    ::System::String* BirdSkillTrailEffectPath; // 0x20
    ::System::String* SkillJson; // 0x28
    ::System::String* SkillChargedImg; // 0x30
    ::RPG::Client::TextID Desc; // 0x38
    ::System::UInt32 SkillID; // 0x48
    ::System::UInt32 VideoID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F91FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREESKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREESKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F91FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREESKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREESKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeSkillRow) == 0x50, "MatchThreeSkillRow size mismatch");
static_assert(offsetof(MatchThreeSkillRow, DescFigure) == 0x10, "MatchThreeSkillRow.DescFigure offset mismatch");
static_assert(offsetof(MatchThreeSkillRow, SkillUnchangedImg) == 0x18, "MatchThreeSkillRow.SkillUnchangedImg offset mismatch");
static_assert(offsetof(MatchThreeSkillRow, BirdSkillTrailEffectPath) == 0x20, "MatchThreeSkillRow.BirdSkillTrailEffectPath offset mismatch");
static_assert(offsetof(MatchThreeSkillRow, SkillJson) == 0x28, "MatchThreeSkillRow.SkillJson offset mismatch");
static_assert(offsetof(MatchThreeSkillRow, SkillChargedImg) == 0x30, "MatchThreeSkillRow.SkillChargedImg offset mismatch");
static_assert(offsetof(MatchThreeSkillRow, Desc) == 0x38, "MatchThreeSkillRow.Desc offset mismatch");
static_assert(offsetof(MatchThreeSkillRow, SkillID) == 0x48, "MatchThreeSkillRow.SkillID offset mismatch");
static_assert(offsetof(MatchThreeSkillRow, VideoID) == 0x4C, "MatchThreeSkillRow.VideoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
