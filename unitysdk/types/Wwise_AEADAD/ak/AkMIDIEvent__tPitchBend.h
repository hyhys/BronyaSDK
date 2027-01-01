#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKMIDIEVENT_TPITCHBEND_CTOR_OFFSET UNITYSDK_OFFSET(0x217488D0)
#define AKMIDIEVENT_TPITCHBEND_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21749020)
#define AKMIDIEVENT_TPITCHBEND_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217488E0)
#define AKMIDIEVENT_TPITCHBEND_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21748930)
#define AKMIDIEVENT_TPITCHBEND_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21748AA0)
#define AKMIDIEVENT_TPITCHBEND_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21748990)
#define AKMIDIEVENT_TPITCHBEND_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21748B70)
#define AKMIDIEVENT_TPITCHBEND_SET_BYVALUELSB_OFFSET UNITYSDK_OFFSET(0x21748D40)
#define AKMIDIEVENT_TPITCHBEND_GET_BYVALUELSB_OFFSET UNITYSDK_OFFSET(0x21748E00)
#define AKMIDIEVENT_TPITCHBEND_SET_BYVALUEMSB_OFFSET UNITYSDK_OFFSET(0x21748EB0)
#define AKMIDIEVENT_TPITCHBEND_GET_BYVALUEMSB_OFFSET UNITYSDK_OFFSET(0x21748F70)

namespace offsets {
struct AkMIDIEvent__tPitchBend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46657u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217488D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21749020u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217488E0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21748930u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21748AA0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21748990u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21748B70u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_byValueLsb = 0x21748D40u;
    static constexpr ::std::uintptr_t kRva_get_byValueLsb = 0x21748E00u;
    static constexpr ::std::uintptr_t kRva_set_byValueMsb = 0x21748EB0u;
    static constexpr ::std::uintptr_t kRva_get_byValueMsb = 0x21748F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMIDIEvent__tPitchBend_TypeDefinitionIndex = 46657u;
#pragma pack(push, 1)
class AkMIDIEvent__tPitchBend : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217488D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21749020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkMIDIEvent__tPitchBend*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217488E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkMIDIEvent__tPitchBend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkMIDIEvent__tPitchBend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21748930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21748AA0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21748990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21748B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_byValueLsb = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byValueLsb { static constexpr ::std::uintptr_t rva = 0x21748D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byValueLsb"; using Fn = Fn_set_byValueLsb; };
    ::System::Void set_byValueLsb(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_SET_BYVALUELSB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_SET_BYVALUELSB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byValueLsb = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byValueLsb { static constexpr ::std::uintptr_t rva = 0x21748E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byValueLsb"; using Fn = Fn_get_byValueLsb; };
    ::System::Byte get_byValueLsb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_GET_BYVALUELSB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_GET_BYVALUELSB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_byValueMsb = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byValueMsb { static constexpr ::std::uintptr_t rva = 0x21748EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byValueMsb"; using Fn = Fn_set_byValueMsb; };
    ::System::Void set_byValueMsb(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_SET_BYVALUEMSB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_SET_BYVALUEMSB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byValueMsb = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byValueMsb { static constexpr ::std::uintptr_t rva = 0x21748F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byValueMsb"; using Fn = Fn_get_byValueMsb; };
    ::System::Byte get_byValueMsb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPITCHBEND_GET_BYVALUEMSB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPITCHBEND_GET_BYVALUEMSB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMIDIEvent__tPitchBend) == 0x20, "AkMIDIEvent__tPitchBend size mismatch");
static_assert(offsetof(AkMIDIEvent__tPitchBend, swigCMemOwn) == 0x10, "AkMIDIEvent__tPitchBend.swigCMemOwn offset mismatch");
static_assert(offsetof(AkMIDIEvent__tPitchBend, swigCPtr) == 0x18, "AkMIDIEvent__tPitchBend.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
