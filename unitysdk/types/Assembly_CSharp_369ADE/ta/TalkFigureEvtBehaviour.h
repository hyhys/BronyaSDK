#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDFC180)
#define RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFDFBED0)
#define RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_COOLOEPLAPI_OFFSET UNITYSDK_OFFSET(0xFDFBF40)
#define RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_AEDLGOMACIP_OFFSET UNITYSDK_OFFSET(0xFDFC0F0)

namespace RPGTools::Timeline {
namespace offsets {
struct TalkFigureEvtBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50286u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Show = 0x20u;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x21u;
    static constexpr ::std::size_t kField_ImagePath = 0x28u;
    static constexpr ::std::size_t kField_MaleImagePath = 0x30u;
    static constexpr ::std::size_t kField_FemaleImagePath = 0x38u;
    static constexpr ::std::size_t kField_TriggerSound = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDFC180u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFDFBED0u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
    static constexpr ::std::uintptr_t kRva_COOLOEPLAPI = 0xFDFBF40u;
    static constexpr ::std::uintptr_t kRva_AEDLGOMACIP = 0xFDFC0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkFigureEvtBehaviour_TypeDefinitionIndex = 50286u;
#pragma pack(push, 1)
class TalkFigureEvtBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::System::Boolean Show; // 0x20
    ::System::Boolean IsPlayerInvolved; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::System::String* ImagePath; // 0x28
    ::System::String* MaleImagePath; // 0x30
    ::System::String* FemaleImagePath; // 0x38
    ::System::Boolean TriggerSound; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDFC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFDFBED0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_COOLOEPLAPI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_COOLOEPLAPI { static constexpr ::std::uintptr_t rva = 0xFDFBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOLOEPLAPI"; using Fn = Fn_COOLOEPLAPI; };
    ::System::Void COOLOEPLAPI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_COOLOEPLAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_COOLOEPLAPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEDLGOMACIP = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AEDLGOMACIP { static constexpr ::std::uintptr_t rva = 0xFDFC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEDLGOMACIP"; using Fn = Fn_AEDLGOMACIP; };
    static ::System::String* AEDLGOMACIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_AEDLGOMACIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKFIGUREEVTBEHAVIOUR_AEDLGOMACIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkFigureEvtBehaviour) == 0x48, "TalkFigureEvtBehaviour size mismatch");
static_assert(offsetof(TalkFigureEvtBehaviour, Show) == 0x20, "TalkFigureEvtBehaviour.Show offset mismatch");
static_assert(offsetof(TalkFigureEvtBehaviour, IsPlayerInvolved) == 0x21, "TalkFigureEvtBehaviour.IsPlayerInvolved offset mismatch");
static_assert(offsetof(TalkFigureEvtBehaviour, ImagePath) == 0x28, "TalkFigureEvtBehaviour.ImagePath offset mismatch");
static_assert(offsetof(TalkFigureEvtBehaviour, MaleImagePath) == 0x30, "TalkFigureEvtBehaviour.MaleImagePath offset mismatch");
static_assert(offsetof(TalkFigureEvtBehaviour, FemaleImagePath) == 0x38, "TalkFigureEvtBehaviour.FemaleImagePath offset mismatch");
static_assert(offsetof(TalkFigureEvtBehaviour, TriggerSound) == 0x40, "TalkFigureEvtBehaviour.TriggerSound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
