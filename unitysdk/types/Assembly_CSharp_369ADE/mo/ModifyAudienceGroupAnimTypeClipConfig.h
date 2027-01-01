#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPGTOOLS_TIMELINE_MODIFYAUDIENCEGROUPANIMTYPECLIPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC04A0)

namespace RPGTools::Timeline {
namespace offsets {
struct ModifyAudienceGroupAnimTypeClipConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50090u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupMemberList = 0x10u;
    static constexpr ::std::size_t kField_AnimTypeName = 0x18u;
    static constexpr ::std::size_t kField_WaitTimeRange = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC04A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyAudienceGroupAnimTypeClipConfig_TypeDefinitionIndex = 50090u;
#pragma pack(push, 1)
class ModifyAudienceGroupAnimTypeClipConfig : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::AudienceGroupMemberInfo*>* GroupMemberList; // 0x10
    ::System::String* AnimTypeName; // 0x18
    ::RPG::MVector2 WaitTimeRange; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MODIFYAUDIENCEGROUPANIMTYPECLIPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MODIFYAUDIENCEGROUPANIMTYPECLIPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyAudienceGroupAnimTypeClipConfig) == 0x28, "ModifyAudienceGroupAnimTypeClipConfig size mismatch");
static_assert(offsetof(ModifyAudienceGroupAnimTypeClipConfig, GroupMemberList) == 0x10, "ModifyAudienceGroupAnimTypeClipConfig.GroupMemberList offset mismatch");
static_assert(offsetof(ModifyAudienceGroupAnimTypeClipConfig, AnimTypeName) == 0x18, "ModifyAudienceGroupAnimTypeClipConfig.AnimTypeName offset mismatch");
static_assert(offsetof(ModifyAudienceGroupAnimTypeClipConfig, WaitTimeRange) == 0x20, "ModifyAudienceGroupAnimTypeClipConfig.WaitTimeRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
