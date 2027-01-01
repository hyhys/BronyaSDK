#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKDIFFRACTIONPATHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x217330F0)
#define AKDIFFRACTIONPATHINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21734240)
#define AKDIFFRACTIONPATHINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21733100)
#define AKDIFFRACTIONPATHINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21733150)
#define AKDIFFRACTIONPATHINFO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217332C0)
#define AKDIFFRACTIONPATHINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217331B0)
#define AKDIFFRACTIONPATHINFO_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21733390)
#define AKDIFFRACTIONPATHINFO_SET_VIRTUALPOS_OFFSET UNITYSDK_OFFSET(0x21733560)
#define AKDIFFRACTIONPATHINFO_GET_VIRTUALPOS_OFFSET UNITYSDK_OFFSET(0x21733680)
#define AKDIFFRACTIONPATHINFO_SET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0x21733790)
#define AKDIFFRACTIONPATHINFO_GET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0x21733850)
#define AKDIFFRACTIONPATHINFO_SET_DIFFRACTION_OFFSET UNITYSDK_OFFSET(0x21733900)
#define AKDIFFRACTIONPATHINFO_GET_DIFFRACTION_OFFSET UNITYSDK_OFFSET(0x217339C0)
#define AKDIFFRACTIONPATHINFO_SET_TOTLENGTH_OFFSET UNITYSDK_OFFSET(0x21733A70)
#define AKDIFFRACTIONPATHINFO_GET_TOTLENGTH_OFFSET UNITYSDK_OFFSET(0x21733B30)
#define AKDIFFRACTIONPATHINFO_SET_OBSTRUCTIONVALUE_OFFSET UNITYSDK_OFFSET(0x21733BE0)
#define AKDIFFRACTIONPATHINFO_GET_OBSTRUCTIONVALUE_OFFSET UNITYSDK_OFFSET(0x21733CA0)
#define AKDIFFRACTIONPATHINFO_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x21733D50)
#define AKDIFFRACTIONPATHINFO_GETNODES_OFFSET UNITYSDK_OFFSET(0x21733E00)
#define AKDIFFRACTIONPATHINFO_GETANGLES_OFFSET UNITYSDK_OFFSET(0x21733EE0)
#define AKDIFFRACTIONPATHINFO_GETPORTALS_OFFSET UNITYSDK_OFFSET(0x21733FA0)
#define AKDIFFRACTIONPATHINFO_GETROOMS_OFFSET UNITYSDK_OFFSET(0x21734060)
#define AKDIFFRACTIONPATHINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x21734120)

namespace offsets {
struct AkDiffractionPathInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46638u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217330F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21734240u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21733100u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21733150u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217332C0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217331B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21733390u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_virtualPos = 0x21733560u;
    static constexpr ::std::uintptr_t kRva_get_virtualPos = 0x21733680u;
    static constexpr ::std::uintptr_t kRva_set_nodeCount = 0x21733790u;
    static constexpr ::std::uintptr_t kRva_get_nodeCount = 0x21733850u;
    static constexpr ::std::uintptr_t kRva_set_diffraction = 0x21733900u;
    static constexpr ::std::uintptr_t kRva_get_diffraction = 0x217339C0u;
    static constexpr ::std::uintptr_t kRva_set_totLength = 0x21733A70u;
    static constexpr ::std::uintptr_t kRva_get_totLength = 0x21733B30u;
    static constexpr ::std::uintptr_t kRva_set_obstructionValue = 0x21733BE0u;
    static constexpr ::std::uintptr_t kRva_get_obstructionValue = 0x21733CA0u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x21733D50u;
    static constexpr ::std::uintptr_t kRva_GetNodes = 0x21733E00u;
    static constexpr ::std::uintptr_t kRva_GetAngles = 0x21733EE0u;
    static constexpr ::std::uintptr_t kRva_GetPortals = 0x21733FA0u;
    static constexpr ::std::uintptr_t kRva_GetRooms = 0x21734060u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x21734120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkDiffractionPathInfo_TypeDefinitionIndex = 46638u;
#pragma pack(push, 1)
class AkDiffractionPathInfo : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217330F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21734240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkDiffractionPathInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21733100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkDiffractionPathInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkDiffractionPathInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21733150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217332C0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217331B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21733390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_virtualPos = ::System::Void (*)(void*, ::AkTransform*, const ::MethodInfo*);
    struct Hook_set_virtualPos { static constexpr ::std::uintptr_t rva = 0x21733560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_virtualPos"; using Fn = Fn_set_virtualPos; };
    ::System::Void set_virtualPos(::AkTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_SET_VIRTUALPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_SET_VIRTUALPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_virtualPos = ::AkTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_virtualPos { static constexpr ::std::uintptr_t rva = 0x21733680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_virtualPos"; using Fn = Fn_get_virtualPos; };
    ::AkTransform* get_virtualPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GET_VIRTUALPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GET_VIRTUALPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nodeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_nodeCount { static constexpr ::std::uintptr_t rva = 0x21733790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nodeCount"; using Fn = Fn_set_nodeCount; };
    ::System::Void set_nodeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_SET_NODECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_SET_NODECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nodeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_nodeCount { static constexpr ::std::uintptr_t rva = 0x21733850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nodeCount"; using Fn = Fn_get_nodeCount; };
    ::System::UInt32 get_nodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GET_NODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GET_NODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_diffraction = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_diffraction { static constexpr ::std::uintptr_t rva = 0x21733900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_diffraction"; using Fn = Fn_set_diffraction; };
    ::System::Void set_diffraction(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_SET_DIFFRACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_SET_DIFFRACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_diffraction = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_diffraction { static constexpr ::std::uintptr_t rva = 0x217339C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_diffraction"; using Fn = Fn_get_diffraction; };
    ::System::Single get_diffraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GET_DIFFRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GET_DIFFRACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_totLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_totLength { static constexpr ::std::uintptr_t rva = 0x21733A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_totLength"; using Fn = Fn_set_totLength; };
    ::System::Void set_totLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_SET_TOTLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_SET_TOTLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_totLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_totLength { static constexpr ::std::uintptr_t rva = 0x21733B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totLength"; using Fn = Fn_get_totLength; };
    ::System::Single get_totLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GET_TOTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GET_TOTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_obstructionValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_obstructionValue { static constexpr ::std::uintptr_t rva = 0x21733BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_obstructionValue"; using Fn = Fn_set_obstructionValue; };
    ::System::Void set_obstructionValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_SET_OBSTRUCTIONVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_SET_OBSTRUCTIONVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_obstructionValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_obstructionValue { static constexpr ::std::uintptr_t rva = 0x21733CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_obstructionValue"; using Fn = Fn_get_obstructionValue; };
    ::System::Single get_obstructionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GET_OBSTRUCTIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GET_OBSTRUCTIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x21733D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNodes = ::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNodes { static constexpr ::std::uintptr_t rva = 0x21733E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodes"; using Fn = Fn_GetNodes; };
    ::UnityEngine::Vector3 GetNodes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GETNODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GETNODES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAngles = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAngles { static constexpr ::std::uintptr_t rva = 0x21733EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAngles"; using Fn = Fn_GetAngles; };
    ::System::Single GetAngles(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GETANGLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GETANGLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPortals = ::System::UInt64 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPortals { static constexpr ::std::uintptr_t rva = 0x21733FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPortals"; using Fn = Fn_GetPortals; };
    ::System::UInt64 GetPortals(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GETPORTALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GETPORTALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRooms = ::System::UInt64 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRooms { static constexpr ::std::uintptr_t rva = 0x21734060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRooms"; using Fn = Fn_GetRooms; };
    ::System::UInt64 GetRooms(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_GETROOMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_GETROOMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkDiffractionPathInfo*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x21734120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkDiffractionPathInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDIFFRACTIONPATHINFO_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkDiffractionPathInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDIFFRACTIONPATHINFO_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkDiffractionPathInfo) == 0x20, "AkDiffractionPathInfo size mismatch");
static_assert(offsetof(AkDiffractionPathInfo, swigCMemOwn) == 0x10, "AkDiffractionPathInfo.swigCMemOwn offset mismatch");
static_assert(offsetof(AkDiffractionPathInfo, swigCPtr) == 0x18, "AkDiffractionPathInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
