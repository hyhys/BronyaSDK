#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_VFX_PAGETEARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE45BF0)
#define RPGTOOLS_TIMELINE_VFX_PAGETEARCONFIG_AEJGJGDEDOM_OFFSET UNITYSDK_OFFSET(0xFE45B70)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct PageTearConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50585u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x10u;
    static constexpr ::std::size_t kField_FrontTexturePath = 0x18u;
    static constexpr ::std::size_t kField_FrontTexturePathMale = 0x20u;
    static constexpr ::std::size_t kField_FrontTexturePathFemale = 0x28u;
    static constexpr ::std::size_t kField_BackTexturePath = 0x30u;
    static constexpr ::std::size_t kField_OldPaperTexturePath = 0x38u;
    static constexpr ::std::size_t kField_OldPaperIntensity = 0x40u;
    static constexpr ::std::size_t kField_OldPaperTint = 0x44u;
    static constexpr ::std::size_t kField_EaseInDuation = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE45BF0u;
    static constexpr ::std::uintptr_t kRva_AEJGJGDEDOM = 0xFE45B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PageTearConfig_TypeDefinitionIndex = 50585u;
#pragma pack(push, 1)
class PageTearConfig : public ::Il2CppObject {
public:
    ::System::Boolean IsPlayerInvolved; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* FrontTexturePath; // 0x18
    ::System::String* FrontTexturePathMale; // 0x20
    ::System::String* FrontTexturePathFemale; // 0x28
    ::System::String* BackTexturePath; // 0x30
    ::System::String* OldPaperTexturePath; // 0x38
    ::System::Single OldPaperIntensity; // 0x40
    ::UnityEngine::Color OldPaperTint; // 0x44
    ::System::Single EaseInDuation; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE45BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_PAGETEARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_PAGETEARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEJGJGDEDOM = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AEJGJGDEDOM { static constexpr ::std::uintptr_t rva = 0xFE45B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJGJGDEDOM"; using Fn = Fn_AEJGJGDEDOM; };
    ::System::Boolean AEJGJGDEDOM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_PAGETEARCONFIG_AEJGJGDEDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_PAGETEARCONFIG_AEJGJGDEDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PageTearConfig) == 0x58, "PageTearConfig size mismatch");
static_assert(offsetof(PageTearConfig, IsPlayerInvolved) == 0x10, "PageTearConfig.IsPlayerInvolved offset mismatch");
static_assert(offsetof(PageTearConfig, FrontTexturePath) == 0x18, "PageTearConfig.FrontTexturePath offset mismatch");
static_assert(offsetof(PageTearConfig, FrontTexturePathMale) == 0x20, "PageTearConfig.FrontTexturePathMale offset mismatch");
static_assert(offsetof(PageTearConfig, FrontTexturePathFemale) == 0x28, "PageTearConfig.FrontTexturePathFemale offset mismatch");
static_assert(offsetof(PageTearConfig, BackTexturePath) == 0x30, "PageTearConfig.BackTexturePath offset mismatch");
static_assert(offsetof(PageTearConfig, OldPaperTexturePath) == 0x38, "PageTearConfig.OldPaperTexturePath offset mismatch");
static_assert(offsetof(PageTearConfig, OldPaperIntensity) == 0x40, "PageTearConfig.OldPaperIntensity offset mismatch");
static_assert(offsetof(PageTearConfig, OldPaperTint) == 0x44, "PageTearConfig.OldPaperTint offset mismatch");
static_assert(offsetof(PageTearConfig, EaseInDuation) == 0x54, "PageTearConfig.EaseInDuation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
