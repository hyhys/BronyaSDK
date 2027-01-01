#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PBDHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0F4C10)
#define PBDHANDLE_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0xD0F32F0)
#define PBDHANDLE_START_OFFSET UNITYSDK_OFFSET(0xD0F3350)
#define PBDHANDLE_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD0F33A0)
#define PBDHANDLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD0F3A80)
#define PBDHANDLE_APPLYFORCE_OFFSET UNITYSDK_OFFSET(0xD0F4590)
#define PBDHANDLE_AHICNHPCLNM_OFFSET UNITYSDK_OFFSET(0xD0F4830)
#define PBDHANDLE_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xD0F4A80)
#define PBDHANDLE_LNNBMIFDOOH_OFFSET UNITYSDK_OFFSET(0xD0F3D50)
#define PBDHANDLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD0F4BA0)
#define PBDHANDLE_EEOPJHCMECI_OFFSET UNITYSDK_OFFSET(0xD0F3950)

namespace offsets {
struct PBDHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49015u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsAnimated = 0x18u;
    static constexpr ::std::size_t kField_forceMagnitude = 0x1Cu;
    static constexpr ::std::size_t kField_propagationSpeed = 0x20u;
    static constexpr ::std::size_t kField_baseDamping = 0x24u;
    static constexpr ::std::size_t kField_dampingIncreaseRate = 0x28u;
    static constexpr ::std::size_t kField_RecoverRatio = 0x2Cu;
    static constexpr ::std::size_t kField_MinRecover = 0x30u;
    static constexpr ::std::size_t kField_MFDNJNNIHLP = 0x38u;
    static constexpr ::std::size_t kField_GELIKHJKMMH = 0x40u;
    static constexpr ::std::size_t kField_POGNHLFFGED = 0x48u;
    static constexpr ::std::size_t kField_NBNAEABBGGB = 0x50u;
    static constexpr ::std::size_t kField_BAHIIAGLNCN = 0x58u;
    static constexpr ::std::size_t kField_DKMOBINHMPA = 0x60u;
    static constexpr ::std::size_t kField_LLAEBOAFDGI = 0x68u;
    static constexpr ::std::size_t kField_ELLCPPLOAHG = 0x70u;
    static constexpr ::std::size_t kField_AJHHBNJIKEG = 0x74u;
    static constexpr ::std::size_t kField_CGDHNDBBDCH = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0F4C10u;
    static constexpr ::std::uintptr_t kRva_get_IsReady = 0xD0F32F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD0F3350u;
    static constexpr ::std::uintptr_t kRva_EnsureInitialized = 0xD0F33A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD0F3A80u;
    static constexpr ::std::uintptr_t kRva_ApplyForce = 0xD0F4590u;
    static constexpr ::std::uintptr_t kRva_AHICNHPCLNM = 0xD0F4830u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xD0F4A80u;
    static constexpr ::std::uintptr_t kRva_LNNBMIFDOOH = 0xD0F3D50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD0F4BA0u;
    static constexpr ::std::uintptr_t kRva_EEOPJHCMECI = 0xD0F3950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBDHandle_TypeDefinitionIndex = 49015u;
#pragma pack(push, 1)
class PBDHandle : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsAnimated; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single forceMagnitude; // 0x1C
    ::System::Single propagationSpeed; // 0x20
    ::System::Single baseDamping; // 0x24
    ::System::Single dampingIncreaseRate; // 0x28
    ::System::Single RecoverRatio; // 0x2C
    ::System::Single MinRecover; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppObject* MFDNJNNIHLP; // 0x38
    ::UnityEngine::Mesh* GELIKHJKMMH; // 0x40
    ::UnityEngine::Mesh* POGNHLFFGED; // 0x48
    ::Il2CppArray<::UnityEngine::Vector3>* NBNAEABBGGB; // 0x50
    ::Il2CppList<::UnityEngine::Vector3>* BAHIIAGLNCN; // 0x58
    ::Il2CppArray<::UnityEngine::Vector3>* DKMOBINHMPA; // 0x60
    ::Il2CppArray<::UnityEngine::Vector3>* LLAEBOAFDGI; // 0x68
    ::System::Int32 ELLCPPLOAHG; // 0x70
    ::System::Single AJHHBNJIKEG; // 0x74
    ::System::Boolean CGDHNDBBDCH; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0F4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReady { static constexpr ::std::uintptr_t rva = 0xD0F32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReady"; using Fn = Fn_get_IsReady; };
    ::System::Boolean get_IsReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_GET_ISREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_GET_ISREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD0F3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureInitialized { static constexpr ::std::uintptr_t rva = 0xD0F33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureInitialized"; using Fn = Fn_EnsureInitialized; };
    ::System::Boolean EnsureInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_ENSUREINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_ENSUREINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD0F3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyForce = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyForce { static constexpr ::std::uintptr_t rva = 0xD0F4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyForce"; using Fn = Fn_ApplyForce; };
    ::System::Void ApplyForce(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_APPLYFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_APPLYFORCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AHICNHPCLNM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_AHICNHPCLNM { static constexpr ::std::uintptr_t rva = 0xD0F4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHICNHPCLNM"; using Fn = Fn_AHICNHPCLNM; };
    ::System::Void AHICNHPCLNM(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_AHICNHPCLNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_AHICNHPCLNM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xD0F4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNNBMIFDOOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNNBMIFDOOH { static constexpr ::std::uintptr_t rva = 0xD0F3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNBMIFDOOH"; using Fn = Fn_LNNBMIFDOOH; };
    ::System::Void LNNBMIFDOOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_LNNBMIFDOOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_LNNBMIFDOOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD0F4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEOPJHCMECI = ::System::Single (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_EEOPJHCMECI { static constexpr ::std::uintptr_t rva = 0xD0F3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEOPJHCMECI"; using Fn = Fn_EEOPJHCMECI; };
    static ::System::Single EEOPJHCMECI(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDHANDLE_EEOPJHCMECI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDHANDLE_EEOPJHCMECI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBDHandle) == 0x80, "PBDHandle size mismatch");
static_assert(offsetof(PBDHandle, IsAnimated) == 0x18, "PBDHandle.IsAnimated offset mismatch");
static_assert(offsetof(PBDHandle, forceMagnitude) == 0x1C, "PBDHandle.forceMagnitude offset mismatch");
static_assert(offsetof(PBDHandle, propagationSpeed) == 0x20, "PBDHandle.propagationSpeed offset mismatch");
static_assert(offsetof(PBDHandle, baseDamping) == 0x24, "PBDHandle.baseDamping offset mismatch");
static_assert(offsetof(PBDHandle, dampingIncreaseRate) == 0x28, "PBDHandle.dampingIncreaseRate offset mismatch");
static_assert(offsetof(PBDHandle, RecoverRatio) == 0x2C, "PBDHandle.RecoverRatio offset mismatch");
static_assert(offsetof(PBDHandle, MinRecover) == 0x30, "PBDHandle.MinRecover offset mismatch");
static_assert(offsetof(PBDHandle, MFDNJNNIHLP) == 0x38, "PBDHandle.MFDNJNNIHLP offset mismatch");
static_assert(offsetof(PBDHandle, GELIKHJKMMH) == 0x40, "PBDHandle.GELIKHJKMMH offset mismatch");
static_assert(offsetof(PBDHandle, POGNHLFFGED) == 0x48, "PBDHandle.POGNHLFFGED offset mismatch");
static_assert(offsetof(PBDHandle, NBNAEABBGGB) == 0x50, "PBDHandle.NBNAEABBGGB offset mismatch");
static_assert(offsetof(PBDHandle, BAHIIAGLNCN) == 0x58, "PBDHandle.BAHIIAGLNCN offset mismatch");
static_assert(offsetof(PBDHandle, DKMOBINHMPA) == 0x60, "PBDHandle.DKMOBINHMPA offset mismatch");
static_assert(offsetof(PBDHandle, LLAEBOAFDGI) == 0x68, "PBDHandle.LLAEBOAFDGI offset mismatch");
static_assert(offsetof(PBDHandle, ELLCPPLOAHG) == 0x70, "PBDHandle.ELLCPPLOAHG offset mismatch");
static_assert(offsetof(PBDHandle, AJHHBNJIKEG) == 0x74, "PBDHandle.AJHHBNJIKEG offset mismatch");
static_assert(offsetof(PBDHandle, CGDHNDBBDCH) == 0x78, "PBDHandle.CGDHNDBBDCH offset mismatch");
UNITYSDK_DIAG_POP
