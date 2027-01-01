#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKTRIANGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x217BD000)
#define AKTRIANGLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217BD470)
#define AKTRIANGLE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x217BD4F0)
#define AKTRIANGLE_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217BD010)
#define AKTRIANGLE_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217BD060)
#define AKTRIANGLE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217BD1D0)
#define AKTRIANGLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217BD0C0)
#define AKTRIANGLE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217BD2A0)
#define AKTRIANGLE_SET_POINT0_OFFSET UNITYSDK_OFFSET(0x217B3CA0)
#define AKTRIANGLE_GET_POINT0_OFFSET UNITYSDK_OFFSET(0x217B3FA0)
#define AKTRIANGLE_SET_POINT1_OFFSET UNITYSDK_OFFSET(0x217B3D60)
#define AKTRIANGLE_GET_POINT1_OFFSET UNITYSDK_OFFSET(0x217B4050)
#define AKTRIANGLE_SET_POINT2_OFFSET UNITYSDK_OFFSET(0x217B3E20)
#define AKTRIANGLE_GET_POINT2_OFFSET UNITYSDK_OFFSET(0x217B4100)
#define AKTRIANGLE_SET_SURFACE_OFFSET UNITYSDK_OFFSET(0x217B3EE0)
#define AKTRIANGLE_GET_SURFACE_OFFSET UNITYSDK_OFFSET(0x217BD6E0)
#define AKTRIANGLE_CLEAR_OFFSET UNITYSDK_OFFSET(0x217BD790)
#define AKTRIANGLE_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x217BD840)
#define AKTRIANGLE_CLONE_OFFSET UNITYSDK_OFFSET(0x217BD8F0)

namespace offsets {
struct AkTriangle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46697u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217BD000u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217BD470u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x217BD4F0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217BD010u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217BD060u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217BD1D0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217BD0C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217BD2A0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_point0 = 0x217B3CA0u;
    static constexpr ::std::uintptr_t kRva_get_point0 = 0x217B3FA0u;
    static constexpr ::std::uintptr_t kRva_set_point1 = 0x217B3D60u;
    static constexpr ::std::uintptr_t kRva_get_point1 = 0x217B4050u;
    static constexpr ::std::uintptr_t kRva_set_point2 = 0x217B3E20u;
    static constexpr ::std::uintptr_t kRva_get_point2 = 0x217B4100u;
    static constexpr ::std::uintptr_t kRva_set_surface = 0x217B3EE0u;
    static constexpr ::std::uintptr_t kRva_get_surface = 0x217BD6E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x217BD790u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x217BD840u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x217BD8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTriangle_TypeDefinitionIndex = 46697u;
#pragma pack(push, 1)
class AkTriangle : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217BD000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217BD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt16, ::System::UInt16, ::System::UInt16, ::System::UInt16, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x217BD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt16 a1, ::System::UInt16 a2, ::System::UInt16 a3, ::System::UInt16 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::UInt16, ::System::UInt16, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkTriangle*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217BD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217BD060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217BD1D0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217BD0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217BD2A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_point0 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_set_point0 { static constexpr ::std::uintptr_t rva = 0x217B3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_point0"; using Fn = Fn_set_point0; };
    ::System::Void set_point0(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_SET_POINT0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_SET_POINT0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_point0 = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_point0 { static constexpr ::std::uintptr_t rva = 0x217B3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_point0"; using Fn = Fn_get_point0; };
    ::System::UInt16 get_point0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_GET_POINT0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_GET_POINT0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_point1 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_set_point1 { static constexpr ::std::uintptr_t rva = 0x217B3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_point1"; using Fn = Fn_set_point1; };
    ::System::Void set_point1(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_SET_POINT1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_SET_POINT1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_point1 = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_point1 { static constexpr ::std::uintptr_t rva = 0x217B4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_point1"; using Fn = Fn_get_point1; };
    ::System::UInt16 get_point1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_GET_POINT1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_GET_POINT1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_point2 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_set_point2 { static constexpr ::std::uintptr_t rva = 0x217B3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_point2"; using Fn = Fn_set_point2; };
    ::System::Void set_point2(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_SET_POINT2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_SET_POINT2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_point2 = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_point2 { static constexpr ::std::uintptr_t rva = 0x217B4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_point2"; using Fn = Fn_get_point2; };
    ::System::UInt16 get_point2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_GET_POINT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_GET_POINT2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_surface = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_set_surface { static constexpr ::std::uintptr_t rva = 0x217B3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_surface"; using Fn = Fn_set_surface; };
    ::System::Void set_surface(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_SET_SURFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_SET_SURFACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_surface = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_surface { static constexpr ::std::uintptr_t rva = 0x217BD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_surface"; using Fn = Fn_get_surface; };
    ::System::UInt16 get_surface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_GET_SURFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_GET_SURFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x217BD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x217BD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkTriangle*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x217BD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkTriangle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIANGLE_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkTriangle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIANGLE_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTriangle) == 0x20, "AkTriangle size mismatch");
static_assert(offsetof(AkTriangle, swigCPtr) == 0x10, "AkTriangle.swigCPtr offset mismatch");
static_assert(offsetof(AkTriangle, swigCMemOwn) == 0x18, "AkTriangle.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
