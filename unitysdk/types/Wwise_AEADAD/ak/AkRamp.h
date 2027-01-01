#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKRAMP_CTOR_OFFSET UNITYSDK_OFFSET(0x2175B610)
#define AKRAMP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2175BA80)
#define AKRAMP_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2175BB00)
#define AKRAMP_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2175B620)
#define AKRAMP_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2175B670)
#define AKRAMP_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2175B7E0)
#define AKRAMP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2175B6D0)
#define AKRAMP_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2175B8B0)
#define AKRAMP_SET_FPREV_OFFSET UNITYSDK_OFFSET(0x2175BBA0)
#define AKRAMP_GET_FPREV_OFFSET UNITYSDK_OFFSET(0x2175BC60)
#define AKRAMP_SET_FNEXT_OFFSET UNITYSDK_OFFSET(0x2175BD10)
#define AKRAMP_GET_FNEXT_OFFSET UNITYSDK_OFFSET(0x2175BDD0)

namespace offsets {
struct AkRamp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46684u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2175B610u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2175BA80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2175BB00u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2175B620u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2175B670u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2175B7E0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2175B6D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2175B8B0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_fPrev = 0x2175BBA0u;
    static constexpr ::std::uintptr_t kRva_get_fPrev = 0x2175BC60u;
    static constexpr ::std::uintptr_t kRva_set_fNext = 0x2175BD10u;
    static constexpr ::std::uintptr_t kRva_get_fNext = 0x2175BDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRamp_TypeDefinitionIndex = 46684u;
#pragma pack(push, 1)
class AkRamp : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2175B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2175BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2175BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkRamp*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2175B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkRamp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkRamp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2175B670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2175B7E0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2175B6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2175B8B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_fPrev = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fPrev { static constexpr ::std::uintptr_t rva = 0x2175BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fPrev"; using Fn = Fn_set_fPrev; };
    ::System::Void set_fPrev(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_SET_FPREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_SET_FPREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fPrev = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fPrev { static constexpr ::std::uintptr_t rva = 0x2175BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fPrev"; using Fn = Fn_get_fPrev; };
    ::System::Single get_fPrev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_GET_FPREV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_GET_FPREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fNext = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fNext { static constexpr ::std::uintptr_t rva = 0x2175BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fNext"; using Fn = Fn_set_fNext; };
    ::System::Void set_fNext(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_SET_FNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_SET_FNEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fNext = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fNext { static constexpr ::std::uintptr_t rva = 0x2175BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fNext"; using Fn = Fn_get_fNext; };
    ::System::Single get_fNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRAMP_GET_FNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRAMP_GET_FNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRamp) == 0x20, "AkRamp size mismatch");
static_assert(offsetof(AkRamp, swigCMemOwn) == 0x10, "AkRamp.swigCMemOwn offset mismatch");
static_assert(offsetof(AkRamp, swigCPtr) == 0x18, "AkRamp.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
