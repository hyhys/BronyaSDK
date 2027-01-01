#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKIMAGESOURCEPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x2173EA00)
#define AKIMAGESOURCEPARAMS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2173EE70)
#define AKIMAGESOURCEPARAMS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2173EEF0)
#define AKIMAGESOURCEPARAMS_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2173EA10)
#define AKIMAGESOURCEPARAMS_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2173EA60)
#define AKIMAGESOURCEPARAMS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2173EBD0)
#define AKIMAGESOURCEPARAMS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2173EAC0)
#define AKIMAGESOURCEPARAMS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2173ECA0)
#define AKIMAGESOURCEPARAMS_SET_SOURCEPOSITION_OFFSET UNITYSDK_OFFSET(0x2173EFC0)
#define AKIMAGESOURCEPARAMS_GET_SOURCEPOSITION_OFFSET UNITYSDK_OFFSET(0x2173F0B0)
#define AKIMAGESOURCEPARAMS_SET_FDISTANCESCALINGFACTOR_OFFSET UNITYSDK_OFFSET(0x2173F180)
#define AKIMAGESOURCEPARAMS_GET_FDISTANCESCALINGFACTOR_OFFSET UNITYSDK_OFFSET(0x2173F240)
#define AKIMAGESOURCEPARAMS_SET_FLEVEL_OFFSET UNITYSDK_OFFSET(0x2173F2F0)
#define AKIMAGESOURCEPARAMS_GET_FLEVEL_OFFSET UNITYSDK_OFFSET(0x2173F3B0)
#define AKIMAGESOURCEPARAMS_SET_FDIFFRACTION_OFFSET UNITYSDK_OFFSET(0x2173F460)
#define AKIMAGESOURCEPARAMS_GET_FDIFFRACTION_OFFSET UNITYSDK_OFFSET(0x2173F520)
#define AKIMAGESOURCEPARAMS_SET_UDIFFRACTIONEMITTERSIDE_OFFSET UNITYSDK_OFFSET(0x2173F5D0)
#define AKIMAGESOURCEPARAMS_GET_UDIFFRACTIONEMITTERSIDE_OFFSET UNITYSDK_OFFSET(0x2173F690)
#define AKIMAGESOURCEPARAMS_SET_UDIFFRACTIONLISTENERSIDE_OFFSET UNITYSDK_OFFSET(0x2173F740)
#define AKIMAGESOURCEPARAMS_GET_UDIFFRACTIONLISTENERSIDE_OFFSET UNITYSDK_OFFSET(0x2173F800)

namespace offsets {
struct AkImageSourceParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46647u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2173EA00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2173EE70u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2173EEF0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2173EA10u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2173EA60u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2173EBD0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2173EAC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2173ECA0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_sourcePosition = 0x2173EFC0u;
    static constexpr ::std::uintptr_t kRva_get_sourcePosition = 0x2173F0B0u;
    static constexpr ::std::uintptr_t kRva_set_fDistanceScalingFactor = 0x2173F180u;
    static constexpr ::std::uintptr_t kRva_get_fDistanceScalingFactor = 0x2173F240u;
    static constexpr ::std::uintptr_t kRva_set_fLevel = 0x2173F2F0u;
    static constexpr ::std::uintptr_t kRva_get_fLevel = 0x2173F3B0u;
    static constexpr ::std::uintptr_t kRva_set_fDiffraction = 0x2173F460u;
    static constexpr ::std::uintptr_t kRva_get_fDiffraction = 0x2173F520u;
    static constexpr ::std::uintptr_t kRva_set_uDiffractionEmitterSide = 0x2173F5D0u;
    static constexpr ::std::uintptr_t kRva_get_uDiffractionEmitterSide = 0x2173F690u;
    static constexpr ::std::uintptr_t kRva_set_uDiffractionListenerSide = 0x2173F740u;
    static constexpr ::std::uintptr_t kRva_get_uDiffractionListenerSide = 0x2173F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkImageSourceParams_TypeDefinitionIndex = 46647u;
#pragma pack(push, 1)
class AkImageSourceParams : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2173EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2173EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2173EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkImageSourceParams*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2173EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkImageSourceParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkImageSourceParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2173EA60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2173EBD0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2173EAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2173ECA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_sourcePosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_sourcePosition { static constexpr ::std::uintptr_t rva = 0x2173EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sourcePosition"; using Fn = Fn_set_sourcePosition; };
    ::System::Void set_sourcePosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_SET_SOURCEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_SET_SOURCEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sourcePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sourcePosition { static constexpr ::std::uintptr_t rva = 0x2173F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sourcePosition"; using Fn = Fn_get_sourcePosition; };
    ::UnityEngine::Vector3 get_sourcePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_GET_SOURCEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_GET_SOURCEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fDistanceScalingFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fDistanceScalingFactor { static constexpr ::std::uintptr_t rva = 0x2173F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fDistanceScalingFactor"; using Fn = Fn_set_fDistanceScalingFactor; };
    ::System::Void set_fDistanceScalingFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_SET_FDISTANCESCALINGFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_SET_FDISTANCESCALINGFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fDistanceScalingFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fDistanceScalingFactor { static constexpr ::std::uintptr_t rva = 0x2173F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fDistanceScalingFactor"; using Fn = Fn_get_fDistanceScalingFactor; };
    ::System::Single get_fDistanceScalingFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_GET_FDISTANCESCALINGFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_GET_FDISTANCESCALINGFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fLevel = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fLevel { static constexpr ::std::uintptr_t rva = 0x2173F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fLevel"; using Fn = Fn_set_fLevel; };
    ::System::Void set_fLevel(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_SET_FLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_SET_FLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fLevel = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fLevel { static constexpr ::std::uintptr_t rva = 0x2173F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fLevel"; using Fn = Fn_get_fLevel; };
    ::System::Single get_fLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_GET_FLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_GET_FLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fDiffraction = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fDiffraction { static constexpr ::std::uintptr_t rva = 0x2173F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fDiffraction"; using Fn = Fn_set_fDiffraction; };
    ::System::Void set_fDiffraction(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_SET_FDIFFRACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_SET_FDIFFRACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fDiffraction = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fDiffraction { static constexpr ::std::uintptr_t rva = 0x2173F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fDiffraction"; using Fn = Fn_get_fDiffraction; };
    ::System::Single get_fDiffraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_GET_FDIFFRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_GET_FDIFFRACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uDiffractionEmitterSide = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_uDiffractionEmitterSide { static constexpr ::std::uintptr_t rva = 0x2173F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uDiffractionEmitterSide"; using Fn = Fn_set_uDiffractionEmitterSide; };
    ::System::Void set_uDiffractionEmitterSide(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_SET_UDIFFRACTIONEMITTERSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_SET_UDIFFRACTIONEMITTERSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uDiffractionEmitterSide = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_uDiffractionEmitterSide { static constexpr ::std::uintptr_t rva = 0x2173F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uDiffractionEmitterSide"; using Fn = Fn_get_uDiffractionEmitterSide; };
    ::System::Byte get_uDiffractionEmitterSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_GET_UDIFFRACTIONEMITTERSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_GET_UDIFFRACTIONEMITTERSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uDiffractionListenerSide = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_uDiffractionListenerSide { static constexpr ::std::uintptr_t rva = 0x2173F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uDiffractionListenerSide"; using Fn = Fn_set_uDiffractionListenerSide; };
    ::System::Void set_uDiffractionListenerSide(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_SET_UDIFFRACTIONLISTENERSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_SET_UDIFFRACTIONLISTENERSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uDiffractionListenerSide = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_uDiffractionListenerSide { static constexpr ::std::uintptr_t rva = 0x2173F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uDiffractionListenerSide"; using Fn = Fn_get_uDiffractionListenerSide; };
    ::System::Byte get_uDiffractionListenerSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIMAGESOURCEPARAMS_GET_UDIFFRACTIONLISTENERSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIMAGESOURCEPARAMS_GET_UDIFFRACTIONLISTENERSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkImageSourceParams) == 0x20, "AkImageSourceParams size mismatch");
static_assert(offsetof(AkImageSourceParams, swigCMemOwn) == 0x10, "AkImageSourceParams.swigCMemOwn offset mismatch");
static_assert(offsetof(AkImageSourceParams, swigCPtr) == 0x18, "AkImageSourceParams.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
