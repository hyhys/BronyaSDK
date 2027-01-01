#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEX3DLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E11090)
#define CRIWARE_CRIATOMEX3DLISTENER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E111F0)
#define CRIWARE_CRIATOMEX3DLISTENER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E11200)
#define CRIWARE_CRIATOMEX3DLISTENER_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E11390)
#define CRIWARE_CRIATOMEX3DLISTENER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E113A0)
#define CRIWARE_CRIATOMEX3DLISTENER_RESETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E114A0)
#define CRIWARE_CRIATOMEX3DLISTENER_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x17E115A0)
#define CRIWARE_CRIATOMEX3DLISTENER_SETVELOCITY_OFFSET UNITYSDK_OFFSET(0x17E116C0)
#define CRIWARE_CRIATOMEX3DLISTENER_SETORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E117E0)
#define CRIWARE_CRIATOMEX3DLISTENER_SETDISTANCEFACTOR_OFFSET UNITYSDK_OFFSET(0x17E11940)
#define CRIWARE_CRIATOMEX3DLISTENER_SETDOPPLERMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x17E11BC0)
#define CRIWARE_CRIATOMEX3DLISTENER_SETFOCUSPOINT_OFFSET UNITYSDK_OFFSET(0x17E11D20)
#define CRIWARE_CRIATOMEX3DLISTENER_SETDISTANCEFOCUSLEVEL_OFFSET UNITYSDK_OFFSET(0x17E11E40)
#define CRIWARE_CRIATOMEX3DLISTENER_SETDIRECTIONFOCUSLEVEL_OFFSET UNITYSDK_OFFSET(0x17E11F60)
#define CRIWARE_CRIATOMEX3DLISTENER_SET3DREGION_OFFSET UNITYSDK_OFFSET(0x17E12080)
#define CRIWARE_CRIATOMEX3DLISTENER_ISDESTROYABLE_OFFSET UNITYSDK_OFFSET(0x17E121A0)
#define CRIWARE_CRIATOMEX3DLISTENER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E122A0)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_CREATE_OFFSET UNITYSDK_OFFSET(0x17E11160)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E11310)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E11420)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_RESETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E11520)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x17E11640)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETVELOCITY_OFFSET UNITYSDK_OFFSET(0x17E11760)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E118B0)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDISTANCEFACTOR_OFFSET UNITYSDK_OFFSET(0x17E123A0)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDOPPLERMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x17E11B30)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETFOCUSPOINT_OFFSET UNITYSDK_OFFSET(0x17E11DC0)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDISTANCEFOCUSLEVEL_OFFSET UNITYSDK_OFFSET(0x17E11ED0)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDIRECTIONFOCUSLEVEL_OFFSET UNITYSDK_OFFSET(0x17E11FF0)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_ISDESTROYABLE_OFFSET UNITYSDK_OFFSET(0x17E12220)
#define CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SET3DREGIONHN_OFFSET UNITYSDK_OFFSET(0x17E12120)

namespace CriWare {
namespace offsets {
struct CriAtomEx3dListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41642u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E11090u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E111F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E11200u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E11390u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E113A0u;
    static constexpr ::std::uintptr_t kRva_ResetParameters = 0x17E114A0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0x17E115A0u;
    static constexpr ::std::uintptr_t kRva_SetVelocity = 0x17E116C0u;
    static constexpr ::std::uintptr_t kRva_SetOrientation = 0x17E117E0u;
    static constexpr ::std::uintptr_t kRva_SetDistanceFactor = 0x17E11940u;
    static constexpr ::std::uintptr_t kRva_SetDopplerMultiplier = 0x17E11BC0u;
    static constexpr ::std::uintptr_t kRva_SetFocusPoint = 0x17E11D20u;
    static constexpr ::std::uintptr_t kRva_SetDistanceFocusLevel = 0x17E11E40u;
    static constexpr ::std::uintptr_t kRva_SetDirectionFocusLevel = 0x17E11F60u;
    static constexpr ::std::uintptr_t kRva_Set3dRegion = 0x17E12080u;
    static constexpr ::std::uintptr_t kRva_IsDestroyable = 0x17E121A0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E122A0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_Create = 0x17E11160u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_Destroy = 0x17E11310u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_Update = 0x17E11420u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_ResetParameters = 0x17E11520u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_SetPosition = 0x17E11640u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_SetVelocity = 0x17E11760u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_SetOrientation = 0x17E118B0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_SetDistanceFactor = 0x17E123A0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_SetDopplerMultiplier = 0x17E11B30u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_SetFocusPoint = 0x17E11DC0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_SetDistanceFocusLevel = 0x17E11ED0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_SetDirectionFocusLevel = 0x17E11FF0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_IsDestroyable = 0x17E12220u;
    static constexpr ::std::uintptr_t kRva_criAtomEx3dListener_Set3dRegionHn = 0x17E12120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx3dListener_TypeDefinitionIndex = 41642u;
#pragma pack(push, 1)
class CriAtomEx3dListener : public ::CriWare::CriDisposable {
public:
    using Config = ::CriWare::CriAtomEx3dListener__Config;
    ::System::IntPtr handle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E11090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E111F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E11200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E11390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E113A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetParameters { static constexpr ::std::uintptr_t rva = 0x17E114A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetParameters"; using Fn = Fn_ResetParameters; };
    ::System::Void ResetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_RESETPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_RESETPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0x17E115A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_SETPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVelocity = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVelocity { static constexpr ::std::uintptr_t rva = 0x17E116C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVelocity"; using Fn = Fn_SetVelocity; };
    ::System::Void SetVelocity(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_SETVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_SETVELOCITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOrientation = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOrientation { static constexpr ::std::uintptr_t rva = 0x17E117E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrientation"; using Fn = Fn_SetOrientation; };
    ::System::Void SetOrientation(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_SETORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_SETORIENTATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetDistanceFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDistanceFactor { static constexpr ::std::uintptr_t rva = 0x17E11940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDistanceFactor"; using Fn = Fn_SetDistanceFactor; };
    ::System::Void SetDistanceFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_SETDISTANCEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_SETDISTANCEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDopplerMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDopplerMultiplier { static constexpr ::std::uintptr_t rva = 0x17E11BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDopplerMultiplier"; using Fn = Fn_SetDopplerMultiplier; };
    ::System::Void SetDopplerMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_SETDOPPLERMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_SETDOPPLERMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFocusPoint = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFocusPoint { static constexpr ::std::uintptr_t rva = 0x17E11D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFocusPoint"; using Fn = Fn_SetFocusPoint; };
    ::System::Void SetFocusPoint(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_SETFOCUSPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_SETFOCUSPOINT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetDistanceFocusLevel = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDistanceFocusLevel { static constexpr ::std::uintptr_t rva = 0x17E11E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDistanceFocusLevel"; using Fn = Fn_SetDistanceFocusLevel; };
    ::System::Void SetDistanceFocusLevel(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_SETDISTANCEFOCUSLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_SETDISTANCEFOCUSLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDirectionFocusLevel = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDirectionFocusLevel { static constexpr ::std::uintptr_t rva = 0x17E11F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirectionFocusLevel"; using Fn = Fn_SetDirectionFocusLevel; };
    ::System::Void SetDirectionFocusLevel(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_SETDIRECTIONFOCUSLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_SETDIRECTIONFOCUSLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set3dRegion = ::System::Void (*)(void*, ::CriWare::CriAtomEx3dRegion*, const ::MethodInfo*);
    struct Hook_Set3dRegion { static constexpr ::std::uintptr_t rva = 0x17E12080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set3dRegion"; using Fn = Fn_Set3dRegion; };
    ::System::Void Set3dRegion(::CriWare::CriAtomEx3dRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_SET3DREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx3dRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_SET3DREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDestroyable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDestroyable { static constexpr ::std::uintptr_t rva = 0x17E121A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDestroyable"; using Fn = Fn_IsDestroyable; };
    ::System::Boolean IsDestroyable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_ISDESTROYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_ISDESTROYABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E122A0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_criAtomEx3dListener_Create = ::System::IntPtr (*)(::CriWare::CriAtomEx3dListener__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_Create { static constexpr ::std::uintptr_t rva = 0x17E11160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_Create"; using Fn = Fn_criAtomEx3dListener_Create; };
    static ::System::IntPtr criAtomEx3dListener_Create(::CriWare::CriAtomEx3dListener__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomEx3dListener__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_Destroy { static constexpr ::std::uintptr_t rva = 0x17E11310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_Destroy"; using Fn = Fn_criAtomEx3dListener_Destroy; };
    static ::System::Void criAtomEx3dListener_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_Update = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_Update { static constexpr ::std::uintptr_t rva = 0x17E11420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_Update"; using Fn = Fn_criAtomEx3dListener_Update; };
    static ::System::Void criAtomEx3dListener_Update(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_UPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_ResetParameters = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_ResetParameters { static constexpr ::std::uintptr_t rva = 0x17E11520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_ResetParameters"; using Fn = Fn_criAtomEx3dListener_ResetParameters; };
    static ::System::Void criAtomEx3dListener_ResetParameters(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_RESETPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_RESETPARAMETERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_SetPosition = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_SetPosition { static constexpr ::std::uintptr_t rva = 0x17E11640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_SetPosition"; using Fn = Fn_criAtomEx3dListener_SetPosition; };
    static ::System::Void criAtomEx3dListener_SetPosition(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_SetVelocity = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_SetVelocity { static constexpr ::std::uintptr_t rva = 0x17E11760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_SetVelocity"; using Fn = Fn_criAtomEx3dListener_SetVelocity; };
    static ::System::Void criAtomEx3dListener_SetVelocity(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETVELOCITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_SetOrientation = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_SetOrientation { static constexpr ::std::uintptr_t rva = 0x17E118B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_SetOrientation"; using Fn = Fn_criAtomEx3dListener_SetOrientation; };
    static ::System::Void criAtomEx3dListener_SetOrientation(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, ::CriWare::CriAtomEx__NativeVector* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETORIENTATION_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_SetDistanceFactor = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_SetDistanceFactor { static constexpr ::std::uintptr_t rva = 0x17E123A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_SetDistanceFactor"; using Fn = Fn_criAtomEx3dListener_SetDistanceFactor; };
    static ::System::Void criAtomEx3dListener_SetDistanceFactor(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDISTANCEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDISTANCEFACTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_SetDopplerMultiplier = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_SetDopplerMultiplier { static constexpr ::std::uintptr_t rva = 0x17E11B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_SetDopplerMultiplier"; using Fn = Fn_criAtomEx3dListener_SetDopplerMultiplier; };
    static ::System::Void criAtomEx3dListener_SetDopplerMultiplier(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDOPPLERMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDOPPLERMULTIPLIER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_SetFocusPoint = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_SetFocusPoint { static constexpr ::std::uintptr_t rva = 0x17E11DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_SetFocusPoint"; using Fn = Fn_criAtomEx3dListener_SetFocusPoint; };
    static ::System::Void criAtomEx3dListener_SetFocusPoint(::System::IntPtr a1, ::CriWare::CriAtomEx__NativeVector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETFOCUSPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtomEx__NativeVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETFOCUSPOINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_SetDistanceFocusLevel = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_SetDistanceFocusLevel { static constexpr ::std::uintptr_t rva = 0x17E11ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_SetDistanceFocusLevel"; using Fn = Fn_criAtomEx3dListener_SetDistanceFocusLevel; };
    static ::System::Void criAtomEx3dListener_SetDistanceFocusLevel(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDISTANCEFOCUSLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDISTANCEFOCUSLEVEL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_SetDirectionFocusLevel = ::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_SetDirectionFocusLevel { static constexpr ::std::uintptr_t rva = 0x17E11FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_SetDirectionFocusLevel"; using Fn = Fn_criAtomEx3dListener_SetDirectionFocusLevel; };
    static ::System::Void criAtomEx3dListener_SetDirectionFocusLevel(::System::IntPtr a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDIRECTIONFOCUSLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SETDIRECTIONFOCUSLEVEL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_IsDestroyable = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_IsDestroyable { static constexpr ::std::uintptr_t rva = 0x17E12220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_IsDestroyable"; using Fn = Fn_criAtomEx3dListener_IsDestroyable; };
    static ::System::Boolean criAtomEx3dListener_IsDestroyable(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_ISDESTROYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_ISDESTROYABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx3dListener_Set3dRegionHn = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx3dListener_Set3dRegionHn { static constexpr ::std::uintptr_t rva = 0x17E12120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx3dListener_Set3dRegionHn"; using Fn = Fn_criAtomEx3dListener_Set3dRegionHn; };
    static ::System::Void criAtomEx3dListener_Set3dRegionHn(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SET3DREGIONHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DLISTENER_CRIATOMEX3DLISTENER_SET3DREGIONHN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx3dListener) == 0x28, "CriAtomEx3dListener size mismatch");
static_assert(offsetof(CriAtomEx3dListener, handle) == 0x20, "CriAtomEx3dListener.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
