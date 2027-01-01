#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_TALKIMAGEEVTBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDFC8D0)
#define RPGTOOLS_TIMELINE_TALKIMAGEEVTBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFDFC600)
#define RPGTOOLS_TIMELINE_TALKIMAGEEVTBEHAVIOUR_COOLOEPLAPI_OFFSET UNITYSDK_OFFSET(0xFDFC860)

namespace RPGTools::Timeline {
namespace offsets {
struct TalkImageEvtBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50289u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDFC8D0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFDFC600u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
    static constexpr ::std::uintptr_t kRva_COOLOEPLAPI = 0xFDFC860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkImageEvtBehaviour_TypeDefinitionIndex = 50289u;
#pragma pack(push, 1)
class TalkImageEvtBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::RPG::GameCore::TalkImage* config; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDFC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEEVTBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEEVTBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFDFC600u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEEVTBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEEVTBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_COOLOEPLAPI = ::System::Void (*)(void*, ::RPG::GameCore::TalkImage*, const ::MethodInfo*);
    struct Hook_COOLOEPLAPI { static constexpr ::std::uintptr_t rva = 0xFDFC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOLOEPLAPI"; using Fn = Fn_COOLOEPLAPI; };
    ::System::Void COOLOEPLAPI(::RPG::GameCore::TalkImage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEEVTBEHAVIOUR_COOLOEPLAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TalkImage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEEVTBEHAVIOUR_COOLOEPLAPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkImageEvtBehaviour) == 0x28, "TalkImageEvtBehaviour size mismatch");
static_assert(offsetof(TalkImageEvtBehaviour, config) == 0x20, "TalkImageEvtBehaviour.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
