#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWGUIDETEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC391B0)
#define RPG_GAMECORE_SHOWGUIDETEXT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC39150)
#define RPG_GAMECORE_SHOWGUIDETEXT_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FC391F0)

namespace RPG::GameCore {
namespace offsets {
struct ShowGuideText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25445u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_GuideResID = 0x1Cu;
    static constexpr ::std::size_t kField_Path = 0x20u;
    static constexpr ::std::size_t kField_NodeID = 0x28u;
    static constexpr ::std::size_t kField_Show = 0x30u;
    static constexpr ::std::size_t kField_TextPath = 0x38u;
    static constexpr ::std::size_t kField_Text = 0x40u;
    static constexpr ::std::size_t kField_ActionName = 0x48u;
    static constexpr ::std::size_t kField_CopyAnchorAndSale = 0x50u;
    static constexpr ::std::size_t kField_Follow = 0x51u;
    static constexpr ::std::size_t kField_Is3DObject = 0x52u;
    static constexpr ::std::size_t kField_PlayFadeOut = 0x53u;
    static constexpr ::std::size_t kField_OffsetX = 0x54u;
    static constexpr ::std::size_t kField_OffsetY = 0x58u;
    static constexpr ::std::size_t kField_PCGuide = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC391B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC39150u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FC391F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowGuideText_TypeDefinitionIndex = 25445u;
#pragma pack(push, 1)
class ShowGuideText : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 ID; // 0x18
    ::System::Int32 GuideResID; // 0x1C
    ::System::String* Path; // 0x20
    ::System::String* NodeID; // 0x28
    ::System::Boolean Show; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* TextPath; // 0x38
    ::System::String* Text; // 0x40
    ::System::String* ActionName; // 0x48
    ::System::Boolean CopyAnchorAndSale; // 0x50
    ::System::Boolean Follow; // 0x51
    ::System::Boolean Is3DObject; // 0x52
    ::System::Boolean PlayFadeOut; // 0x53
    ::System::Single OffsetX; // 0x54
    ::System::Single OffsetY; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::GameCore::GuideTextPC* PCGuide; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC391B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDETEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDETEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideText**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC39150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideText** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDETEXT_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideText**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDETEXT_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideText*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FC391F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDETEXT_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDETEXT_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowGuideText) == 0x68, "ShowGuideText size mismatch");
static_assert(offsetof(ShowGuideText, ID) == 0x18, "ShowGuideText.ID offset mismatch");
static_assert(offsetof(ShowGuideText, GuideResID) == 0x1C, "ShowGuideText.GuideResID offset mismatch");
static_assert(offsetof(ShowGuideText, Path) == 0x20, "ShowGuideText.Path offset mismatch");
static_assert(offsetof(ShowGuideText, NodeID) == 0x28, "ShowGuideText.NodeID offset mismatch");
static_assert(offsetof(ShowGuideText, Show) == 0x30, "ShowGuideText.Show offset mismatch");
static_assert(offsetof(ShowGuideText, TextPath) == 0x38, "ShowGuideText.TextPath offset mismatch");
static_assert(offsetof(ShowGuideText, Text) == 0x40, "ShowGuideText.Text offset mismatch");
static_assert(offsetof(ShowGuideText, ActionName) == 0x48, "ShowGuideText.ActionName offset mismatch");
static_assert(offsetof(ShowGuideText, CopyAnchorAndSale) == 0x50, "ShowGuideText.CopyAnchorAndSale offset mismatch");
static_assert(offsetof(ShowGuideText, Follow) == 0x51, "ShowGuideText.Follow offset mismatch");
static_assert(offsetof(ShowGuideText, Is3DObject) == 0x52, "ShowGuideText.Is3DObject offset mismatch");
static_assert(offsetof(ShowGuideText, PlayFadeOut) == 0x53, "ShowGuideText.PlayFadeOut offset mismatch");
static_assert(offsetof(ShowGuideText, OffsetX) == 0x54, "ShowGuideText.OffsetX offset mismatch");
static_assert(offsetof(ShowGuideText, OffsetY) == 0x58, "ShowGuideText.OffsetY offset mismatch");
static_assert(offsetof(ShowGuideText, PCGuide) == 0x60, "ShowGuideText.PCGuide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
