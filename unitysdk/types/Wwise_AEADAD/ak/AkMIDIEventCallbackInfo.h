#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkEventCallbackInfo.h"

#define AKMIDIEVENTCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x217496A0)
#define AKMIDIEVENTCALLBACKINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2174A450)
#define AKMIDIEVENTCALLBACKINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217497B0)
#define AKMIDIEVENTCALLBACKINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21749800)
#define AKMIDIEVENTCALLBACKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217498D0)
#define AKMIDIEVENTCALLBACKINFO_GET_BYCHAN_OFFSET UNITYSDK_OFFSET(0x21749AB0)
#define AKMIDIEVENTCALLBACKINFO_GET_BYPARAM1_OFFSET UNITYSDK_OFFSET(0x21749B60)
#define AKMIDIEVENTCALLBACKINFO_GET_BYPARAM2_OFFSET UNITYSDK_OFFSET(0x21749C10)
#define AKMIDIEVENTCALLBACKINFO_GET_BYTYPE_OFFSET UNITYSDK_OFFSET(0x21749CC0)
#define AKMIDIEVENTCALLBACKINFO_GET_BYONOFFNOTE_OFFSET UNITYSDK_OFFSET(0x21749D70)
#define AKMIDIEVENTCALLBACKINFO_GET_BYVELOCITY_OFFSET UNITYSDK_OFFSET(0x21749E20)
#define AKMIDIEVENTCALLBACKINFO_GET_BYCC_OFFSET UNITYSDK_OFFSET(0x21749ED0)
#define AKMIDIEVENTCALLBACKINFO_GET_BYCCVALUE_OFFSET UNITYSDK_OFFSET(0x21749F80)
#define AKMIDIEVENTCALLBACKINFO_GET_BYVALUELSB_OFFSET UNITYSDK_OFFSET(0x2174A030)
#define AKMIDIEVENTCALLBACKINFO_GET_BYVALUEMSB_OFFSET UNITYSDK_OFFSET(0x2174A0E0)
#define AKMIDIEVENTCALLBACKINFO_GET_BYAFTERTOUCHNOTE_OFFSET UNITYSDK_OFFSET(0x2174A190)
#define AKMIDIEVENTCALLBACKINFO_GET_BYNOTEAFTERTOUCHVALUE_OFFSET UNITYSDK_OFFSET(0x2174A240)
#define AKMIDIEVENTCALLBACKINFO_GET_BYCHANAFTERTOUCHVALUE_OFFSET UNITYSDK_OFFSET(0x2174A2F0)
#define AKMIDIEVENTCALLBACKINFO_GET_BYPROGRAMNUM_OFFSET UNITYSDK_OFFSET(0x2174A3A0)

namespace offsets {
struct AkMIDIEventCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46661u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217496A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2174A450u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217497B0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21749800u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217498D0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_byChan = 0x21749AB0u;
    static constexpr ::std::uintptr_t kRva_get_byParam1 = 0x21749B60u;
    static constexpr ::std::uintptr_t kRva_get_byParam2 = 0x21749C10u;
    static constexpr ::std::uintptr_t kRva_get_byType = 0x21749CC0u;
    static constexpr ::std::uintptr_t kRva_get_byOnOffNote = 0x21749D70u;
    static constexpr ::std::uintptr_t kRva_get_byVelocity = 0x21749E20u;
    static constexpr ::std::uintptr_t kRva_get_byCc = 0x21749ED0u;
    static constexpr ::std::uintptr_t kRva_get_byCcValue = 0x21749F80u;
    static constexpr ::std::uintptr_t kRva_get_byValueLsb = 0x2174A030u;
    static constexpr ::std::uintptr_t kRva_get_byValueMsb = 0x2174A0E0u;
    static constexpr ::std::uintptr_t kRva_get_byAftertouchNote = 0x2174A190u;
    static constexpr ::std::uintptr_t kRva_get_byNoteAftertouchValue = 0x2174A240u;
    static constexpr ::std::uintptr_t kRva_get_byChanAftertouchValue = 0x2174A2F0u;
    static constexpr ::std::uintptr_t kRva_get_byProgramNum = 0x2174A3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMIDIEventCallbackInfo_TypeDefinitionIndex = 46661u;
#pragma pack(push, 1)
class AkMIDIEventCallbackInfo : public ::AkEventCallbackInfo {
public:
    ::System::IntPtr swigCPtr; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217496A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2174A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkMIDIEventCallbackInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217497B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkMIDIEventCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkMIDIEventCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21749800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217498D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_byChan = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byChan { static constexpr ::std::uintptr_t rva = 0x21749AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byChan"; using Fn = Fn_get_byChan; };
    ::System::Byte get_byChan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYCHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYCHAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byParam1 = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byParam1 { static constexpr ::std::uintptr_t rva = 0x21749B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byParam1"; using Fn = Fn_get_byParam1; };
    ::System::Byte get_byParam1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYPARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYPARAM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byParam2 = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byParam2 { static constexpr ::std::uintptr_t rva = 0x21749C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byParam2"; using Fn = Fn_get_byParam2; };
    ::System::Byte get_byParam2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYPARAM2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYPARAM2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byType = ::AkMIDIEventTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_byType { static constexpr ::std::uintptr_t rva = 0x21749CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byType"; using Fn = Fn_get_byType; };
    ::AkMIDIEventTypes get_byType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIEventTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byOnOffNote = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byOnOffNote { static constexpr ::std::uintptr_t rva = 0x21749D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byOnOffNote"; using Fn = Fn_get_byOnOffNote; };
    ::System::Byte get_byOnOffNote(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYONOFFNOTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYONOFFNOTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byVelocity = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byVelocity { static constexpr ::std::uintptr_t rva = 0x21749E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byVelocity"; using Fn = Fn_get_byVelocity; };
    ::System::Byte get_byVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byCc = ::AkMIDICcTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_byCc { static constexpr ::std::uintptr_t rva = 0x21749ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byCc"; using Fn = Fn_get_byCc; };
    ::AkMIDICcTypes get_byCc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkMIDICcTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byCcValue = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byCcValue { static constexpr ::std::uintptr_t rva = 0x21749F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byCcValue"; using Fn = Fn_get_byCcValue; };
    ::System::Byte get_byCcValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYCCVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYCCVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byValueLsb = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byValueLsb { static constexpr ::std::uintptr_t rva = 0x2174A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byValueLsb"; using Fn = Fn_get_byValueLsb; };
    ::System::Byte get_byValueLsb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYVALUELSB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYVALUELSB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byValueMsb = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byValueMsb { static constexpr ::std::uintptr_t rva = 0x2174A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byValueMsb"; using Fn = Fn_get_byValueMsb; };
    ::System::Byte get_byValueMsb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYVALUEMSB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYVALUEMSB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byAftertouchNote = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byAftertouchNote { static constexpr ::std::uintptr_t rva = 0x2174A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byAftertouchNote"; using Fn = Fn_get_byAftertouchNote; };
    ::System::Byte get_byAftertouchNote(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYAFTERTOUCHNOTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYAFTERTOUCHNOTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byNoteAftertouchValue = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byNoteAftertouchValue { static constexpr ::std::uintptr_t rva = 0x2174A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byNoteAftertouchValue"; using Fn = Fn_get_byNoteAftertouchValue; };
    ::System::Byte get_byNoteAftertouchValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYNOTEAFTERTOUCHVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYNOTEAFTERTOUCHVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byChanAftertouchValue = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byChanAftertouchValue { static constexpr ::std::uintptr_t rva = 0x2174A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byChanAftertouchValue"; using Fn = Fn_get_byChanAftertouchValue; };
    ::System::Byte get_byChanAftertouchValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYCHANAFTERTOUCHVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYCHANAFTERTOUCHVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_byProgramNum = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byProgramNum { static constexpr ::std::uintptr_t rva = 0x2174A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byProgramNum"; using Fn = Fn_get_byProgramNum; };
    ::System::Byte get_byProgramNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENTCALLBACKINFO_GET_BYPROGRAMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENTCALLBACKINFO_GET_BYPROGRAMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMIDIEventCallbackInfo) == 0x30, "AkMIDIEventCallbackInfo size mismatch");
static_assert(offsetof(AkMIDIEventCallbackInfo, swigCPtr) == 0x28, "AkMIDIEventCallbackInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
