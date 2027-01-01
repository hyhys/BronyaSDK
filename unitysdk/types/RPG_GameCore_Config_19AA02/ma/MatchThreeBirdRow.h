#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEBIRDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F919600)
#define RPG_GAMECORE_MATCHTHREEBIRDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9190D0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeBirdRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12323u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_FaceMat = 0x20u;
    static constexpr ::std::size_t kField_ModelPath = 0x28u;
    static constexpr ::std::size_t kField_BirdDesc = 0x30u;
    static constexpr ::std::size_t kField_BirdName = 0x40u;
    static constexpr ::std::size_t kField_WinEmo = 0x50u;
    static constexpr ::std::size_t kField_SkillID = 0x54u;
    static constexpr ::std::size_t kField_BirdID = 0x58u;
    static constexpr ::std::size_t kField_DefaultEmo = 0x5Cu;
    static constexpr ::std::size_t kField_LoseEmo = 0x60u;
    static constexpr ::std::size_t kField_DrawEmo = 0x64u;
    static constexpr ::std::size_t kField_IsShow = 0x68u;
    static constexpr ::std::size_t kField_GuideID = 0x6Cu;
    static constexpr ::std::size_t kField_UnlockLevel = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F919600u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9190D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBirdRow_TypeDefinitionIndex = 12323u;
#pragma pack(push, 1)
class MatchThreeBirdRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::String* FaceMat; // 0x20
    ::System::String* ModelPath; // 0x28
    ::RPG::Client::TextID BirdDesc; // 0x30
    ::RPG::Client::TextID BirdName; // 0x40
    ::System::UInt32 WinEmo; // 0x50
    ::System::UInt32 SkillID; // 0x54
    ::System::UInt32 BirdID; // 0x58
    ::System::UInt32 DefaultEmo; // 0x5C
    ::System::UInt32 LoseEmo; // 0x60
    ::System::UInt32 DrawEmo; // 0x64
    ::System::Boolean IsShow; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::UInt32 GuideID; // 0x6C
    ::System::UInt32 UnlockLevel; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F919600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEBIRDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEBIRDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeBirdRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9190D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeBirdRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEBIRDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeBirdRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEBIRDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBirdRow) == 0x78, "MatchThreeBirdRow size mismatch");
static_assert(offsetof(MatchThreeBirdRow, IconPath) == 0x10, "MatchThreeBirdRow.IconPath offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, ImagePath) == 0x18, "MatchThreeBirdRow.ImagePath offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, FaceMat) == 0x20, "MatchThreeBirdRow.FaceMat offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, ModelPath) == 0x28, "MatchThreeBirdRow.ModelPath offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, BirdDesc) == 0x30, "MatchThreeBirdRow.BirdDesc offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, BirdName) == 0x40, "MatchThreeBirdRow.BirdName offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, WinEmo) == 0x50, "MatchThreeBirdRow.WinEmo offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, SkillID) == 0x54, "MatchThreeBirdRow.SkillID offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, BirdID) == 0x58, "MatchThreeBirdRow.BirdID offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, DefaultEmo) == 0x5C, "MatchThreeBirdRow.DefaultEmo offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, LoseEmo) == 0x60, "MatchThreeBirdRow.LoseEmo offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, DrawEmo) == 0x64, "MatchThreeBirdRow.DrawEmo offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, IsShow) == 0x68, "MatchThreeBirdRow.IsShow offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, GuideID) == 0x6C, "MatchThreeBirdRow.GuideID offset mismatch");
static_assert(offsetof(MatchThreeBirdRow, UnlockLevel) == 0x70, "MatchThreeBirdRow.UnlockLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
