#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STORYADDITIONSTREAMINGCENTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC809E0)
#define RPG_GAMECORE_STORYADDITIONSTREAMINGCENTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC80860)

namespace RPG::GameCore {
namespace offsets {
struct StoryAdditionStreamingCenter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22230u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CenterName = 0x10u;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC809E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC80860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryAdditionStreamingCenter_TypeDefinitionIndex = 22230u;
#pragma pack(push, 1)
class StoryAdditionStreamingCenter : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* CenterName; // 0x10
    ::System::String* AreaName; // 0x18
    ::System::String* AnchorName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC809E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYADDITIONSTREAMINGCENTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYADDITIONSTREAMINGCENTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryAdditionStreamingCenter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC80860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StoryAdditionStreamingCenter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYADDITIONSTREAMINGCENTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StoryAdditionStreamingCenter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYADDITIONSTREAMINGCENTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryAdditionStreamingCenter) == 0x28, "StoryAdditionStreamingCenter size mismatch");
static_assert(offsetof(StoryAdditionStreamingCenter, CenterName) == 0x10, "StoryAdditionStreamingCenter.CenterName offset mismatch");
static_assert(offsetof(StoryAdditionStreamingCenter, AreaName) == 0x18, "StoryAdditionStreamingCenter.AreaName offset mismatch");
static_assert(offsetof(StoryAdditionStreamingCenter, AnchorName) == 0x20, "StoryAdditionStreamingCenter.AnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
