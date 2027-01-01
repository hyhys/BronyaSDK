#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_SETAUDIENCEGROUPVISIBLECLIPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE7F70)

namespace RPGTools::Timeline {
namespace offsets {
struct SetAudienceGroupVisibleClipConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50172u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupMemberList = 0x10u;
    static constexpr ::std::size_t kField_Visible = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE7F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetAudienceGroupVisibleClipConfig_TypeDefinitionIndex = 50172u;
#pragma pack(push, 1)
class SetAudienceGroupVisibleClipConfig : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::AudienceGroupMemberInfo*>* GroupMemberList; // 0x10
    ::System::Boolean Visible; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETAUDIENCEGROUPVISIBLECLIPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETAUDIENCEGROUPVISIBLECLIPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetAudienceGroupVisibleClipConfig) == 0x20, "SetAudienceGroupVisibleClipConfig size mismatch");
static_assert(offsetof(SetAudienceGroupVisibleClipConfig, GroupMemberList) == 0x10, "SetAudienceGroupVisibleClipConfig.GroupMemberList offset mismatch");
static_assert(offsetof(SetAudienceGroupVisibleClipConfig, Visible) == 0x18, "SetAudienceGroupVisibleClipConfig.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
