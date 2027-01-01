#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKMIDIEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21743D50)
#define AKMIDIEVENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217462C0)
#define AKMIDIEVENT_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21743D60)
#define AKMIDIEVENT_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21743DB0)
#define AKMIDIEVENT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21743F20)
#define AKMIDIEVENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21743E10)
#define AKMIDIEVENT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21743FF0)
#define AKMIDIEVENT_SET_BYCHAN_OFFSET UNITYSDK_OFFSET(0x217441C0)
#define AKMIDIEVENT_GET_BYCHAN_OFFSET UNITYSDK_OFFSET(0x21744280)
#define AKMIDIEVENT_SET_GEN_OFFSET UNITYSDK_OFFSET(0x21744330)
#define AKMIDIEVENT_GET_GEN_OFFSET UNITYSDK_OFFSET(0x21744450)
#define AKMIDIEVENT_SET_CC_OFFSET UNITYSDK_OFFSET(0x21744560)
#define AKMIDIEVENT_GET_CC_OFFSET UNITYSDK_OFFSET(0x21744680)
#define AKMIDIEVENT_SET_NOTEONOFF_OFFSET UNITYSDK_OFFSET(0x21744790)
#define AKMIDIEVENT_GET_NOTEONOFF_OFFSET UNITYSDK_OFFSET(0x217448B0)
#define AKMIDIEVENT_SET_PITCHBEND_OFFSET UNITYSDK_OFFSET(0x217449C0)
#define AKMIDIEVENT_GET_PITCHBEND_OFFSET UNITYSDK_OFFSET(0x21744AE0)
#define AKMIDIEVENT_SET_NOTEAFTERTOUCH_OFFSET UNITYSDK_OFFSET(0x21744BF0)
#define AKMIDIEVENT_GET_NOTEAFTERTOUCH_OFFSET UNITYSDK_OFFSET(0x21744D10)
#define AKMIDIEVENT_SET_CHANAFTERTOUCH_OFFSET UNITYSDK_OFFSET(0x21744E20)
#define AKMIDIEVENT_GET_CHANAFTERTOUCH_OFFSET UNITYSDK_OFFSET(0x21744F40)
#define AKMIDIEVENT_SET_PROGRAMCHANGE_OFFSET UNITYSDK_OFFSET(0x21745060)
#define AKMIDIEVENT_GET_PROGRAMCHANGE_OFFSET UNITYSDK_OFFSET(0x217451D0)
#define AKMIDIEVENT_SET_BYTYPE_OFFSET UNITYSDK_OFFSET(0x217452F0)
#define AKMIDIEVENT_GET_BYTYPE_OFFSET UNITYSDK_OFFSET(0x217453B0)
#define AKMIDIEVENT_SET_BYONOFFNOTE_OFFSET UNITYSDK_OFFSET(0x21745460)
#define AKMIDIEVENT_GET_BYONOFFNOTE_OFFSET UNITYSDK_OFFSET(0x21745520)
#define AKMIDIEVENT_SET_BYVELOCITY_OFFSET UNITYSDK_OFFSET(0x217455D0)
#define AKMIDIEVENT_GET_BYVELOCITY_OFFSET UNITYSDK_OFFSET(0x21745690)
#define AKMIDIEVENT_SET_BYCC_OFFSET UNITYSDK_OFFSET(0x21745740)
#define AKMIDIEVENT_GET_BYCC_OFFSET UNITYSDK_OFFSET(0x21745800)
#define AKMIDIEVENT_SET_BYCCVALUE_OFFSET UNITYSDK_OFFSET(0x217458B0)
#define AKMIDIEVENT_GET_BYCCVALUE_OFFSET UNITYSDK_OFFSET(0x21745970)
#define AKMIDIEVENT_SET_BYVALUELSB_OFFSET UNITYSDK_OFFSET(0x21745A20)
#define AKMIDIEVENT_GET_BYVALUELSB_OFFSET UNITYSDK_OFFSET(0x21745AE0)
#define AKMIDIEVENT_SET_BYVALUEMSB_OFFSET UNITYSDK_OFFSET(0x21745B90)
#define AKMIDIEVENT_GET_BYVALUEMSB_OFFSET UNITYSDK_OFFSET(0x21745C50)
#define AKMIDIEVENT_SET_BYAFTERTOUCHNOTE_OFFSET UNITYSDK_OFFSET(0x21745D00)
#define AKMIDIEVENT_GET_BYAFTERTOUCHNOTE_OFFSET UNITYSDK_OFFSET(0x21745DC0)
#define AKMIDIEVENT_SET_BYNOTEAFTERTOUCHVALUE_OFFSET UNITYSDK_OFFSET(0x21745E70)
#define AKMIDIEVENT_GET_BYNOTEAFTERTOUCHVALUE_OFFSET UNITYSDK_OFFSET(0x21745F30)
#define AKMIDIEVENT_SET_BYCHANAFTERTOUCHVALUE_OFFSET UNITYSDK_OFFSET(0x21745FE0)
#define AKMIDIEVENT_GET_BYCHANAFTERTOUCHVALUE_OFFSET UNITYSDK_OFFSET(0x217460A0)
#define AKMIDIEVENT_SET_BYPROGRAMNUM_OFFSET UNITYSDK_OFFSET(0x21746150)
#define AKMIDIEVENT_GET_BYPROGRAMNUM_OFFSET UNITYSDK_OFFSET(0x21746210)

namespace offsets {
struct AkMIDIEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46653u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21743D50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217462C0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21743D60u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21743DB0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21743F20u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21743E10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21743FF0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_byChan = 0x217441C0u;
    static constexpr ::std::uintptr_t kRva_get_byChan = 0x21744280u;
    static constexpr ::std::uintptr_t kRva_set_Gen = 0x21744330u;
    static constexpr ::std::uintptr_t kRva_get_Gen = 0x21744450u;
    static constexpr ::std::uintptr_t kRva_set_Cc = 0x21744560u;
    static constexpr ::std::uintptr_t kRva_get_Cc = 0x21744680u;
    static constexpr ::std::uintptr_t kRva_set_NoteOnOff = 0x21744790u;
    static constexpr ::std::uintptr_t kRva_get_NoteOnOff = 0x217448B0u;
    static constexpr ::std::uintptr_t kRva_set_PitchBend = 0x217449C0u;
    static constexpr ::std::uintptr_t kRva_get_PitchBend = 0x21744AE0u;
    static constexpr ::std::uintptr_t kRva_set_NoteAftertouch = 0x21744BF0u;
    static constexpr ::std::uintptr_t kRva_get_NoteAftertouch = 0x21744D10u;
    static constexpr ::std::uintptr_t kRva_set_ChanAftertouch = 0x21744E20u;
    static constexpr ::std::uintptr_t kRva_get_ChanAftertouch = 0x21744F40u;
    static constexpr ::std::uintptr_t kRva_set_ProgramChange = 0x21745060u;
    static constexpr ::std::uintptr_t kRva_get_ProgramChange = 0x217451D0u;
    static constexpr ::std::uintptr_t kRva_set_byType = 0x217452F0u;
    static constexpr ::std::uintptr_t kRva_get_byType = 0x217453B0u;
    static constexpr ::std::uintptr_t kRva_set_byOnOffNote = 0x21745460u;
    static constexpr ::std::uintptr_t kRva_get_byOnOffNote = 0x21745520u;
    static constexpr ::std::uintptr_t kRva_set_byVelocity = 0x217455D0u;
    static constexpr ::std::uintptr_t kRva_get_byVelocity = 0x21745690u;
    static constexpr ::std::uintptr_t kRva_set_byCc = 0x21745740u;
    static constexpr ::std::uintptr_t kRva_get_byCc = 0x21745800u;
    static constexpr ::std::uintptr_t kRva_set_byCcValue = 0x217458B0u;
    static constexpr ::std::uintptr_t kRva_get_byCcValue = 0x21745970u;
    static constexpr ::std::uintptr_t kRva_set_byValueLsb = 0x21745A20u;
    static constexpr ::std::uintptr_t kRva_get_byValueLsb = 0x21745AE0u;
    static constexpr ::std::uintptr_t kRva_set_byValueMsb = 0x21745B90u;
    static constexpr ::std::uintptr_t kRva_get_byValueMsb = 0x21745C50u;
    static constexpr ::std::uintptr_t kRva_set_byAftertouchNote = 0x21745D00u;
    static constexpr ::std::uintptr_t kRva_get_byAftertouchNote = 0x21745DC0u;
    static constexpr ::std::uintptr_t kRva_set_byNoteAftertouchValue = 0x21745E70u;
    static constexpr ::std::uintptr_t kRva_get_byNoteAftertouchValue = 0x21745F30u;
    static constexpr ::std::uintptr_t kRva_set_byChanAftertouchValue = 0x21745FE0u;
    static constexpr ::std::uintptr_t kRva_get_byChanAftertouchValue = 0x217460A0u;
    static constexpr ::std::uintptr_t kRva_set_byProgramNum = 0x21746150u;
    static constexpr ::std::uintptr_t kRva_get_byProgramNum = 0x21746210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMIDIEvent_TypeDefinitionIndex = 46653u;
#pragma pack(push, 1)
class AkMIDIEvent : public ::Il2CppObject {
public:
    using tGen = ::AkMIDIEvent__tGen;
    using tNoteOnOff = ::AkMIDIEvent__tNoteOnOff;
    using tCc = ::AkMIDIEvent__tCc;
    using tPitchBend = ::AkMIDIEvent__tPitchBend;
    using tNoteAftertouch = ::AkMIDIEvent__tNoteAftertouch;
    using tChanAftertouch = ::AkMIDIEvent__tChanAftertouch;
    using tProgramChange = ::AkMIDIEvent__tProgramChange;
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21743D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217462C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkMIDIEvent*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21743D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkMIDIEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkMIDIEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21743DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21743F20u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21743E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21743FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_byChan = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byChan { static constexpr ::std::uintptr_t rva = 0x217441C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byChan"; using Fn = Fn_set_byChan; };
    ::System::Void set_byChan(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYCHAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYCHAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byChan = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byChan { static constexpr ::std::uintptr_t rva = 0x21744280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byChan"; using Fn = Fn_get_byChan; };
    ::System::Byte get_byChan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYCHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYCHAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Gen = ::System::Void (*)(void*, ::AkMIDIEvent__tGen*, const ::MethodInfo*);
    struct Hook_set_Gen { static constexpr ::std::uintptr_t rva = 0x21744330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Gen"; using Fn = Fn_set_Gen; };
    ::System::Void set_Gen(::AkMIDIEvent__tGen* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_GEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDIEvent__tGen*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_GEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Gen = ::AkMIDIEvent__tGen* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gen { static constexpr ::std::uintptr_t rva = 0x21744450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Gen"; using Fn = Fn_get_Gen; };
    ::AkMIDIEvent__tGen* get_Gen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_GEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIEvent__tGen* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_GEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cc = ::System::Void (*)(void*, ::AkMIDIEvent__tCc*, const ::MethodInfo*);
    struct Hook_set_Cc { static constexpr ::std::uintptr_t rva = 0x21744560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cc"; using Fn = Fn_set_Cc; };
    ::System::Void set_Cc(::AkMIDIEvent__tCc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_CC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDIEvent__tCc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_CC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cc = ::AkMIDIEvent__tCc* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cc { static constexpr ::std::uintptr_t rva = 0x21744680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cc"; using Fn = Fn_get_Cc; };
    ::AkMIDIEvent__tCc* get_Cc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_CC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIEvent__tCc* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_CC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NoteOnOff = ::System::Void (*)(void*, ::AkMIDIEvent__tNoteOnOff*, const ::MethodInfo*);
    struct Hook_set_NoteOnOff { static constexpr ::std::uintptr_t rva = 0x21744790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NoteOnOff"; using Fn = Fn_set_NoteOnOff; };
    ::System::Void set_NoteOnOff(::AkMIDIEvent__tNoteOnOff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_NOTEONOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDIEvent__tNoteOnOff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_NOTEONOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NoteOnOff = ::AkMIDIEvent__tNoteOnOff* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoteOnOff { static constexpr ::std::uintptr_t rva = 0x217448B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoteOnOff"; using Fn = Fn_get_NoteOnOff; };
    ::AkMIDIEvent__tNoteOnOff* get_NoteOnOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_NOTEONOFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIEvent__tNoteOnOff* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_NOTEONOFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PitchBend = ::System::Void (*)(void*, ::AkMIDIEvent__tPitchBend*, const ::MethodInfo*);
    struct Hook_set_PitchBend { static constexpr ::std::uintptr_t rva = 0x217449C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PitchBend"; using Fn = Fn_set_PitchBend; };
    ::System::Void set_PitchBend(::AkMIDIEvent__tPitchBend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_PITCHBEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDIEvent__tPitchBend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_PITCHBEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PitchBend = ::AkMIDIEvent__tPitchBend* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PitchBend { static constexpr ::std::uintptr_t rva = 0x21744AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PitchBend"; using Fn = Fn_get_PitchBend; };
    ::AkMIDIEvent__tPitchBend* get_PitchBend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_PITCHBEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIEvent__tPitchBend* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_PITCHBEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NoteAftertouch = ::System::Void (*)(void*, ::AkMIDIEvent__tNoteAftertouch*, const ::MethodInfo*);
    struct Hook_set_NoteAftertouch { static constexpr ::std::uintptr_t rva = 0x21744BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NoteAftertouch"; using Fn = Fn_set_NoteAftertouch; };
    ::System::Void set_NoteAftertouch(::AkMIDIEvent__tNoteAftertouch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_NOTEAFTERTOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDIEvent__tNoteAftertouch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_NOTEAFTERTOUCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NoteAftertouch = ::AkMIDIEvent__tNoteAftertouch* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoteAftertouch { static constexpr ::std::uintptr_t rva = 0x21744D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoteAftertouch"; using Fn = Fn_get_NoteAftertouch; };
    ::AkMIDIEvent__tNoteAftertouch* get_NoteAftertouch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_NOTEAFTERTOUCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIEvent__tNoteAftertouch* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_NOTEAFTERTOUCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChanAftertouch = ::System::Void (*)(void*, ::AkMIDIEvent__tChanAftertouch*, const ::MethodInfo*);
    struct Hook_set_ChanAftertouch { static constexpr ::std::uintptr_t rva = 0x21744E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChanAftertouch"; using Fn = Fn_set_ChanAftertouch; };
    ::System::Void set_ChanAftertouch(::AkMIDIEvent__tChanAftertouch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_CHANAFTERTOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDIEvent__tChanAftertouch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_CHANAFTERTOUCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChanAftertouch = ::AkMIDIEvent__tChanAftertouch* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChanAftertouch { static constexpr ::std::uintptr_t rva = 0x21744F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChanAftertouch"; using Fn = Fn_get_ChanAftertouch; };
    ::AkMIDIEvent__tChanAftertouch* get_ChanAftertouch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_CHANAFTERTOUCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIEvent__tChanAftertouch* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_CHANAFTERTOUCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgramChange = ::System::Void (*)(void*, ::AkMIDIEvent__tProgramChange*, const ::MethodInfo*);
    struct Hook_set_ProgramChange { static constexpr ::std::uintptr_t rva = 0x21745060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgramChange"; using Fn = Fn_set_ProgramChange; };
    ::System::Void set_ProgramChange(::AkMIDIEvent__tProgramChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_PROGRAMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDIEvent__tProgramChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_PROGRAMCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgramChange = ::AkMIDIEvent__tProgramChange* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgramChange { static constexpr ::std::uintptr_t rva = 0x217451D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgramChange"; using Fn = Fn_get_ProgramChange; };
    ::AkMIDIEvent__tProgramChange* get_ProgramChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_PROGRAMCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIEvent__tProgramChange* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_PROGRAMCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byType = ::System::Void (*)(void*, ::AkMIDIEventTypes, const ::MethodInfo*);
    struct Hook_set_byType { static constexpr ::std::uintptr_t rva = 0x217452F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byType"; using Fn = Fn_set_byType; };
    ::System::Void set_byType(::AkMIDIEventTypes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDIEventTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byType = ::AkMIDIEventTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_byType { static constexpr ::std::uintptr_t rva = 0x217453B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byType"; using Fn = Fn_get_byType; };
    ::AkMIDIEventTypes get_byType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIEventTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byOnOffNote = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byOnOffNote { static constexpr ::std::uintptr_t rva = 0x21745460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byOnOffNote"; using Fn = Fn_set_byOnOffNote; };
    ::System::Void set_byOnOffNote(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYONOFFNOTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYONOFFNOTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byOnOffNote = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byOnOffNote { static constexpr ::std::uintptr_t rva = 0x21745520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byOnOffNote"; using Fn = Fn_get_byOnOffNote; };
    ::System::Byte get_byOnOffNote(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYONOFFNOTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYONOFFNOTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byVelocity = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byVelocity { static constexpr ::std::uintptr_t rva = 0x217455D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byVelocity"; using Fn = Fn_set_byVelocity; };
    ::System::Void set_byVelocity(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byVelocity = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byVelocity { static constexpr ::std::uintptr_t rva = 0x21745690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byVelocity"; using Fn = Fn_get_byVelocity; };
    ::System::Byte get_byVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byCc = ::System::Void (*)(void*, ::AkMIDICcTypes, const ::MethodInfo*);
    struct Hook_set_byCc { static constexpr ::std::uintptr_t rva = 0x21745740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byCc"; using Fn = Fn_set_byCc; };
    ::System::Void set_byCc(::AkMIDICcTypes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMIDICcTypes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byCc = ::AkMIDICcTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_byCc { static constexpr ::std::uintptr_t rva = 0x21745800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byCc"; using Fn = Fn_get_byCc; };
    ::AkMIDICcTypes get_byCc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkMIDICcTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byCcValue = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byCcValue { static constexpr ::std::uintptr_t rva = 0x217458B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byCcValue"; using Fn = Fn_set_byCcValue; };
    ::System::Void set_byCcValue(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYCCVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYCCVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byCcValue = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byCcValue { static constexpr ::std::uintptr_t rva = 0x21745970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byCcValue"; using Fn = Fn_get_byCcValue; };
    ::System::Byte get_byCcValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYCCVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYCCVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byValueLsb = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byValueLsb { static constexpr ::std::uintptr_t rva = 0x21745A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byValueLsb"; using Fn = Fn_set_byValueLsb; };
    ::System::Void set_byValueLsb(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYVALUELSB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYVALUELSB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byValueLsb = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byValueLsb { static constexpr ::std::uintptr_t rva = 0x21745AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byValueLsb"; using Fn = Fn_get_byValueLsb; };
    ::System::Byte get_byValueLsb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYVALUELSB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYVALUELSB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byValueMsb = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byValueMsb { static constexpr ::std::uintptr_t rva = 0x21745B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byValueMsb"; using Fn = Fn_set_byValueMsb; };
    ::System::Void set_byValueMsb(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYVALUEMSB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYVALUEMSB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byValueMsb = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byValueMsb { static constexpr ::std::uintptr_t rva = 0x21745C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byValueMsb"; using Fn = Fn_get_byValueMsb; };
    ::System::Byte get_byValueMsb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYVALUEMSB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYVALUEMSB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byAftertouchNote = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byAftertouchNote { static constexpr ::std::uintptr_t rva = 0x21745D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byAftertouchNote"; using Fn = Fn_set_byAftertouchNote; };
    ::System::Void set_byAftertouchNote(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYAFTERTOUCHNOTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYAFTERTOUCHNOTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byAftertouchNote = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byAftertouchNote { static constexpr ::std::uintptr_t rva = 0x21745DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byAftertouchNote"; using Fn = Fn_get_byAftertouchNote; };
    ::System::Byte get_byAftertouchNote(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYAFTERTOUCHNOTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYAFTERTOUCHNOTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byNoteAftertouchValue = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byNoteAftertouchValue { static constexpr ::std::uintptr_t rva = 0x21745E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byNoteAftertouchValue"; using Fn = Fn_set_byNoteAftertouchValue; };
    ::System::Void set_byNoteAftertouchValue(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYNOTEAFTERTOUCHVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYNOTEAFTERTOUCHVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byNoteAftertouchValue = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byNoteAftertouchValue { static constexpr ::std::uintptr_t rva = 0x21745F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byNoteAftertouchValue"; using Fn = Fn_get_byNoteAftertouchValue; };
    ::System::Byte get_byNoteAftertouchValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYNOTEAFTERTOUCHVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYNOTEAFTERTOUCHVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byChanAftertouchValue = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byChanAftertouchValue { static constexpr ::std::uintptr_t rva = 0x21745FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byChanAftertouchValue"; using Fn = Fn_set_byChanAftertouchValue; };
    ::System::Void set_byChanAftertouchValue(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYCHANAFTERTOUCHVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYCHANAFTERTOUCHVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byChanAftertouchValue = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byChanAftertouchValue { static constexpr ::std::uintptr_t rva = 0x217460A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byChanAftertouchValue"; using Fn = Fn_get_byChanAftertouchValue; };
    ::System::Byte get_byChanAftertouchValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYCHANAFTERTOUCHVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYCHANAFTERTOUCHVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byProgramNum = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byProgramNum { static constexpr ::std::uintptr_t rva = 0x21746150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byProgramNum"; using Fn = Fn_set_byProgramNum; };
    ::System::Void set_byProgramNum(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_SET_BYPROGRAMNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_SET_BYPROGRAMNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byProgramNum = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byProgramNum { static constexpr ::std::uintptr_t rva = 0x21746210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byProgramNum"; using Fn = Fn_get_byProgramNum; };
    ::System::Byte get_byProgramNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_GET_BYPROGRAMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_GET_BYPROGRAMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMIDIEvent) == 0x20, "AkMIDIEvent size mismatch");
static_assert(offsetof(AkMIDIEvent, swigCMemOwn) == 0x10, "AkMIDIEvent.swigCMemOwn offset mismatch");
static_assert(offsetof(AkMIDIEvent, swigCPtr) == 0x18, "AkMIDIEvent.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
