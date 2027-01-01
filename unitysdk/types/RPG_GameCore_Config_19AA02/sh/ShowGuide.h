#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWGUIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC37400)
#define RPG_GAMECORE_SHOWGUIDE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC373C0)
#define RPG_GAMECORE_SHOWGUIDE_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FC37410)

namespace RPG::GameCore {
namespace offsets {
struct ShowGuide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25448u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_GuideResID = 0x1Cu;
    static constexpr ::std::size_t kField_Path = 0x20u;
    static constexpr ::std::size_t kField_NodeID = 0x28u;
    static constexpr ::std::size_t kField_Show = 0x30u;
    static constexpr ::std::size_t kField_CopyAnchorAndSale = 0x31u;
    static constexpr ::std::size_t kField_Follow = 0x32u;
    static constexpr ::std::size_t kField_UseOriginRatio = 0x33u;
    static constexpr ::std::size_t kField_Is3DObject = 0x34u;
    static constexpr ::std::size_t kField_PlayFadeOut = 0x35u;
    static constexpr ::std::size_t kField_OffsetX = 0x38u;
    static constexpr ::std::size_t kField_OffsetY = 0x3Cu;
    static constexpr ::std::size_t kField_Scale = 0x40u;
    static constexpr ::std::size_t kField_Animation = 0x48u;
    static constexpr ::std::size_t kField_PCGuide = 0x50u;
    static constexpr ::std::size_t kField_AnimConfig = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC37400u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC373C0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FC37410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowGuide_TypeDefinitionIndex = 25448u;
#pragma pack(push, 1)
class ShowGuide : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 ID; // 0x18
    ::System::Int32 GuideResID; // 0x1C
    ::System::String* Path; // 0x20
    ::System::String* NodeID; // 0x28
    ::System::Boolean Show; // 0x30
    ::System::Boolean CopyAnchorAndSale; // 0x31
    ::System::Boolean Follow; // 0x32
    ::System::Boolean UseOriginRatio; // 0x33
    ::System::Boolean Is3DObject; // 0x34
    ::System::Boolean PlayFadeOut; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Single OffsetX; // 0x38
    ::System::Single OffsetY; // 0x3C
    ::System::Single Scale; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* Animation; // 0x48
    ::RPG::GameCore::GuidePC* PCGuide; // 0x50
    ::RPG::GameCore::TutorialAnimConfig* AnimConfig; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC37400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuide**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC373C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuide** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuide**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuide*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FC37410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuide* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDE_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuide*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDE_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowGuide) == 0x60, "ShowGuide size mismatch");
static_assert(offsetof(ShowGuide, ID) == 0x18, "ShowGuide.ID offset mismatch");
static_assert(offsetof(ShowGuide, GuideResID) == 0x1C, "ShowGuide.GuideResID offset mismatch");
static_assert(offsetof(ShowGuide, Path) == 0x20, "ShowGuide.Path offset mismatch");
static_assert(offsetof(ShowGuide, NodeID) == 0x28, "ShowGuide.NodeID offset mismatch");
static_assert(offsetof(ShowGuide, Show) == 0x30, "ShowGuide.Show offset mismatch");
static_assert(offsetof(ShowGuide, CopyAnchorAndSale) == 0x31, "ShowGuide.CopyAnchorAndSale offset mismatch");
static_assert(offsetof(ShowGuide, Follow) == 0x32, "ShowGuide.Follow offset mismatch");
static_assert(offsetof(ShowGuide, UseOriginRatio) == 0x33, "ShowGuide.UseOriginRatio offset mismatch");
static_assert(offsetof(ShowGuide, Is3DObject) == 0x34, "ShowGuide.Is3DObject offset mismatch");
static_assert(offsetof(ShowGuide, PlayFadeOut) == 0x35, "ShowGuide.PlayFadeOut offset mismatch");
static_assert(offsetof(ShowGuide, OffsetX) == 0x38, "ShowGuide.OffsetX offset mismatch");
static_assert(offsetof(ShowGuide, OffsetY) == 0x3C, "ShowGuide.OffsetY offset mismatch");
static_assert(offsetof(ShowGuide, Scale) == 0x40, "ShowGuide.Scale offset mismatch");
static_assert(offsetof(ShowGuide, Animation) == 0x48, "ShowGuide.Animation offset mismatch");
static_assert(offsetof(ShowGuide, PCGuide) == 0x50, "ShowGuide.PCGuide offset mismatch");
static_assert(offsetof(ShowGuide, AnimConfig) == 0x58, "ShowGuide.AnimConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
