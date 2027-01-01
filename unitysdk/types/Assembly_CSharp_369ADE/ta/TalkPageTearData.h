#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_VFX_TALKPAGETEARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE45CB0)
#define RPGTOOLS_TIMELINE_VFX_TALKPAGETEARDATA_SETUP_OFFSET UNITYSDK_OFFSET(0xFE45C10)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct TalkPageTearData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50584u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrontTexturePath = 0x10u;
    static constexpr ::std::size_t kField_OldPaperTexturePath = 0x18u;
    static constexpr ::std::size_t kField_BackTexturePath = 0x20u;
    static constexpr ::std::size_t kField_OldPaperIntensity = 0x28u;
    static constexpr ::std::size_t kField_OldPaperTint = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE45CB0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xFE45C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkPageTearData_TypeDefinitionIndex = 50584u;
#pragma pack(push, 1)
class TalkPageTearData : public ::Il2CppObject {
public:
    ::System::String* FrontTexturePath; // 0x10
    ::System::String* OldPaperTexturePath; // 0x18
    ::System::String* BackTexturePath; // 0x20
    ::System::Single OldPaperIntensity; // 0x28
    ::UnityEngine::Color OldPaperTint; // 0x2C
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE45CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_TALKPAGETEARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_TALKPAGETEARDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::RPGTools::Timeline::VFX::PageTearConfig*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xFE45C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::RPGTools::Timeline::VFX::PageTearConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_TALKPAGETEARDATA_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFX::PageTearConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_TALKPAGETEARDATA_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkPageTearData) == 0x40, "TalkPageTearData size mismatch");
static_assert(offsetof(TalkPageTearData, FrontTexturePath) == 0x10, "TalkPageTearData.FrontTexturePath offset mismatch");
static_assert(offsetof(TalkPageTearData, OldPaperTexturePath) == 0x18, "TalkPageTearData.OldPaperTexturePath offset mismatch");
static_assert(offsetof(TalkPageTearData, BackTexturePath) == 0x20, "TalkPageTearData.BackTexturePath offset mismatch");
static_assert(offsetof(TalkPageTearData, OldPaperIntensity) == 0x28, "TalkPageTearData.OldPaperIntensity offset mismatch");
static_assert(offsetof(TalkPageTearData, OldPaperTint) == 0x2C, "TalkPageTearData.OldPaperTint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
