#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKOBSTRUCTIONOCCLUSIONVALUES_CTOR_OFFSET UNITYSDK_OFFSET(0x21751370)
#define AKOBSTRUCTIONOCCLUSIONVALUES_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21751D40)
#define AKOBSTRUCTIONOCCLUSIONVALUES_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21751380)
#define AKOBSTRUCTIONOCCLUSIONVALUES_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217513D0)
#define AKOBSTRUCTIONOCCLUSIONVALUES_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21751540)
#define AKOBSTRUCTIONOCCLUSIONVALUES_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21751430)
#define AKOBSTRUCTIONOCCLUSIONVALUES_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21751610)
#define AKOBSTRUCTIONOCCLUSIONVALUES_SET_OCCLUSION_OFFSET UNITYSDK_OFFSET(0x217517E0)
#define AKOBSTRUCTIONOCCLUSIONVALUES_GET_OCCLUSION_OFFSET UNITYSDK_OFFSET(0x217518A0)
#define AKOBSTRUCTIONOCCLUSIONVALUES_SET_OBSTRUCTION_OFFSET UNITYSDK_OFFSET(0x21751950)
#define AKOBSTRUCTIONOCCLUSIONVALUES_GET_OBSTRUCTION_OFFSET UNITYSDK_OFFSET(0x21751A10)
#define AKOBSTRUCTIONOCCLUSIONVALUES_CLEAR_OFFSET UNITYSDK_OFFSET(0x21751AC0)
#define AKOBSTRUCTIONOCCLUSIONVALUES_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x21751B70)
#define AKOBSTRUCTIONOCCLUSIONVALUES_CLONE_OFFSET UNITYSDK_OFFSET(0x21751C20)

namespace offsets {
struct AkObstructionOcclusionValues_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46674u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21751370u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21751D40u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21751380u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217513D0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21751540u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21751430u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21751610u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_occlusion = 0x217517E0u;
    static constexpr ::std::uintptr_t kRva_get_occlusion = 0x217518A0u;
    static constexpr ::std::uintptr_t kRva_set_obstruction = 0x21751950u;
    static constexpr ::std::uintptr_t kRva_get_obstruction = 0x21751A10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21751AC0u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x21751B70u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x21751C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkObstructionOcclusionValues_TypeDefinitionIndex = 46674u;
#pragma pack(push, 1)
class AkObstructionOcclusionValues : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21751370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21751D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkObstructionOcclusionValues*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21751380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkObstructionOcclusionValues* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkObstructionOcclusionValues*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217513D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21751540u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21751430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21751610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_occlusion = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_occlusion { static constexpr ::std::uintptr_t rva = 0x217517E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_occlusion"; using Fn = Fn_set_occlusion; };
    ::System::Void set_occlusion(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_SET_OCCLUSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_SET_OCCLUSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_occlusion = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_occlusion { static constexpr ::std::uintptr_t rva = 0x217518A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_occlusion"; using Fn = Fn_get_occlusion; };
    ::System::Single get_occlusion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_GET_OCCLUSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_GET_OCCLUSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_obstruction = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_obstruction { static constexpr ::std::uintptr_t rva = 0x21751950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_obstruction"; using Fn = Fn_set_obstruction; };
    ::System::Void set_obstruction(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_SET_OBSTRUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_SET_OBSTRUCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_obstruction = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_obstruction { static constexpr ::std::uintptr_t rva = 0x21751A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_obstruction"; using Fn = Fn_get_obstruction; };
    ::System::Single get_obstruction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_GET_OBSTRUCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_GET_OBSTRUCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21751AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x21751B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkObstructionOcclusionValues*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x21751C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkObstructionOcclusionValues* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBSTRUCTIONOCCLUSIONVALUES_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkObstructionOcclusionValues*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBSTRUCTIONOCCLUSIONVALUES_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkObstructionOcclusionValues) == 0x20, "AkObstructionOcclusionValues size mismatch");
static_assert(offsetof(AkObstructionOcclusionValues, swigCPtr) == 0x10, "AkObstructionOcclusionValues.swigCPtr offset mismatch");
static_assert(offsetof(AkObstructionOcclusionValues, swigCMemOwn) == 0x18, "AkObstructionOcclusionValues.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
