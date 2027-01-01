#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_CTOR_OFFSET UNITYSDK_OFFSET(0xEC377D0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_GET_IKENABLED_OFFSET UNITYSDK_OFFSET(0xEC355B0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xEC35610)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xEC356B0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC357B0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_GETREFERENCETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xEC35B50)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_COLLECTTHREADDATA_OFFSET UNITYSDK_OFFSET(0xEC35E60)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_SETIKENABLED_OFFSET UNITYSDK_OFFSET(0xEC35740)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_SETUPGROUNDANGLE_OFFSET UNITYSDK_OFFSET(0xEC36560)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_INITIATE_OFFSET UNITYSDK_OFFSET(0xEC35800)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_PREPROCESS_OFFSET UNITYSDK_OFFSET(0xEC366F0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xEC36F20)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_MNLDAGEKJEP_OFFSET UNITYSDK_OFFSET(0xEC36FE0)

namespace RPG::Client {
namespace offsets {
struct MonoFourFeetSimpleIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71741u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mainRootTransform = 0x18u;
    static constexpr ::std::size_t kField_originTransforms = 0x20u;
    static constexpr ::std::size_t kField_rotateTransforms = 0x28u;
    static constexpr ::std::size_t kField_rotationLimit = 0x30u;
    static constexpr ::std::size_t kField_rotationSpeed = 0x38u;
    static constexpr ::std::size_t kField_rotationSpeedScaleCurve = 0x40u;
    static constexpr ::std::size_t kField_fadeInTime = 0x48u;
    static constexpr ::std::size_t kField_fadeOutTime = 0x4Cu;
    static constexpr ::std::size_t kField_GEAEDBKECIB = 0x50u;
    static constexpr ::std::size_t kField_IODOJGGLDLG = 0x54u;
    static constexpr ::std::size_t kField_FFDAAOHGCAD = 0x58u;
    static constexpr ::std::size_t kField_ILCKDFJMGJM = 0x5Cu;
    static constexpr ::std::size_t kField_JAMCGCAKABB = 0x60u;
    static constexpr ::std::size_t kField_CHAGCAEAPJE = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC377D0u;
    static constexpr ::std::uintptr_t kRva_get_IKEnabled = 0xEC355B0u;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xEC35610u;
    static constexpr int kSlot_get_IsProcessable = 5;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xEC356B0u;
    static constexpr int kSlot_SafeInit = 4;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC357B0u;
    static constexpr ::std::uintptr_t kRva_GetReferenceTransforms = 0xEC35B50u;
    static constexpr ::std::uintptr_t kRva_CollectThreadData = 0xEC35E60u;
    static constexpr ::std::uintptr_t kRva_SetIKEnabled = 0xEC35740u;
    static constexpr ::std::uintptr_t kRva_SetupGroundAngle = 0xEC36560u;
    static constexpr ::std::uintptr_t kRva_Initiate = 0xEC35800u;
    static constexpr ::std::uintptr_t kRva_PreProcess = 0xEC366F0u;
    static constexpr ::std::uintptr_t kRva_Process = 0xEC36F20u;
    static constexpr int kSlot_Process = 6;
    static constexpr ::std::uintptr_t kRva_MNLDAGEKJEP = 0xEC36FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFourFeetSimpleIK_TypeDefinitionIndex = 71741u;
#pragma pack(push, 1)
class MonoFourFeetSimpleIK : public ::UnityEngine::MonoBehaviour {
public:
    using OriginTransform = ::RPG::Client::MonoFourFeetSimpleIK__OriginTransform;
    using OMPAEPJENFD = ::RPG::Client::MonoFourFeetSimpleIK__OMPAEPJENFD;
    using PANANGPPCJC = ::RPG::Client::MonoFourFeetSimpleIK__PANANGPPCJC;
    ::UnityEngine::Transform* mainRootTransform; // 0x18
    ::Il2CppArray<::RPG::Client::MonoFourFeetSimpleIK__OriginTransform*>* originTransforms; // 0x20
    ::Il2CppArray<::RPG::Client::MonoFourFeetSimpleIK__OriginTransform*>* rotateTransforms; // 0x28
    ::UnityEngine::Vector2 rotationLimit; // 0x30
    ::System::Single rotationSpeed; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* rotationSpeedScaleCurve; // 0x40
    ::System::Single fadeInTime; // 0x48
    ::System::Single fadeOutTime; // 0x4C
    ::System::Boolean GEAEDBKECIB; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single IODOJGGLDLG; // 0x54
    ::System::Single FFDAAOHGCAD; // 0x58
    ::System::Single ILCKDFJMGJM; // 0x5C
    ::Il2CppList<::RPG::Client::MonoFourFeetSimpleIK__OMPAEPJENFD*>* JAMCGCAKABB; // 0x60
    ::Il2CppList<::RPG::Client::MonoFourFeetSimpleIK__PANANGPPCJC*>* CHAGCAEAPJE; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC377D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IKEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IKEnabled { static constexpr ::std::uintptr_t rva = 0xEC355B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IKEnabled"; using Fn = Fn_get_IKEnabled; };
    ::System::Boolean get_IKEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_GET_IKENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_GET_IKENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xEC35610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xEC356B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC357B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReferenceTransforms = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_GetReferenceTransforms { static constexpr ::std::uintptr_t rva = 0xEC35B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReferenceTransforms"; using Fn = Fn_GetReferenceTransforms; };
    ::System::Void GetReferenceTransforms(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_GETREFERENCETRANSFORMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_GETREFERENCETRANSFORMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectThreadData = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::EOCABHPJJJP*, const ::MethodInfo*);
    struct Hook_CollectThreadData { static constexpr ::std::uintptr_t rva = 0xEC35E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectThreadData"; using Fn = Fn_CollectThreadData; };
    ::System::Void CollectThreadData(::RootMotion::IKJob::IKThreadProxyContext* a1, ::EOCABHPJJJP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_COLLECTTHREADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::EOCABHPJJJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_COLLECTTHREADDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIKEnabled = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIKEnabled { static constexpr ::std::uintptr_t rva = 0xEC35740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIKEnabled"; using Fn = Fn_SetIKEnabled; };
    ::System::Void SetIKEnabled(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_SETIKENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_SETIKENABLED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupGroundAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetupGroundAngle { static constexpr ::std::uintptr_t rva = 0xEC36560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupGroundAngle"; using Fn = Fn_SetupGroundAngle; };
    ::System::Void SetupGroundAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_SETUPGROUNDANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_SETUPGROUNDANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initiate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initiate { static constexpr ::std::uintptr_t rva = 0xEC35800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initiate"; using Fn = Fn_Initiate; };
    ::System::Void Initiate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_INITIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_INITIATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreProcess = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PreProcess { static constexpr ::std::uintptr_t rva = 0xEC366F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreProcess"; using Fn = Fn_PreProcess; };
    ::System::Void PreProcess(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_PREPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_PREPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xEC36F20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MNLDAGEKJEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNLDAGEKJEP { static constexpr ::std::uintptr_t rva = 0xEC36FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLDAGEKJEP"; using Fn = Fn_MNLDAGEKJEP; };
    ::System::Void MNLDAGEKJEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_MNLDAGEKJEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_MNLDAGEKJEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFourFeetSimpleIK) == 0x70, "MonoFourFeetSimpleIK size mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, mainRootTransform) == 0x18, "MonoFourFeetSimpleIK.mainRootTransform offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, originTransforms) == 0x20, "MonoFourFeetSimpleIK.originTransforms offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, rotateTransforms) == 0x28, "MonoFourFeetSimpleIK.rotateTransforms offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, rotationLimit) == 0x30, "MonoFourFeetSimpleIK.rotationLimit offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, rotationSpeed) == 0x38, "MonoFourFeetSimpleIK.rotationSpeed offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, rotationSpeedScaleCurve) == 0x40, "MonoFourFeetSimpleIK.rotationSpeedScaleCurve offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, fadeInTime) == 0x48, "MonoFourFeetSimpleIK.fadeInTime offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, fadeOutTime) == 0x4C, "MonoFourFeetSimpleIK.fadeOutTime offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, GEAEDBKECIB) == 0x50, "MonoFourFeetSimpleIK.GEAEDBKECIB offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, IODOJGGLDLG) == 0x54, "MonoFourFeetSimpleIK.IODOJGGLDLG offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, FFDAAOHGCAD) == 0x58, "MonoFourFeetSimpleIK.FFDAAOHGCAD offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, ILCKDFJMGJM) == 0x5C, "MonoFourFeetSimpleIK.ILCKDFJMGJM offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, JAMCGCAKABB) == 0x60, "MonoFourFeetSimpleIK.JAMCGCAKABB offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK, CHAGCAEAPJE) == 0x68, "MonoFourFeetSimpleIK.CHAGCAEAPJE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
