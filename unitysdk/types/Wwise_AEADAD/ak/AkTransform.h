#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x217BB330)
#define AKTRANSFORM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217BCF80)
#define AKTRANSFORM_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217BB340)
#define AKTRANSFORM_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217BB390)
#define AKTRANSFORM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217BB500)
#define AKTRANSFORM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217BB3F0)
#define AKTRANSFORM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217BB5D0)
#define AKTRANSFORM_POSITION_OFFSET UNITYSDK_OFFSET(0x217BB7A0)
#define AKTRANSFORM_ORIENTATIONFRONT_OFFSET UNITYSDK_OFFSET(0x217BB9F0)
#define AKTRANSFORM_ORIENTATIONTOP_OFFSET UNITYSDK_OFFSET(0x217BBAC0)
#define AKTRANSFORM_SET_OFFSET UNITYSDK_OFFSET(0x217BBB90)
#define AKTRANSFORM_SET_OFFSET_2 UNITYSDK_OFFSET(0x217BBF30)
#define AKTRANSFORM_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x217BC3D0)
#define AKTRANSFORM_SETPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x217BC630)
#define AKTRANSFORM_SETORIENTATION_OFFSET UNITYSDK_OFFSET(0x217BC8F0)
#define AKTRANSFORM_SETORIENTATION_OFFSET_2 UNITYSDK_OFFSET(0x217BCBE0)

namespace offsets {
struct AkTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46696u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217BB330u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217BCF80u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217BB340u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217BB390u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217BB500u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217BB3F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217BB5D0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_Position = 0x217BB7A0u;
    static constexpr ::std::uintptr_t kRva_OrientationFront = 0x217BB9F0u;
    static constexpr ::std::uintptr_t kRva_OrientationTop = 0x217BBAC0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x217BBB90u;
    static constexpr ::std::uintptr_t kRva_Set_2 = 0x217BBF30u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0x217BC3D0u;
    static constexpr ::std::uintptr_t kRva_SetPosition_2 = 0x217BC630u;
    static constexpr ::std::uintptr_t kRva_SetOrientation = 0x217BC8F0u;
    static constexpr ::std::uintptr_t kRva_SetOrientation_2 = 0x217BCBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTransform_TypeDefinitionIndex = 46696u;
#pragma pack(push, 1)
class AkTransform : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217BB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217BCF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkTransform*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217BB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217BB390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217BB500u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217BB3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217BB5D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_Position { static constexpr ::std::uintptr_t rva = 0x217BB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Position"; using Fn = Fn_Position; };
    ::UnityEngine::Vector3 Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OrientationFront = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OrientationFront { static constexpr ::std::uintptr_t rva = 0x217BB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OrientationFront"; using Fn = Fn_OrientationFront; };
    ::UnityEngine::Vector3 OrientationFront(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_ORIENTATIONFRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_ORIENTATIONFRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OrientationTop = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OrientationTop { static constexpr ::std::uintptr_t rva = 0x217BBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OrientationTop"; using Fn = Fn_OrientationTop; };
    ::UnityEngine::Vector3 OrientationTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_ORIENTATIONTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_ORIENTATIONTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x217BBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Set_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Set_2 { static constexpr ::std::uintptr_t rva = 0x217BBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_2; };
    ::System::Void Set_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_SET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_SET_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0x217BC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPosition_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPosition_2 { static constexpr ::std::uintptr_t rva = 0x217BC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition_2; };
    ::System::Void SetPosition_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_SETPOSITION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_SETPOSITION_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOrientation = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetOrientation { static constexpr ::std::uintptr_t rva = 0x217BC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrientation"; using Fn = Fn_SetOrientation; };
    ::System::Void SetOrientation(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_SETORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_SETORIENTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOrientation_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOrientation_2 { static constexpr ::std::uintptr_t rva = 0x217BCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrientation"; using Fn = Fn_SetOrientation_2; };
    ::System::Void SetOrientation_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRANSFORM_SETORIENTATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRANSFORM_SETORIENTATION_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTransform) == 0x20, "AkTransform size mismatch");
static_assert(offsetof(AkTransform, swigCMemOwn) == 0x10, "AkTransform.swigCMemOwn offset mismatch");
static_assert(offsetof(AkTransform, swigCPtr) == 0x18, "AkTransform.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
