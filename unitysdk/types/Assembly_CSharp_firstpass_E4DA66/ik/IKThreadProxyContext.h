#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xBA64F30)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA63260)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETTRANSFORMINDEX_OFFSET UNITYSDK_OFFSET(0xBA63290)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETTRANSFORMREF_OFFSET UNITYSDK_OFFSET(0xBA63320)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_ISCHILDOF_OFFSET UNITYSDK_OFFSET(0xBA633D0)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETPARENT_OFFSET UNITYSDK_OFFSET(0xBA63420)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xBA63450)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xBA634A0)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xBA634D0)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xBA63C40)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETROTATION_OFFSET UNITYSDK_OFFSET(0xBA63CE0)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xBA63D70)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETROTATION_OFFSET UNITYSDK_OFFSET(0xBA63DB0)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xBA64070)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETLOCALSCALE_OFFSET UNITYSDK_OFFSET(0xBA641B0)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SYNCROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBA64240)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_RESET_OFFSET UNITYSDK_OFFSET(0xBA642D0)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA649A0)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SYNC_OFFSET UNITYSDK_OFFSET(0xBA64C70)
#define ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_NOTIFYTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0xBA63730)

namespace RootMotion::IKJob {
namespace offsets {
struct IKThreadProxyContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47842u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TransformIDs = 0x10u;
    static constexpr ::std::size_t kField_Parents = 0x18u;
    static constexpr ::std::size_t kField_Transforms = 0x20u;
    static constexpr ::std::size_t kField_bModify = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA64F30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA63260u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetTransformIndex = 0xBA63290u;
    static constexpr ::std::uintptr_t kRva_GetTransformRef = 0xBA63320u;
    static constexpr ::std::uintptr_t kRva_IsChildOf = 0xBA633D0u;
    static constexpr ::std::uintptr_t kRva_GetParent = 0xBA63420u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0xBA63450u;
    static constexpr ::std::uintptr_t kRva_GetLocalPosition = 0xBA634A0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xBA634D0u;
    static constexpr ::std::uintptr_t kRva_SetLocalPosition = 0xBA63C40u;
    static constexpr ::std::uintptr_t kRva_GetRotation = 0xBA63CE0u;
    static constexpr ::std::uintptr_t kRva_GetLocalRotation = 0xBA63D70u;
    static constexpr ::std::uintptr_t kRva_SetRotation = 0xBA63DB0u;
    static constexpr ::std::uintptr_t kRva_SetLocalRotation = 0xBA64070u;
    static constexpr ::std::uintptr_t kRva_SetLocalScale = 0xBA641B0u;
    static constexpr ::std::uintptr_t kRva_SyncRootTransform = 0xBA64240u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xBA642D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xBA649A0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xBA64C70u;
    static constexpr ::std::uintptr_t kRva_NotifyTransformChanged = 0xBA63730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKThreadProxyContext_TypeDefinitionIndex = 47842u;
#pragma pack(push, 1)
class IKThreadProxyContext : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* TransformIDs; // 0x10
    ::Il2CppArray<::System::Int32>* Parents; // 0x18
    ::std::uint8_t Transforms[0x10]; // 0x20 (opaque: Unity.Collections.NativeArray<RootMotion.IKJob.IKTransform>)
    ::System::Boolean bModify; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA64F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA63260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTransformIndex = ::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetTransformIndex { static constexpr ::std::uintptr_t rva = 0xBA63290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformIndex"; using Fn = Fn_GetTransformIndex; };
    ::System::Int32 GetTransformIndex(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETTRANSFORMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETTRANSFORMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTransformRef = ::RootMotion::IKJob::IKTransformRef (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetTransformRef { static constexpr ::std::uintptr_t rva = 0xBA63320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformRef"; using Fn = Fn_GetTransformRef; };
    ::RootMotion::IKJob::IKTransformRef GetTransformRef(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETTRANSFORMREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::IKJob::IKTransformRef (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETTRANSFORMREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChildOf = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsChildOf { static constexpr ::std::uintptr_t rva = 0xBA633D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChildOf"; using Fn = Fn_IsChildOf; };
    ::System::Boolean IsChildOf(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_ISCHILDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_ISCHILDOF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetParent = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParent { static constexpr ::std::uintptr_t rva = 0xBA63420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParent"; using Fn = Fn_GetParent; };
    ::System::Int32 GetParent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETPARENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPosition = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0xBA63450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::UnityEngine::Vector3 GetPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalPosition = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLocalPosition { static constexpr ::std::uintptr_t rva = 0xBA634A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalPosition"; using Fn = Fn_GetLocalPosition; };
    ::UnityEngine::Vector3 GetLocalPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETLOCALPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xBA634D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLocalPosition = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLocalPosition { static constexpr ::std::uintptr_t rva = 0xBA63C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalPosition"; using Fn = Fn_SetLocalPosition; };
    ::System::Void SetLocalPosition(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETLOCALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETLOCALPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRotation = ::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRotation { static constexpr ::std::uintptr_t rva = 0xBA63CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotation"; using Fn = Fn_GetRotation; };
    ::UnityEngine::Quaternion GetRotation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalRotation = ::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLocalRotation { static constexpr ::std::uintptr_t rva = 0xBA63D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalRotation"; using Fn = Fn_GetLocalRotation; };
    ::UnityEngine::Quaternion GetLocalRotation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETLOCALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_GETLOCALROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRotation = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetRotation { static constexpr ::std::uintptr_t rva = 0xBA63DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotation"; using Fn = Fn_SetRotation; };
    ::System::Void SetRotation(::System::Int32 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETROTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLocalRotation = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLocalRotation { static constexpr ::std::uintptr_t rva = 0xBA64070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalRotation"; using Fn = Fn_SetLocalRotation; };
    ::System::Void SetLocalRotation(::System::Int32 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETLOCALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETLOCALROTATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLocalScale = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLocalScale { static constexpr ::std::uintptr_t rva = 0xBA641B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalScale"; using Fn = Fn_SetLocalScale; };
    ::System::Void SetLocalScale(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETLOCALSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SETLOCALSCALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncRootTransform = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SyncRootTransform { static constexpr ::std::uintptr_t rva = 0xBA64240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRootTransform"; using Fn = Fn_SyncRootTransform; };
    ::System::Void SyncRootTransform(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SYNCROOTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SYNCROOTTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xBA642D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBA649A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xBA64C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyTransformChanged = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NotifyTransformChanged { static constexpr ::std::uintptr_t rva = 0xBA63730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTransformChanged"; using Fn = Fn_NotifyTransformChanged; };
    ::System::Void NotifyTransformChanged(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_NOTIFYTRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_IKJOB_IKTHREADPROXYCONTEXT_NOTIFYTRANSFORMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKThreadProxyContext) == 0x38, "IKThreadProxyContext size mismatch");
static_assert(offsetof(IKThreadProxyContext, TransformIDs) == 0x10, "IKThreadProxyContext.TransformIDs offset mismatch");
static_assert(offsetof(IKThreadProxyContext, Parents) == 0x18, "IKThreadProxyContext.Parents offset mismatch");
static_assert(offsetof(IKThreadProxyContext, Transforms) == 0x20, "IKThreadProxyContext.Transforms offset mismatch");
static_assert(offsetof(IKThreadProxyContext, bModify) == 0x30, "IKThreadProxyContext.bModify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::IKJob
