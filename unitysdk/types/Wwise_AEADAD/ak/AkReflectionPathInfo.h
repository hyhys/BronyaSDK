#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKREFLECTIONPATHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x2175BE80)
#define AKREFLECTIONPATHINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2175CEE0)
#define AKREFLECTIONPATHINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2175BE90)
#define AKREFLECTIONPATHINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2175BEE0)
#define AKREFLECTIONPATHINFO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2175C050)
#define AKREFLECTIONPATHINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2175BF40)
#define AKREFLECTIONPATHINFO_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2175C120)
#define AKREFLECTIONPATHINFO_SET_IMAGESOURCE_OFFSET UNITYSDK_OFFSET(0x2175C2F0)
#define AKREFLECTIONPATHINFO_GET_IMAGESOURCE_OFFSET UNITYSDK_OFFSET(0x2175C3E0)
#define AKREFLECTIONPATHINFO_SET_NUMPATHPOINTS_OFFSET UNITYSDK_OFFSET(0x2175C4B0)
#define AKREFLECTIONPATHINFO_GET_NUMPATHPOINTS_OFFSET UNITYSDK_OFFSET(0x2175C570)
#define AKREFLECTIONPATHINFO_SET_NUMREFLECTIONS_OFFSET UNITYSDK_OFFSET(0x2175C620)
#define AKREFLECTIONPATHINFO_GET_NUMREFLECTIONS_OFFSET UNITYSDK_OFFSET(0x2175C6E0)
#define AKREFLECTIONPATHINFO_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x2175C790)
#define AKREFLECTIONPATHINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x2175C850)
#define AKREFLECTIONPATHINFO_SET_ISOCCLUDED_OFFSET UNITYSDK_OFFSET(0x2175C900)
#define AKREFLECTIONPATHINFO_GET_ISOCCLUDED_OFFSET UNITYSDK_OFFSET(0x2175C9C0)
#define AKREFLECTIONPATHINFO_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x2175CA70)
#define AKREFLECTIONPATHINFO_GETPATHPOINT_OFFSET UNITYSDK_OFFSET(0x2175CB20)
#define AKREFLECTIONPATHINFO_GETACOUSTICSURFACE_OFFSET UNITYSDK_OFFSET(0x2175CC00)
#define AKREFLECTIONPATHINFO_GETDIFFRACTION_OFFSET UNITYSDK_OFFSET(0x2175CD00)
#define AKREFLECTIONPATHINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x2175CDC0)

namespace offsets {
struct AkReflectionPathInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46685u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2175BE80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2175CEE0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2175BE90u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2175BEE0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2175C050u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2175BF40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2175C120u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_imageSource = 0x2175C2F0u;
    static constexpr ::std::uintptr_t kRva_get_imageSource = 0x2175C3E0u;
    static constexpr ::std::uintptr_t kRva_set_numPathPoints = 0x2175C4B0u;
    static constexpr ::std::uintptr_t kRva_get_numPathPoints = 0x2175C570u;
    static constexpr ::std::uintptr_t kRva_set_numReflections = 0x2175C620u;
    static constexpr ::std::uintptr_t kRva_get_numReflections = 0x2175C6E0u;
    static constexpr ::std::uintptr_t kRva_set_level = 0x2175C790u;
    static constexpr ::std::uintptr_t kRva_get_level = 0x2175C850u;
    static constexpr ::std::uintptr_t kRva_set_isOccluded = 0x2175C900u;
    static constexpr ::std::uintptr_t kRva_get_isOccluded = 0x2175C9C0u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x2175CA70u;
    static constexpr ::std::uintptr_t kRva_GetPathPoint = 0x2175CB20u;
    static constexpr ::std::uintptr_t kRva_GetAcousticSurface = 0x2175CC00u;
    static constexpr ::std::uintptr_t kRva_GetDiffraction = 0x2175CD00u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2175CDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkReflectionPathInfo_TypeDefinitionIndex = 46685u;
#pragma pack(push, 1)
class AkReflectionPathInfo : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2175BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2175CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkReflectionPathInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2175BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkReflectionPathInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkReflectionPathInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2175BEE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2175C050u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2175BF40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2175C120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_imageSource = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_imageSource { static constexpr ::std::uintptr_t rva = 0x2175C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_imageSource"; using Fn = Fn_set_imageSource; };
    ::System::Void set_imageSource(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_SET_IMAGESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_SET_IMAGESOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_imageSource = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_imageSource { static constexpr ::std::uintptr_t rva = 0x2175C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_imageSource"; using Fn = Fn_get_imageSource; };
    ::UnityEngine::Vector3 get_imageSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GET_IMAGESOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GET_IMAGESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_numPathPoints = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_numPathPoints { static constexpr ::std::uintptr_t rva = 0x2175C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_numPathPoints"; using Fn = Fn_set_numPathPoints; };
    ::System::Void set_numPathPoints(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_SET_NUMPATHPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_SET_NUMPATHPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_numPathPoints = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numPathPoints { static constexpr ::std::uintptr_t rva = 0x2175C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numPathPoints"; using Fn = Fn_get_numPathPoints; };
    ::System::UInt32 get_numPathPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GET_NUMPATHPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GET_NUMPATHPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_numReflections = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_numReflections { static constexpr ::std::uintptr_t rva = 0x2175C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_numReflections"; using Fn = Fn_set_numReflections; };
    ::System::Void set_numReflections(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_SET_NUMREFLECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_SET_NUMREFLECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_numReflections = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numReflections { static constexpr ::std::uintptr_t rva = 0x2175C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numReflections"; using Fn = Fn_get_numReflections; };
    ::System::UInt32 get_numReflections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GET_NUMREFLECTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GET_NUMREFLECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_level = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_level { static constexpr ::std::uintptr_t rva = 0x2175C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_level"; using Fn = Fn_set_level; };
    ::System::Void set_level(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_level = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_level { static constexpr ::std::uintptr_t rva = 0x2175C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_level"; using Fn = Fn_get_level; };
    ::System::Single get_level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isOccluded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isOccluded { static constexpr ::std::uintptr_t rva = 0x2175C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isOccluded"; using Fn = Fn_set_isOccluded; };
    ::System::Void set_isOccluded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_SET_ISOCCLUDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_SET_ISOCCLUDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isOccluded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isOccluded { static constexpr ::std::uintptr_t rva = 0x2175C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isOccluded"; using Fn = Fn_get_isOccluded; };
    ::System::Boolean get_isOccluded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GET_ISOCCLUDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GET_ISOCCLUDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x2175CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPathPoint = ::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPathPoint { static constexpr ::std::uintptr_t rva = 0x2175CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPathPoint"; using Fn = Fn_GetPathPoint; };
    ::UnityEngine::Vector3 GetPathPoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GETPATHPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GETPATHPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAcousticSurface = ::AkAcousticSurface* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAcousticSurface { static constexpr ::std::uintptr_t rva = 0x2175CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAcousticSurface"; using Fn = Fn_GetAcousticSurface; };
    ::AkAcousticSurface* GetAcousticSurface(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GETACOUSTICSURFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkAcousticSurface* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GETACOUSTICSURFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiffraction = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiffraction { static constexpr ::std::uintptr_t rva = 0x2175CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiffraction"; using Fn = Fn_GetDiffraction; };
    ::System::Single GetDiffraction(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_GETDIFFRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_GETDIFFRACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkReflectionPathInfo*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2175CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkReflectionPathInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKREFLECTIONPATHINFO_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkReflectionPathInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKREFLECTIONPATHINFO_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkReflectionPathInfo) == 0x20, "AkReflectionPathInfo size mismatch");
static_assert(offsetof(AkReflectionPathInfo, swigCPtr) == 0x10, "AkReflectionPathInfo.swigCPtr offset mismatch");
static_assert(offsetof(AkReflectionPathInfo, swigCMemOwn) == 0x18, "AkReflectionPathInfo.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
