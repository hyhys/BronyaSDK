#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKMIDIEVENT_TPROGRAMCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x217452E0)
#define AKMIDIEVENT_TPROGRAMCHANGE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21749620)
#define AKMIDIEVENT_TPROGRAMCHANGE_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21745180)
#define AKMIDIEVENT_TPROGRAMCHANGE_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217490A0)
#define AKMIDIEVENT_TPROGRAMCHANGE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21749210)
#define AKMIDIEVENT_TPROGRAMCHANGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21749100)
#define AKMIDIEVENT_TPROGRAMCHANGE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217492E0)
#define AKMIDIEVENT_TPROGRAMCHANGE_SET_BYPROGRAMNUM_OFFSET UNITYSDK_OFFSET(0x217494B0)
#define AKMIDIEVENT_TPROGRAMCHANGE_GET_BYPROGRAMNUM_OFFSET UNITYSDK_OFFSET(0x21749570)

namespace offsets {
struct AkMIDIEvent__tProgramChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46660u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217452E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21749620u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21745180u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217490A0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21749210u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21749100u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217492E0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_byProgramNum = 0x217494B0u;
    static constexpr ::std::uintptr_t kRva_get_byProgramNum = 0x21749570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMIDIEvent__tProgramChange_TypeDefinitionIndex = 46660u;
#pragma pack(push, 1)
class AkMIDIEvent__tProgramChange : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217452E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPROGRAMCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPROGRAMCHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21749620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPROGRAMCHANGE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPROGRAMCHANGE_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkMIDIEvent__tProgramChange*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21745180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkMIDIEvent__tProgramChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPROGRAMCHANGE_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkMIDIEvent__tProgramChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPROGRAMCHANGE_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217490A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPROGRAMCHANGE_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPROGRAMCHANGE_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21749210u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPROGRAMCHANGE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPROGRAMCHANGE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21749100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPROGRAMCHANGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPROGRAMCHANGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217492E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPROGRAMCHANGE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPROGRAMCHANGE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_byProgramNum = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_byProgramNum { static constexpr ::std::uintptr_t rva = 0x217494B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_byProgramNum"; using Fn = Fn_set_byProgramNum; };
    ::System::Void set_byProgramNum(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPROGRAMCHANGE_SET_BYPROGRAMNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPROGRAMCHANGE_SET_BYPROGRAMNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_byProgramNum = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_byProgramNum { static constexpr ::std::uintptr_t rva = 0x21749570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_byProgramNum"; using Fn = Fn_get_byProgramNum; };
    ::System::Byte get_byProgramNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIEVENT_TPROGRAMCHANGE_GET_BYPROGRAMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIEVENT_TPROGRAMCHANGE_GET_BYPROGRAMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMIDIEvent__tProgramChange) == 0x20, "AkMIDIEvent__tProgramChange size mismatch");
static_assert(offsetof(AkMIDIEvent__tProgramChange, swigCMemOwn) == 0x10, "AkMIDIEvent__tProgramChange.swigCMemOwn offset mismatch");
static_assert(offsetof(AkMIDIEvent__tProgramChange, swigCPtr) == 0x18, "AkMIDIEvent__tProgramChange.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
