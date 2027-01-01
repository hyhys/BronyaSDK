#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_VFX_TALKPAGETEARFADEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE45D20)
#define RPGTOOLS_TIMELINE_VFX_TALKPAGETEARFADEDATA_SETUP_OFFSET UNITYSDK_OFFSET(0xFE45CC0)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct TalkPageTearFadeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50588u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TearAngle = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE45D20u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xFE45CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkPageTearFadeData_TypeDefinitionIndex = 50588u;
#pragma pack(push, 1)
class TalkPageTearFadeData : public ::Il2CppObject {
public:
    ::System::Single TearAngle; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE45D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_TALKPAGETEARFADEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_TALKPAGETEARFADEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::RPGTools::Timeline::VFX::PageTearFadeConfig*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xFE45CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::RPGTools::Timeline::VFX::PageTearFadeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_TALKPAGETEARFADEDATA_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFX::PageTearFadeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_TALKPAGETEARFADEDATA_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkPageTearFadeData) == 0x18, "TalkPageTearFadeData size mismatch");
static_assert(offsetof(TalkPageTearFadeData, TearAngle) == 0x10, "TalkPageTearFadeData.TearAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
