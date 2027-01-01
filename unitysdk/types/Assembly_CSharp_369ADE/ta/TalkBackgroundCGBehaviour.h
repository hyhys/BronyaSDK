#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_TALKBACKGROUNDCGBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDFACE0)
#define RPGTOOLS_TIMELINE_TALKBACKGROUNDCGBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFDFAC70)

namespace RPGTools::Timeline {
namespace offsets {
struct TalkBackgroundCGBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50275u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x20u;
    static constexpr ::std::size_t kField_Show = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDFACE0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFDFAC70u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkBackgroundCGBehaviour_TypeDefinitionIndex = 50275u;
#pragma pack(push, 1)
class TalkBackgroundCGBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::RPG::GameCore::TalkBackgroundCG* config; // 0x20
    ::System::Boolean Show; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDFACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKBACKGROUNDCGBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKBACKGROUNDCGBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFDFAC70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKBACKGROUNDCGBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKBACKGROUNDCGBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkBackgroundCGBehaviour) == 0x30, "TalkBackgroundCGBehaviour size mismatch");
static_assert(offsetof(TalkBackgroundCGBehaviour, config) == 0x20, "TalkBackgroundCGBehaviour.config offset mismatch");
static_assert(offsetof(TalkBackgroundCGBehaviour, Show) == 0x28, "TalkBackgroundCGBehaviour.Show offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
