#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_STORY_CAPTUREANCHORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD567E0)

namespace RPGTools::Story {
namespace offsets {
struct CaptureAnchorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50891u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_AnchorID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD567E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureAnchorConfig_TypeDefinitionIndex = 50891u;
#pragma pack(push, 1)
class CaptureAnchorConfig : public ::Il2CppObject {
public:
    ::System::String* GroupID; // 0x10
    ::System::String* AnchorID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD567E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_STORY_CAPTUREANCHORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_STORY_CAPTUREANCHORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureAnchorConfig) == 0x20, "CaptureAnchorConfig size mismatch");
static_assert(offsetof(CaptureAnchorConfig, GroupID) == 0x10, "CaptureAnchorConfig.GroupID offset mismatch");
static_assert(offsetof(CaptureAnchorConfig, AnchorID) == 0x18, "CaptureAnchorConfig.AnchorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Story
