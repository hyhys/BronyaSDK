#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKROOMPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x21762D80)
#define AKROOMPARAMS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2175F000)
#define AKROOMPARAMS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x217631F0)
#define AKROOMPARAMS_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21762D90)
#define AKROOMPARAMS_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21762DE0)
#define AKROOMPARAMS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21762F50)
#define AKROOMPARAMS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21762E40)
#define AKROOMPARAMS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21763020)
#define AKROOMPARAMS_SET_UP_OFFSET UNITYSDK_OFFSET(0x2175F080)
#define AKROOMPARAMS_GET_UP_OFFSET UNITYSDK_OFFSET(0x217632D0)
#define AKROOMPARAMS_SET_FRONT_OFFSET UNITYSDK_OFFSET(0x2175F170)
#define AKROOMPARAMS_GET_FRONT_OFFSET UNITYSDK_OFFSET(0x217633A0)
#define AKROOMPARAMS_SET_REVERBAUXBUS_OFFSET UNITYSDK_OFFSET(0x2175F260)
#define AKROOMPARAMS_GET_REVERBAUXBUS_OFFSET UNITYSDK_OFFSET(0x21763470)
#define AKROOMPARAMS_SET_REVERBLEVEL_OFFSET UNITYSDK_OFFSET(0x2175F320)
#define AKROOMPARAMS_GET_REVERBLEVEL_OFFSET UNITYSDK_OFFSET(0x21763520)
#define AKROOMPARAMS_SET_WALLOCCLUSION_OFFSET UNITYSDK_OFFSET(0x2175F3E0)
#define AKROOMPARAMS_GET_WALLOCCLUSION_OFFSET UNITYSDK_OFFSET(0x217635D0)
#define AKROOMPARAMS_SET_ROOMGAMEOBJ_AUXSENDLEVELTOSELF_OFFSET UNITYSDK_OFFSET(0x2175F4A0)
#define AKROOMPARAMS_GET_ROOMGAMEOBJ_AUXSENDLEVELTOSELF_OFFSET UNITYSDK_OFFSET(0x21763680)
#define AKROOMPARAMS_SET_ROOMGAMEOBJ_KEEPREGISTERED_OFFSET UNITYSDK_OFFSET(0x2175F560)
#define AKROOMPARAMS_GET_ROOMGAMEOBJ_KEEPREGISTERED_OFFSET UNITYSDK_OFFSET(0x21763730)

namespace offsets {
struct AkRoomParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46687u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21762D80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2175F000u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x217631F0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21762D90u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21762DE0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21762F50u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21762E40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21763020u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_Up = 0x2175F080u;
    static constexpr ::std::uintptr_t kRva_get_Up = 0x217632D0u;
    static constexpr ::std::uintptr_t kRva_set_Front = 0x2175F170u;
    static constexpr ::std::uintptr_t kRva_get_Front = 0x217633A0u;
    static constexpr ::std::uintptr_t kRva_set_ReverbAuxBus = 0x2175F260u;
    static constexpr ::std::uintptr_t kRva_get_ReverbAuxBus = 0x21763470u;
    static constexpr ::std::uintptr_t kRva_set_ReverbLevel = 0x2175F320u;
    static constexpr ::std::uintptr_t kRva_get_ReverbLevel = 0x21763520u;
    static constexpr ::std::uintptr_t kRva_set_WallOcclusion = 0x2175F3E0u;
    static constexpr ::std::uintptr_t kRva_get_WallOcclusion = 0x217635D0u;
    static constexpr ::std::uintptr_t kRva_set_RoomGameObj_AuxSendLevelToSelf = 0x2175F4A0u;
    static constexpr ::std::uintptr_t kRva_get_RoomGameObj_AuxSendLevelToSelf = 0x21763680u;
    static constexpr ::std::uintptr_t kRva_set_RoomGameObj_KeepRegistered = 0x2175F560u;
    static constexpr ::std::uintptr_t kRva_get_RoomGameObj_KeepRegistered = 0x21763730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRoomParams_TypeDefinitionIndex = 46687u;
#pragma pack(push, 1)
class AkRoomParams : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21762D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2175F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::AkRoomParams*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x217631F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::AkRoomParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkRoomParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkRoomParams*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21762D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkRoomParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkRoomParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21762DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21762F50u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21762E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21763020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_Up = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Up { static constexpr ::std::uintptr_t rva = 0x2175F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Up"; using Fn = Fn_set_Up; };
    ::System::Void set_Up(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_SET_UP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_SET_UP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Up = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Up { static constexpr ::std::uintptr_t rva = 0x217632D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Up"; using Fn = Fn_get_Up; };
    ::UnityEngine::Vector3 get_Up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Front = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Front { static constexpr ::std::uintptr_t rva = 0x2175F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Front"; using Fn = Fn_set_Front; };
    ::System::Void set_Front(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_SET_FRONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_SET_FRONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Front = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Front { static constexpr ::std::uintptr_t rva = 0x217633A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Front"; using Fn = Fn_get_Front; };
    ::UnityEngine::Vector3 get_Front(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_GET_FRONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_GET_FRONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReverbAuxBus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReverbAuxBus { static constexpr ::std::uintptr_t rva = 0x2175F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReverbAuxBus"; using Fn = Fn_set_ReverbAuxBus; };
    ::System::Void set_ReverbAuxBus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_SET_REVERBAUXBUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_SET_REVERBAUXBUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReverbAuxBus = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReverbAuxBus { static constexpr ::std::uintptr_t rva = 0x21763470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReverbAuxBus"; using Fn = Fn_get_ReverbAuxBus; };
    ::System::UInt32 get_ReverbAuxBus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_GET_REVERBAUXBUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_GET_REVERBAUXBUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReverbLevel = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ReverbLevel { static constexpr ::std::uintptr_t rva = 0x2175F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReverbLevel"; using Fn = Fn_set_ReverbLevel; };
    ::System::Void set_ReverbLevel(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_SET_REVERBLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_SET_REVERBLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReverbLevel = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReverbLevel { static constexpr ::std::uintptr_t rva = 0x21763520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReverbLevel"; using Fn = Fn_get_ReverbLevel; };
    ::System::Single get_ReverbLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_GET_REVERBLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_GET_REVERBLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WallOcclusion = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_WallOcclusion { static constexpr ::std::uintptr_t rva = 0x2175F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WallOcclusion"; using Fn = Fn_set_WallOcclusion; };
    ::System::Void set_WallOcclusion(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_SET_WALLOCCLUSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_SET_WALLOCCLUSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WallOcclusion = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WallOcclusion { static constexpr ::std::uintptr_t rva = 0x217635D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WallOcclusion"; using Fn = Fn_get_WallOcclusion; };
    ::System::Single get_WallOcclusion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_GET_WALLOCCLUSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_GET_WALLOCCLUSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomGameObj_AuxSendLevelToSelf = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RoomGameObj_AuxSendLevelToSelf { static constexpr ::std::uintptr_t rva = 0x2175F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomGameObj_AuxSendLevelToSelf"; using Fn = Fn_set_RoomGameObj_AuxSendLevelToSelf; };
    ::System::Void set_RoomGameObj_AuxSendLevelToSelf(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_SET_ROOMGAMEOBJ_AUXSENDLEVELTOSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_SET_ROOMGAMEOBJ_AUXSENDLEVELTOSELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomGameObj_AuxSendLevelToSelf = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomGameObj_AuxSendLevelToSelf { static constexpr ::std::uintptr_t rva = 0x21763680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomGameObj_AuxSendLevelToSelf"; using Fn = Fn_get_RoomGameObj_AuxSendLevelToSelf; };
    ::System::Single get_RoomGameObj_AuxSendLevelToSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_GET_ROOMGAMEOBJ_AUXSENDLEVELTOSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_GET_ROOMGAMEOBJ_AUXSENDLEVELTOSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomGameObj_KeepRegistered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RoomGameObj_KeepRegistered { static constexpr ::std::uintptr_t rva = 0x2175F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomGameObj_KeepRegistered"; using Fn = Fn_set_RoomGameObj_KeepRegistered; };
    ::System::Void set_RoomGameObj_KeepRegistered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_SET_ROOMGAMEOBJ_KEEPREGISTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_SET_ROOMGAMEOBJ_KEEPREGISTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomGameObj_KeepRegistered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomGameObj_KeepRegistered { static constexpr ::std::uintptr_t rva = 0x21763730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomGameObj_KeepRegistered"; using Fn = Fn_get_RoomGameObj_KeepRegistered; };
    ::System::Boolean get_RoomGameObj_KeepRegistered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKROOMPARAMS_GET_ROOMGAMEOBJ_KEEPREGISTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKROOMPARAMS_GET_ROOMGAMEOBJ_KEEPREGISTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRoomParams) == 0x20, "AkRoomParams size mismatch");
static_assert(offsetof(AkRoomParams, swigCPtr) == 0x10, "AkRoomParams.swigCPtr offset mismatch");
static_assert(offsetof(AkRoomParams, swigCMemOwn) == 0x18, "AkRoomParams.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
