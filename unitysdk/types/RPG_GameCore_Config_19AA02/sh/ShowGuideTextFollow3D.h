#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWGUIDETEXTFOLLOW3D_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC397D0)
#define RPG_GAMECORE_SHOWGUIDETEXTFOLLOW3D_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC39770)
#define RPG_GAMECORE_SHOWGUIDETEXTFOLLOW3D_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FC39810)

namespace RPG::GameCore {
namespace offsets {
struct ShowGuideTextFollow3D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25451u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_GuideResID = 0x1Cu;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_AttachPoint = 0x28u;
    static constexpr ::std::size_t kField_TextPath = 0x30u;
    static constexpr ::std::size_t kField_Text = 0x38u;
    static constexpr ::std::size_t kField_ActionName = 0x40u;
    static constexpr ::std::size_t kField_Show = 0x48u;
    static constexpr ::std::size_t kField_OffsetX = 0x4Cu;
    static constexpr ::std::size_t kField_OffsetY = 0x50u;
    static constexpr ::std::size_t kField_PCGuide = 0x58u;
    static constexpr ::std::size_t kField_FollowTarget = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC397D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC39770u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FC39810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowGuideTextFollow3D_TypeDefinitionIndex = 25451u;
#pragma pack(push, 1)
class ShowGuideTextFollow3D : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 ID; // 0x18
    ::System::Int32 GuideResID; // 0x1C
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::String* AttachPoint; // 0x28
    ::System::String* TextPath; // 0x30
    ::System::String* Text; // 0x38
    ::System::String* ActionName; // 0x40
    ::System::Boolean Show; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single OffsetX; // 0x4C
    ::System::Single OffsetY; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::GameCore::GuideTextPC* PCGuide; // 0x58
    ::UnityEngine::GameObject* FollowTarget; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC397D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDETEXTFOLLOW3D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDETEXTFOLLOW3D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideTextFollow3D**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC39770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideTextFollow3D** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDETEXTFOLLOW3D_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideTextFollow3D**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDETEXTFOLLOW3D_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideTextFollow3D*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FC39810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideTextFollow3D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDETEXTFOLLOW3D_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideTextFollow3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDETEXTFOLLOW3D_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowGuideTextFollow3D) == 0x68, "ShowGuideTextFollow3D size mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, ID) == 0x18, "ShowGuideTextFollow3D.ID offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, GuideResID) == 0x1C, "ShowGuideTextFollow3D.GuideResID offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, TargetType) == 0x20, "ShowGuideTextFollow3D.TargetType offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, AttachPoint) == 0x28, "ShowGuideTextFollow3D.AttachPoint offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, TextPath) == 0x30, "ShowGuideTextFollow3D.TextPath offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, Text) == 0x38, "ShowGuideTextFollow3D.Text offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, ActionName) == 0x40, "ShowGuideTextFollow3D.ActionName offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, Show) == 0x48, "ShowGuideTextFollow3D.Show offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, OffsetX) == 0x4C, "ShowGuideTextFollow3D.OffsetX offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, OffsetY) == 0x50, "ShowGuideTextFollow3D.OffsetY offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, PCGuide) == 0x58, "ShowGuideTextFollow3D.PCGuide offset mismatch");
static_assert(offsetof(ShowGuideTextFollow3D, FollowTarget) == 0x60, "ShowGuideTextFollow3D.FollowTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
