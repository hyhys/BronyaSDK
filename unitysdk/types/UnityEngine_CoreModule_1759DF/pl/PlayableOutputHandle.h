#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableHandle.h"

#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x215B5B30)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GET_NULL_OFFSET UNITYSDK_OFFSET(0x215B56E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0E620)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215B5640)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0EDB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0EE10)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_COMPAREVERSION_OFFSET UNITYSDK_OFFSET(0x215B5730)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F0EE60)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETPLAYABLEOUTPUTTYPE_OFFSET UNITYSDK_OFFSET(0x3F0EEA0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETREFERENCEOBJECT_OFFSET UNITYSDK_OFFSET(0x3F0EEE0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETUSERDATA_OFFSET UNITYSDK_OFFSET(0x3F0EF20)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x3F0EF60)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETSOURCEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x3F0EFB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEOUTPUTPORT_OFFSET UNITYSDK_OFFSET(0x3F0F000)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETWEIGHT_OFFSET UNITYSDK_OFFSET(0x3F0F040)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_PUSHNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x3F0F090)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ADDNOTIFICATIONRECEIVER_OFFSET UNITYSDK_OFFSET(0x3F0F0E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ISVALID_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5830)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETPLAYABLEOUTPUTTYPE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5870)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETREFERENCEOBJECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B58C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETUSERDATA_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5910)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEPLAYABLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5970)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETSOURCEPLAYABLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B59D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEOUTPUTPORT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5A10)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETWEIGHT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5A70)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_PUSHNOTIFICATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5AD0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ADDNOTIFICATIONRECEIVER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5B20)

namespace UnityEngine::Playables {
namespace offsets {
struct PlayableOutputHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4942u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::size_t kField_m_Version = 0x8u;
    static constexpr ::std::uint32_t kStatic_m_Null = 0x3B90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215B5B30u;
    static constexpr ::std::uintptr_t kRva_get_Null = 0x215B56E0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0E620u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215B5640u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0EDB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0EE10u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_CompareVersion = 0x215B5730u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x3F0EE60u;
    static constexpr ::std::uintptr_t kRva_GetPlayableOutputType = 0x3F0EEA0u;
    static constexpr ::std::uintptr_t kRva_SetReferenceObject = 0x3F0EEE0u;
    static constexpr ::std::uintptr_t kRva_SetUserData = 0x3F0EF20u;
    static constexpr ::std::uintptr_t kRva_GetSourcePlayable = 0x3F0EF60u;
    static constexpr ::std::uintptr_t kRva_SetSourcePlayable = 0x3F0EFB0u;
    static constexpr ::std::uintptr_t kRva_GetSourceOutputPort = 0x3F0F000u;
    static constexpr ::std::uintptr_t kRva_SetWeight = 0x3F0F040u;
    static constexpr ::std::uintptr_t kRva_PushNotification = 0x3F0F090u;
    static constexpr ::std::uintptr_t kRva_AddNotificationReceiver = 0x3F0F0E0u;
    static constexpr ::std::uintptr_t kRva_IsValid_Injected = 0x215B5830u;
    static constexpr ::std::uintptr_t kRva_GetPlayableOutputType_Injected = 0x215B5870u;
    static constexpr ::std::uintptr_t kRva_SetReferenceObject_Injected = 0x215B58C0u;
    static constexpr ::std::uintptr_t kRva_SetUserData_Injected = 0x215B5910u;
    static constexpr ::std::uintptr_t kRva_GetSourcePlayable_Injected = 0x215B5970u;
    static constexpr ::std::uintptr_t kRva_SetSourcePlayable_Injected = 0x215B59D0u;
    static constexpr ::std::uintptr_t kRva_GetSourceOutputPort_Injected = 0x215B5A10u;
    static constexpr ::std::uintptr_t kRva_SetWeight_Injected = 0x215B5A70u;
    static constexpr ::std::uintptr_t kRva_PushNotification_Injected = 0x215B5AD0u;
    static constexpr ::std::uintptr_t kRva_AddNotificationReceiver_Injected = 0x215B5B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableOutputHandle_TypeDefinitionIndex = 4942u;
#pragma pack(push, 1)
struct PlayableOutputHandle {
    ::System::IntPtr m_Handle; // 0x0
    ::System::UInt32 m_Version; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Playables::PlayableOutputHandle* StaticGet_m_Null() noexcept {
        return reinterpret_cast<::UnityEngine::Playables::PlayableOutputHandle*>(::Il2CppClass::GetStaticFieldFromIndex(PlayableOutputHandle_TypeDefinitionIndex, 0x3B90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215B5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Null = ::UnityEngine::Playables::PlayableOutputHandle (*)(const ::MethodInfo*);
    struct Hook_get_Null { static constexpr ::std::uintptr_t rva = 0x215B56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Null"; using Fn = Fn_get_Null; };
    static ::UnityEngine::Playables::PlayableOutputHandle get_Null(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GET_NULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableOutputHandle (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GET_NULL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0E620u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Playables::PlayableOutputHandle, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215B5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Playables::PlayableOutputHandle a1, ::UnityEngine::Playables::PlayableOutputHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableOutputHandle, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0EDB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0EE10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Playables::PlayableOutputHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Playables::PlayableOutputHandle a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareVersion = ::System::Boolean (*)(::UnityEngine::Playables::PlayableOutputHandle, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*);
    struct Hook_CompareVersion { static constexpr ::std::uintptr_t rva = 0x215B5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareVersion"; using Fn = Fn_CompareVersion; };
    static ::System::Boolean CompareVersion(::UnityEngine::Playables::PlayableOutputHandle a1, ::UnityEngine::Playables::PlayableOutputHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_COMPAREVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableOutputHandle, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_COMPAREVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x3F0EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayableOutputType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayableOutputType { static constexpr ::std::uintptr_t rva = 0x3F0EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayableOutputType"; using Fn = Fn_GetPlayableOutputType; };
    ::System::Type* GetPlayableOutputType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETPLAYABLEOUTPUTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETPLAYABLEOUTPUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReferenceObject = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SetReferenceObject { static constexpr ::std::uintptr_t rva = 0x3F0EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReferenceObject"; using Fn = Fn_SetReferenceObject; };
    ::System::Void SetReferenceObject(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETREFERENCEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETREFERENCEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUserData = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SetUserData { static constexpr ::std::uintptr_t rva = 0x3F0EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserData"; using Fn = Fn_SetUserData; };
    ::System::Void SetUserData(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETUSERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETUSERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSourcePlayable = ::UnityEngine::Playables::PlayableHandle (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourcePlayable { static constexpr ::std::uintptr_t rva = 0x3F0EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSourcePlayable"; using Fn = Fn_GetSourcePlayable; };
    ::UnityEngine::Playables::PlayableHandle GetSourcePlayable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEPLAYABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSourcePlayable = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSourcePlayable { static constexpr ::std::uintptr_t rva = 0x3F0EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSourcePlayable"; using Fn = Fn_SetSourcePlayable; };
    ::System::Void SetSourcePlayable(::UnityEngine::Playables::PlayableHandle a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETSOURCEPLAYABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETSOURCEPLAYABLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSourceOutputPort = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceOutputPort { static constexpr ::std::uintptr_t rva = 0x3F0F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSourceOutputPort"; using Fn = Fn_GetSourceOutputPort; };
    ::System::Int32 GetSourceOutputPort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEOUTPUTPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEOUTPUTPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetWeight { static constexpr ::std::uintptr_t rva = 0x3F0F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWeight"; using Fn = Fn_SetWeight; };
    ::System::Void SetWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushNotification = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, ::UnityEngine::Playables::INotification*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PushNotification { static constexpr ::std::uintptr_t rva = 0x3F0F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushNotification"; using Fn = Fn_PushNotification; };
    ::System::Void PushNotification(::UnityEngine::Playables::PlayableHandle a1, ::UnityEngine::Playables::INotification* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_PUSHNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, ::UnityEngine::Playables::INotification*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_PUSHNOTIFICATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddNotificationReceiver = ::System::Void (*)(void*, ::UnityEngine::Playables::INotificationReceiver*, const ::MethodInfo*);
    struct Hook_AddNotificationReceiver { static constexpr ::std::uintptr_t rva = 0x3F0F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNotificationReceiver"; using Fn = Fn_AddNotificationReceiver; };
    ::System::Void AddNotificationReceiver(::UnityEngine::Playables::INotificationReceiver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ADDNOTIFICATIONRECEIVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::INotificationReceiver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ADDNOTIFICATIONRECEIVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_IsValid_Injected { static constexpr ::std::uintptr_t rva = 0x215B5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid_Injected"; using Fn = Fn_IsValid_Injected; };
    static ::System::Boolean IsValid_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ISVALID_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ISVALID_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlayableOutputType_Injected = ::System::Type* (*)(::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_GetPlayableOutputType_Injected { static constexpr ::std::uintptr_t rva = 0x215B5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayableOutputType_Injected"; using Fn = Fn_GetPlayableOutputType_Injected; };
    static ::System::Type* GetPlayableOutputType_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETPLAYABLEOUTPUTTYPE_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETPLAYABLEOUTPUTTYPE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetReferenceObject_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SetReferenceObject_Injected { static constexpr ::std::uintptr_t rva = 0x215B58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReferenceObject_Injected"; using Fn = Fn_SetReferenceObject_Injected; };
    static ::System::Void SetReferenceObject_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETREFERENCEOBJECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETREFERENCEOBJECT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetUserData_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SetUserData_Injected { static constexpr ::std::uintptr_t rva = 0x215B5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserData_Injected"; using Fn = Fn_SetUserData_Injected; };
    static ::System::Void SetUserData_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETUSERDATA_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETUSERDATA_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSourcePlayable_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetSourcePlayable_Injected { static constexpr ::std::uintptr_t rva = 0x215B5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSourcePlayable_Injected"; using Fn = Fn_GetSourcePlayable_Injected; };
    static ::System::Void GetSourcePlayable_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, ::UnityEngine::Playables::PlayableHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEPLAYABLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEPLAYABLE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetSourcePlayable_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSourcePlayable_Injected { static constexpr ::std::uintptr_t rva = 0x215B59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSourcePlayable_Injected"; using Fn = Fn_SetSourcePlayable_Injected; };
    static ::System::Void SetSourcePlayable_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, ::UnityEngine::Playables::PlayableHandle* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETSOURCEPLAYABLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETSOURCEPLAYABLE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceOutputPort_Injected = ::System::Int32 (*)(::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_GetSourceOutputPort_Injected { static constexpr ::std::uintptr_t rva = 0x215B5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSourceOutputPort_Injected"; using Fn = Fn_GetSourceOutputPort_Injected; };
    static ::System::Int32 GetSourceOutputPort_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEOUTPUTPORT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_GETSOURCEOUTPUTPORT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetWeight_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetWeight_Injected { static constexpr ::std::uintptr_t rva = 0x215B5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWeight_Injected"; using Fn = Fn_SetWeight_Injected; };
    static ::System::Void SetWeight_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETWEIGHT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_SETWEIGHT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PushNotification_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::INotification*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PushNotification_Injected { static constexpr ::std::uintptr_t rva = 0x215B5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushNotification_Injected"; using Fn = Fn_PushNotification_Injected; };
    static ::System::Void PushNotification_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, ::UnityEngine::Playables::PlayableHandle* a2, ::UnityEngine::Playables::INotification* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_PUSHNOTIFICATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::INotification*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_PUSHNOTIFICATION_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddNotificationReceiver_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Playables::INotificationReceiver*, const ::MethodInfo*);
    struct Hook_AddNotificationReceiver_Injected { static constexpr ::std::uintptr_t rva = 0x215B5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNotificationReceiver_Injected"; using Fn = Fn_AddNotificationReceiver_Injected; };
    static ::System::Void AddNotificationReceiver_Injected(::UnityEngine::Playables::PlayableOutputHandle* a1, ::UnityEngine::Playables::INotificationReceiver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ADDNOTIFICATIONRECEIVER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Playables::INotificationReceiver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUTHANDLE_ADDNOTIFICATIONRECEIVER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableOutputHandle) == 0x10, "PlayableOutputHandle size mismatch");
static_assert(offsetof(PlayableOutputHandle, m_Handle) == 0x0, "PlayableOutputHandle.m_Handle offset mismatch");
static_assert(offsetof(PlayableOutputHandle, m_Version) == 0x8, "PlayableOutputHandle.m_Version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
