#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKGAMEOBJENVIRONMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2173B530)
#define AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTSFROMPORTALS_OFFSET UNITYSDK_OFFSET(0x2173D5E0)
#define AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTS_OFFSET UNITYSDK_OFFSET(0x2173DAE0)
#define AKGAMEOBJENVIRONMENTDATA_UPDATEAUXSEND_OFFSET UNITYSDK_OFFSET(0x2173B850)
#define AKGAMEOBJENVIRONMENTDATA_TRYADDENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x2173DD50)
#define AKGAMEOBJENVIRONMENTDATA_REMOVEENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x2173DEB0)
#define AKGAMEOBJENVIRONMENTDATA_ADDAKENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x2173B650)
#define AKGAMEOBJENVIRONMENTDATA_AKENVIRONMENTBELONGSTOACTIVEPORTALS_OFFSET UNITYSDK_OFFSET(0x2173DF60)
#define AKGAMEOBJENVIRONMENTDATA_REMOVEAKENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x2173D0B0)

namespace offsets {
struct AkGameObjEnvironmentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46833u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_activeEnvironmentsFromPortals = 0x10u;
    static constexpr ::std::size_t kField_auxSendValues = 0x18u;
    static constexpr ::std::size_t kField_activeEnvironments = 0x20u;
    static constexpr ::std::size_t kField_activePortals = 0x28u;
    static constexpr ::std::size_t kField_hasChanged = 0x30u;
    static constexpr ::std::size_t kField_hasSentZero = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2173B530u;
    static constexpr ::std::uintptr_t kRva_AddHighestPriorityEnvironmentsFromPortals = 0x2173D5E0u;
    static constexpr ::std::uintptr_t kRva_AddHighestPriorityEnvironments = 0x2173DAE0u;
    static constexpr ::std::uintptr_t kRva_UpdateAuxSend = 0x2173B850u;
    static constexpr ::std::uintptr_t kRva_TryAddEnvironment = 0x2173DD50u;
    static constexpr ::std::uintptr_t kRva_RemoveEnvironment = 0x2173DEB0u;
    static constexpr ::std::uintptr_t kRva_AddAkEnvironment = 0x2173B650u;
    static constexpr ::std::uintptr_t kRva_AkEnvironmentBelongsToActivePortals = 0x2173DF60u;
    static constexpr ::std::uintptr_t kRva_RemoveAkEnvironment = 0x2173D0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkGameObjEnvironmentData_TypeDefinitionIndex = 46833u;
#pragma pack(push, 1)
class AkGameObjEnvironmentData : public ::Il2CppObject {
public:
    ::Il2CppList<::AkEnvironment*>* activeEnvironmentsFromPortals; // 0x10
    ::AkAuxSendArray* auxSendValues; // 0x18
    ::Il2CppList<::AkEnvironment*>* activeEnvironments; // 0x20
    ::Il2CppList<::AkEnvironmentPortal*>* activePortals; // 0x28
    ::System::Boolean hasChanged; // 0x30
    ::System::Boolean hasSentZero; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2173B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJENVIRONMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJENVIRONMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddHighestPriorityEnvironmentsFromPortals = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddHighestPriorityEnvironmentsFromPortals { static constexpr ::std::uintptr_t rva = 0x2173D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHighestPriorityEnvironmentsFromPortals"; using Fn = Fn_AddHighestPriorityEnvironmentsFromPortals; };
    ::System::Void AddHighestPriorityEnvironmentsFromPortals(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTSFROMPORTALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTSFROMPORTALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddHighestPriorityEnvironments = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddHighestPriorityEnvironments { static constexpr ::std::uintptr_t rva = 0x2173DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHighestPriorityEnvironments"; using Fn = Fn_AddHighestPriorityEnvironments; };
    ::System::Void AddHighestPriorityEnvironments(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJENVIRONMENTDATA_ADDHIGHESTPRIORITYENVIRONMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAuxSend = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateAuxSend { static constexpr ::std::uintptr_t rva = 0x2173B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAuxSend"; using Fn = Fn_UpdateAuxSend; };
    ::System::Void UpdateAuxSend(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJENVIRONMENTDATA_UPDATEAUXSEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJENVIRONMENTDATA_UPDATEAUXSEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddEnvironment = ::System::Void (*)(void*, ::AkEnvironment*, const ::MethodInfo*);
    struct Hook_TryAddEnvironment { static constexpr ::std::uintptr_t rva = 0x2173DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddEnvironment"; using Fn = Fn_TryAddEnvironment; };
    ::System::Void TryAddEnvironment(::AkEnvironment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJENVIRONMENTDATA_TRYADDENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkEnvironment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJENVIRONMENTDATA_TRYADDENVIRONMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEnvironment = ::System::Void (*)(void*, ::AkEnvironment*, const ::MethodInfo*);
    struct Hook_RemoveEnvironment { static constexpr ::std::uintptr_t rva = 0x2173DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEnvironment"; using Fn = Fn_RemoveEnvironment; };
    ::System::Void RemoveEnvironment(::AkEnvironment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJENVIRONMENTDATA_REMOVEENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkEnvironment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJENVIRONMENTDATA_REMOVEENVIRONMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAkEnvironment = ::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_AddAkEnvironment { static constexpr ::std::uintptr_t rva = 0x2173B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAkEnvironment"; using Fn = Fn_AddAkEnvironment; };
    ::System::Void AddAkEnvironment(::UnityEngine::Collider* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJENVIRONMENTDATA_ADDAKENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJENVIRONMENTDATA_ADDAKENVIRONMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AkEnvironmentBelongsToActivePortals = ::System::Boolean (*)(void*, ::AkEnvironment*, const ::MethodInfo*);
    struct Hook_AkEnvironmentBelongsToActivePortals { static constexpr ::std::uintptr_t rva = 0x2173DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AkEnvironmentBelongsToActivePortals"; using Fn = Fn_AkEnvironmentBelongsToActivePortals; };
    ::System::Boolean AkEnvironmentBelongsToActivePortals(::AkEnvironment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJENVIRONMENTDATA_AKENVIRONMENTBELONGSTOACTIVEPORTALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AkEnvironment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJENVIRONMENTDATA_AKENVIRONMENTBELONGSTOACTIVEPORTALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAkEnvironment = ::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_RemoveAkEnvironment { static constexpr ::std::uintptr_t rva = 0x2173D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAkEnvironment"; using Fn = Fn_RemoveAkEnvironment; };
    ::System::Void RemoveAkEnvironment(::UnityEngine::Collider* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJENVIRONMENTDATA_REMOVEAKENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJENVIRONMENTDATA_REMOVEAKENVIRONMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkGameObjEnvironmentData) == 0x38, "AkGameObjEnvironmentData size mismatch");
static_assert(offsetof(AkGameObjEnvironmentData, activeEnvironmentsFromPortals) == 0x10, "AkGameObjEnvironmentData.activeEnvironmentsFromPortals offset mismatch");
static_assert(offsetof(AkGameObjEnvironmentData, auxSendValues) == 0x18, "AkGameObjEnvironmentData.auxSendValues offset mismatch");
static_assert(offsetof(AkGameObjEnvironmentData, activeEnvironments) == 0x20, "AkGameObjEnvironmentData.activeEnvironments offset mismatch");
static_assert(offsetof(AkGameObjEnvironmentData, activePortals) == 0x28, "AkGameObjEnvironmentData.activePortals offset mismatch");
static_assert(offsetof(AkGameObjEnvironmentData, hasChanged) == 0x30, "AkGameObjEnvironmentData.hasChanged offset mismatch");
static_assert(offsetof(AkGameObjEnvironmentData, hasSentZero) == 0x31, "AkGameObjEnvironmentData.hasSentZero offset mismatch");
UNITYSDK_DIAG_POP
