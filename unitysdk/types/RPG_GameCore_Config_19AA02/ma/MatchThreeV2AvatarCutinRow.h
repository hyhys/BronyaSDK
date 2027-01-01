#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2AVATARCUTINROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F920340)
#define RPG_GAMECORE_MATCHTHREEV2AVATARCUTINROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F920140)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2AvatarCutinRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12374u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_MaxTriggerNum = 0x18u;
    static constexpr ::std::size_t kField_CutinID = 0x1Cu;
    static constexpr ::std::size_t kField_TalkText = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F920340u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F920140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2AvatarCutinRow_TypeDefinitionIndex = 12374u;
#pragma pack(push, 1)
class MatchThreeV2AvatarCutinRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::UInt32 MaxTriggerNum; // 0x18
    ::System::UInt32 CutinID; // 0x1C
    ::RPG::Client::TextID TalkText; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F920340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2AVATARCUTINROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2AVATARCUTINROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2AvatarCutinRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F920140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2AvatarCutinRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2AVATARCUTINROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2AvatarCutinRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2AVATARCUTINROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2AvatarCutinRow) == 0x30, "MatchThreeV2AvatarCutinRow size mismatch");
static_assert(offsetof(MatchThreeV2AvatarCutinRow, ImagePath) == 0x10, "MatchThreeV2AvatarCutinRow.ImagePath offset mismatch");
static_assert(offsetof(MatchThreeV2AvatarCutinRow, MaxTriggerNum) == 0x18, "MatchThreeV2AvatarCutinRow.MaxTriggerNum offset mismatch");
static_assert(offsetof(MatchThreeV2AvatarCutinRow, CutinID) == 0x1C, "MatchThreeV2AvatarCutinRow.CutinID offset mismatch");
static_assert(offsetof(MatchThreeV2AvatarCutinRow, TalkText) == 0x20, "MatchThreeV2AvatarCutinRow.TalkText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
