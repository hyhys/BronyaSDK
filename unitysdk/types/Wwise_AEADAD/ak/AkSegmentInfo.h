#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKSEGMENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x21765E70)
#define AKSEGMENTINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21766FD0)
#define AKSEGMENTINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21765E80)
#define AKSEGMENTINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21765ED0)
#define AKSEGMENTINFO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21766040)
#define AKSEGMENTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21765F30)
#define AKSEGMENTINFO_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21766110)
#define AKSEGMENTINFO_SET_ICURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x217662E0)
#define AKSEGMENTINFO_GET_ICURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x217663A0)
#define AKSEGMENTINFO_SET_IPREENTRYDURATION_OFFSET UNITYSDK_OFFSET(0x21766450)
#define AKSEGMENTINFO_GET_IPREENTRYDURATION_OFFSET UNITYSDK_OFFSET(0x21766510)
#define AKSEGMENTINFO_SET_IACTIVEDURATION_OFFSET UNITYSDK_OFFSET(0x217665C0)
#define AKSEGMENTINFO_GET_IACTIVEDURATION_OFFSET UNITYSDK_OFFSET(0x21766680)
#define AKSEGMENTINFO_SET_IPOSTEXITDURATION_OFFSET UNITYSDK_OFFSET(0x21766730)
#define AKSEGMENTINFO_GET_IPOSTEXITDURATION_OFFSET UNITYSDK_OFFSET(0x217667F0)
#define AKSEGMENTINFO_SET_IREMAININGLOOKAHEADTIME_OFFSET UNITYSDK_OFFSET(0x217668A0)
#define AKSEGMENTINFO_GET_IREMAININGLOOKAHEADTIME_OFFSET UNITYSDK_OFFSET(0x21766960)
#define AKSEGMENTINFO_SET_FBEATDURATION_OFFSET UNITYSDK_OFFSET(0x21766A10)
#define AKSEGMENTINFO_GET_FBEATDURATION_OFFSET UNITYSDK_OFFSET(0x21766AD0)
#define AKSEGMENTINFO_SET_FBARDURATION_OFFSET UNITYSDK_OFFSET(0x21766B80)
#define AKSEGMENTINFO_GET_FBARDURATION_OFFSET UNITYSDK_OFFSET(0x21766C40)
#define AKSEGMENTINFO_SET_FGRIDDURATION_OFFSET UNITYSDK_OFFSET(0x21766CF0)
#define AKSEGMENTINFO_GET_FGRIDDURATION_OFFSET UNITYSDK_OFFSET(0x21766DB0)
#define AKSEGMENTINFO_SET_FGRIDOFFSET_OFFSET UNITYSDK_OFFSET(0x21766E60)
#define AKSEGMENTINFO_GET_FGRIDOFFSET_OFFSET UNITYSDK_OFFSET(0x21766F20)

namespace offsets {
struct AkSegmentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46688u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21765E70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21766FD0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21765E80u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21765ED0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21766040u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21765F30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21766110u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_iCurrentPosition = 0x217662E0u;
    static constexpr ::std::uintptr_t kRva_get_iCurrentPosition = 0x217663A0u;
    static constexpr ::std::uintptr_t kRva_set_iPreEntryDuration = 0x21766450u;
    static constexpr ::std::uintptr_t kRva_get_iPreEntryDuration = 0x21766510u;
    static constexpr ::std::uintptr_t kRva_set_iActiveDuration = 0x217665C0u;
    static constexpr ::std::uintptr_t kRva_get_iActiveDuration = 0x21766680u;
    static constexpr ::std::uintptr_t kRva_set_iPostExitDuration = 0x21766730u;
    static constexpr ::std::uintptr_t kRva_get_iPostExitDuration = 0x217667F0u;
    static constexpr ::std::uintptr_t kRva_set_iRemainingLookAheadTime = 0x217668A0u;
    static constexpr ::std::uintptr_t kRva_get_iRemainingLookAheadTime = 0x21766960u;
    static constexpr ::std::uintptr_t kRva_set_fBeatDuration = 0x21766A10u;
    static constexpr ::std::uintptr_t kRva_get_fBeatDuration = 0x21766AD0u;
    static constexpr ::std::uintptr_t kRva_set_fBarDuration = 0x21766B80u;
    static constexpr ::std::uintptr_t kRva_get_fBarDuration = 0x21766C40u;
    static constexpr ::std::uintptr_t kRva_set_fGridDuration = 0x21766CF0u;
    static constexpr ::std::uintptr_t kRva_get_fGridDuration = 0x21766DB0u;
    static constexpr ::std::uintptr_t kRva_set_fGridOffset = 0x21766E60u;
    static constexpr ::std::uintptr_t kRva_get_fGridOffset = 0x21766F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSegmentInfo_TypeDefinitionIndex = 46688u;
#pragma pack(push, 1)
class AkSegmentInfo : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21765E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21766FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkSegmentInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21765E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkSegmentInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkSegmentInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21765ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21766040u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21765F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21766110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_iCurrentPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_iCurrentPosition { static constexpr ::std::uintptr_t rva = 0x217662E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_iCurrentPosition"; using Fn = Fn_set_iCurrentPosition; };
    ::System::Void set_iCurrentPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SET_ICURRENTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SET_ICURRENTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_iCurrentPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_iCurrentPosition { static constexpr ::std::uintptr_t rva = 0x217663A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_iCurrentPosition"; using Fn = Fn_get_iCurrentPosition; };
    ::System::Int32 get_iCurrentPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GET_ICURRENTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GET_ICURRENTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_iPreEntryDuration = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_iPreEntryDuration { static constexpr ::std::uintptr_t rva = 0x21766450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_iPreEntryDuration"; using Fn = Fn_set_iPreEntryDuration; };
    ::System::Void set_iPreEntryDuration(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SET_IPREENTRYDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SET_IPREENTRYDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_iPreEntryDuration = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_iPreEntryDuration { static constexpr ::std::uintptr_t rva = 0x21766510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_iPreEntryDuration"; using Fn = Fn_get_iPreEntryDuration; };
    ::System::Int32 get_iPreEntryDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GET_IPREENTRYDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GET_IPREENTRYDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_iActiveDuration = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_iActiveDuration { static constexpr ::std::uintptr_t rva = 0x217665C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_iActiveDuration"; using Fn = Fn_set_iActiveDuration; };
    ::System::Void set_iActiveDuration(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SET_IACTIVEDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SET_IACTIVEDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_iActiveDuration = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_iActiveDuration { static constexpr ::std::uintptr_t rva = 0x21766680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_iActiveDuration"; using Fn = Fn_get_iActiveDuration; };
    ::System::Int32 get_iActiveDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GET_IACTIVEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GET_IACTIVEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_iPostExitDuration = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_iPostExitDuration { static constexpr ::std::uintptr_t rva = 0x21766730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_iPostExitDuration"; using Fn = Fn_set_iPostExitDuration; };
    ::System::Void set_iPostExitDuration(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SET_IPOSTEXITDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SET_IPOSTEXITDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_iPostExitDuration = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_iPostExitDuration { static constexpr ::std::uintptr_t rva = 0x217667F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_iPostExitDuration"; using Fn = Fn_get_iPostExitDuration; };
    ::System::Int32 get_iPostExitDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GET_IPOSTEXITDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GET_IPOSTEXITDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_iRemainingLookAheadTime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_iRemainingLookAheadTime { static constexpr ::std::uintptr_t rva = 0x217668A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_iRemainingLookAheadTime"; using Fn = Fn_set_iRemainingLookAheadTime; };
    ::System::Void set_iRemainingLookAheadTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SET_IREMAININGLOOKAHEADTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SET_IREMAININGLOOKAHEADTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_iRemainingLookAheadTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_iRemainingLookAheadTime { static constexpr ::std::uintptr_t rva = 0x21766960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_iRemainingLookAheadTime"; using Fn = Fn_get_iRemainingLookAheadTime; };
    ::System::Int32 get_iRemainingLookAheadTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GET_IREMAININGLOOKAHEADTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GET_IREMAININGLOOKAHEADTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fBeatDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fBeatDuration { static constexpr ::std::uintptr_t rva = 0x21766A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fBeatDuration"; using Fn = Fn_set_fBeatDuration; };
    ::System::Void set_fBeatDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SET_FBEATDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SET_FBEATDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fBeatDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fBeatDuration { static constexpr ::std::uintptr_t rva = 0x21766AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fBeatDuration"; using Fn = Fn_get_fBeatDuration; };
    ::System::Single get_fBeatDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GET_FBEATDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GET_FBEATDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fBarDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fBarDuration { static constexpr ::std::uintptr_t rva = 0x21766B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fBarDuration"; using Fn = Fn_set_fBarDuration; };
    ::System::Void set_fBarDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SET_FBARDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SET_FBARDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fBarDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fBarDuration { static constexpr ::std::uintptr_t rva = 0x21766C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fBarDuration"; using Fn = Fn_get_fBarDuration; };
    ::System::Single get_fBarDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GET_FBARDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GET_FBARDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fGridDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fGridDuration { static constexpr ::std::uintptr_t rva = 0x21766CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fGridDuration"; using Fn = Fn_set_fGridDuration; };
    ::System::Void set_fGridDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SET_FGRIDDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SET_FGRIDDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fGridDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fGridDuration { static constexpr ::std::uintptr_t rva = 0x21766DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fGridDuration"; using Fn = Fn_get_fGridDuration; };
    ::System::Single get_fGridDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GET_FGRIDDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GET_FGRIDDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fGridOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fGridOffset { static constexpr ::std::uintptr_t rva = 0x21766E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fGridOffset"; using Fn = Fn_set_fGridOffset; };
    ::System::Void set_fGridOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_SET_FGRIDOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_SET_FGRIDOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fGridOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fGridOffset { static constexpr ::std::uintptr_t rva = 0x21766F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fGridOffset"; using Fn = Fn_get_fGridOffset; };
    ::System::Single get_fGridOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSEGMENTINFO_GET_FGRIDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSEGMENTINFO_GET_FGRIDOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSegmentInfo) == 0x20, "AkSegmentInfo size mismatch");
static_assert(offsetof(AkSegmentInfo, swigCPtr) == 0x10, "AkSegmentInfo.swigCPtr offset mismatch");
static_assert(offsetof(AkSegmentInfo, swigCMemOwn) == 0x18, "AkSegmentInfo.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
