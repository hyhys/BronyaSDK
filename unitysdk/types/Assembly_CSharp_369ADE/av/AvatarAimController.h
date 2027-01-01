#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AVATARAIMCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD915240)
#define RPG_CLIENT_AVATARAIMCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD913860)
#define RPG_CLIENT_AVATARAIMCONTROLLER_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xD913A00)
#define RPG_CLIENT_AVATARAIMCONTROLLER_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xD913CB0)
#define RPG_CLIENT_AVATARAIMCONTROLLER_PREPROCESS_OFFSET UNITYSDK_OFFSET(0xD913CC0)
#define RPG_CLIENT_AVATARAIMCONTROLLER_PROCESS_OFFSET UNITYSDK_OFFSET(0xD914130)
#define RPG_CLIENT_AVATARAIMCONTROLLER_GETREFERENCETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xD914270)
#define RPG_CLIENT_AVATARAIMCONTROLLER_COLLECTTHREADDATA_OFFSET UNITYSDK_OFFSET(0xD9143B0)
#define RPG_CLIENT_AVATARAIMCONTROLLER_UPDATEAIMSOLVE_OFFSET UNITYSDK_OFFSET(0xD914500)
#define RPG_CLIENT_AVATARAIMCONTROLLER_STARTAIM_OFFSET UNITYSDK_OFFSET(0xD914630)
#define RPG_CLIENT_AVATARAIMCONTROLLER_STARTAIM_OFFSET_2 UNITYSDK_OFFSET(0xD914AD0)
#define RPG_CLIENT_AVATARAIMCONTROLLER_STOPAIM_OFFSET UNITYSDK_OFFSET(0xD914DA0)
#define RPG_CLIENT_AVATARAIMCONTROLLER_STOPALLAIM_OFFSET UNITYSDK_OFFSET(0xD915040)
#define RPG_CLIENT_AVATARAIMCONTROLLER_LBBBBBGHIBP_OFFSET UNITYSDK_OFFSET(0xD9150D0)
#define RPG_CLIENT_AVATARAIMCONTROLLER_GET_CURRENTSOLVER_OFFSET UNITYSDK_OFFSET(0xD915220)
#define RPG_CLIENT_AVATARAIMCONTROLLER_SET_CURRENTSOLVER_OFFSET UNITYSDK_OFFSET(0xD915230)

namespace RPG::Client {
namespace offsets {
struct AvatarAimController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71515u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentSolver_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_isMulti = 0x20u;
    static constexpr ::std::size_t kField_Solver = 0x28u;
    static constexpr ::std::size_t kField_MultiSolver = 0x30u;
    static constexpr ::std::size_t kField_FIELMOCJNEH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD915240u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD913860u;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xD913A00u;
    static constexpr int kSlot_SafeInit = 4;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xD913CB0u;
    static constexpr int kSlot_get_IsProcessable = 5;
    static constexpr ::std::uintptr_t kRva_PreProcess = 0xD913CC0u;
    static constexpr ::std::uintptr_t kRva_Process = 0xD914130u;
    static constexpr int kSlot_Process = 6;
    static constexpr ::std::uintptr_t kRva_GetReferenceTransforms = 0xD914270u;
    static constexpr ::std::uintptr_t kRva_CollectThreadData = 0xD9143B0u;
    static constexpr ::std::uintptr_t kRva_UpdateAimSolve = 0xD914500u;
    static constexpr ::std::uintptr_t kRva_StartAim = 0xD914630u;
    static constexpr ::std::uintptr_t kRva_StartAim_2 = 0xD914AD0u;
    static constexpr ::std::uintptr_t kRva_StopAim = 0xD914DA0u;
    static constexpr ::std::uintptr_t kRva_StopAllAim = 0xD915040u;
    static constexpr ::std::uintptr_t kRva_LBBBBBGHIBP = 0xD9150D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSolver = 0xD915220u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSolver = 0xD915230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarAimController_TypeDefinitionIndex = 71515u;
#pragma pack(push, 1)
class AvatarAimController : public ::UnityEngine::MonoBehaviour {
public:
    using OOJAJGPKLCM = ::RPG::Client::AvatarAimController__OOJAJGPKLCM;
    ::ILOILBPEKAI* m_CurrentSolver_k_u_BackingField; // 0x18
    ::System::Boolean isMulti; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::AimSolver* Solver; // 0x28
    ::RPG::Client::MultiAimSolver* MultiSolver; // 0x30
    ::Il2CppArray<::RPG::Client::AvatarAimController__OOJAJGPKLCM>* FIELMOCJNEH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD915240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD913860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xD913A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xD913CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PreProcess = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PreProcess { static constexpr ::std::uintptr_t rva = 0xD913CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreProcess"; using Fn = Fn_PreProcess; };
    ::System::Void PreProcess(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_PREPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_PREPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xD914130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetReferenceTransforms = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_GetReferenceTransforms { static constexpr ::std::uintptr_t rva = 0xD914270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReferenceTransforms"; using Fn = Fn_GetReferenceTransforms; };
    ::System::Void GetReferenceTransforms(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_GETREFERENCETRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_GETREFERENCETRANSFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectThreadData = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::KFPPDLJEJJA*, const ::MethodInfo*);
    struct Hook_CollectThreadData { static constexpr ::std::uintptr_t rva = 0xD9143B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectThreadData"; using Fn = Fn_CollectThreadData; };
    ::System::Void CollectThreadData(::RootMotion::IKJob::IKThreadProxyContext* a1, ::KFPPDLJEJJA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_COLLECTTHREADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::KFPPDLJEJJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_COLLECTTHREADDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateAimSolve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAimSolve { static constexpr ::std::uintptr_t rva = 0xD914500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAimSolve"; using Fn = Fn_UpdateAimSolve; };
    ::System::Boolean UpdateAimSolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_UPDATEAIMSOLVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_UPDATEAIMSOLVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAim = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_StartAim { static constexpr ::std::uintptr_t rva = 0xD914630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAim"; using Fn = Fn_StartAim; };
    ::System::Void StartAim(::System::String* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Vector2 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_STARTAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_STARTAIM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartAim_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_StartAim_2 { static constexpr ::std::uintptr_t rva = 0xD914AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAim"; using Fn = Fn_StartAim_2; };
    ::System::Void StartAim_2(::System::String* a1, ::Il2CppObject* a2, ::System::Single a3, ::UnityEngine::Vector2 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_STARTAIM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_STARTAIM_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StopAim = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_StopAim { static constexpr ::std::uintptr_t rva = 0xD914DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAim"; using Fn = Fn_StopAim; };
    ::System::Void StopAim(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_STOPAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_STOPAIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StopAllAim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAllAim { static constexpr ::std::uintptr_t rva = 0xD915040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAllAim"; using Fn = Fn_StopAllAim; };
    ::System::Void StopAllAim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_STOPALLAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_STOPALLAIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBBBBGHIBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBBBBBGHIBP { static constexpr ::std::uintptr_t rva = 0xD9150D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBBBBGHIBP"; using Fn = Fn_LBBBBBGHIBP; };
    ::System::Void LBBBBBGHIBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_LBBBBBGHIBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_LBBBBBGHIBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSolver = ::ILOILBPEKAI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSolver { static constexpr ::std::uintptr_t rva = 0xD915220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSolver"; using Fn = Fn_get_CurrentSolver; };
    ::ILOILBPEKAI* get_CurrentSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_GET_CURRENTSOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILOILBPEKAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_GET_CURRENTSOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSolver = ::System::Void (*)(void*, ::ILOILBPEKAI*, const ::MethodInfo*);
    struct Hook_set_CurrentSolver { static constexpr ::std::uintptr_t rva = 0xD915230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSolver"; using Fn = Fn_set_CurrentSolver; };
    ::System::Void set_CurrentSolver(::ILOILBPEKAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARAIMCONTROLLER_SET_CURRENTSOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILOILBPEKAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARAIMCONTROLLER_SET_CURRENTSOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarAimController) == 0x40, "AvatarAimController size mismatch");
static_assert(offsetof(AvatarAimController, m_CurrentSolver_k_u_BackingField) == 0x18, "AvatarAimController.m_CurrentSolver_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarAimController, isMulti) == 0x20, "AvatarAimController.isMulti offset mismatch");
static_assert(offsetof(AvatarAimController, Solver) == 0x28, "AvatarAimController.Solver offset mismatch");
static_assert(offsetof(AvatarAimController, MultiSolver) == 0x30, "AvatarAimController.MultiSolver offset mismatch");
static_assert(offsetof(AvatarAimController, FIELMOCJNEH) == 0x38, "AvatarAimController.FIELMOCJNEH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
