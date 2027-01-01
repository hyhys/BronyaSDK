#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComponentBase.h"

#define CINEMACHINE_CINEMACHINESHOTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF31D6A0)
#define CINEMACHINE_CINEMACHINESHOTBASE_GET_CALCULATEINRUNTIME_OFFSET UNITYSDK_OFFSET(0xF31D6B0)
#define CINEMACHINE_CINEMACHINESHOTBASE_SET_CALCULATEINRUNTIME_OFFSET UNITYSDK_OFFSET(0xF31D6C0)
#define CINEMACHINE_CINEMACHINESHOTBASE_PBEBJOBBAAP_OFFSET UNITYSDK_OFFSET(0xF31CD20)
#define CINEMACHINE_CINEMACHINESHOTBASE_PHELINDJOBI_OFFSET UNITYSDK_OFFSET(0xF31CC60)
#define CINEMACHINE_CINEMACHINESHOTBASE_IEMGKLJACKC_OFFSET UNITYSDK_OFFSET(0xF31CBF0)
#define CINEMACHINE_CINEMACHINESHOTBASE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF31D6D0)
#define CINEMACHINE_CINEMACHINESHOTBASE_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xF31D7C0)
#define CINEMACHINE_CINEMACHINESHOTBASE_PREPIPELINEMUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xF31D7D0)
#define CINEMACHINE_CINEMACHINESHOTBASE_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xF31D8A0)
#define CINEMACHINE_CINEMACHINESHOTBASE_LCMAHACIANG_OFFSET UNITYSDK_OFFSET(0xF31DB80)
#define CINEMACHINE_CINEMACHINESHOTBASE_LANBHJGNMFI_OFFSET UNITYSDK_OFFSET(0xF31DBC0)
#define CINEMACHINE_CINEMACHINESHOTBASE_IMNMEODDPJM_OFFSET UNITYSDK_OFFSET(0xF31CCB0)
#define CINEMACHINE_CINEMACHINESHOTBASE_BJONHDDEBKE_OFFSET UNITYSDK_OFFSET(0xF31DAF0)

namespace Cinemachine {
namespace offsets {
struct CinemachineShotBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51576u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CalculateInRuntime_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_LLBADFLDEIA = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF31D6A0u;
    static constexpr ::std::uintptr_t kRva_get_CalculateInRuntime = 0xF31D6B0u;
    static constexpr ::std::uintptr_t kRva_set_CalculateInRuntime = 0xF31D6C0u;
    static constexpr ::std::uintptr_t kRva_PBEBJOBBAAP = 0xF31CD20u;
    static constexpr ::std::uintptr_t kRva_PHELINDJOBI = 0xF31CC60u;
    static constexpr ::std::uintptr_t kRva_IEMGKLJACKC = 0xF31CBF0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF31D6D0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0xF31D7C0u;
    static constexpr int kSlot_get_Stage = 6;
    static constexpr ::std::uintptr_t kRva_PrePipelineMutateCameraState = 0xF31D7D0u;
    static constexpr int kSlot_PrePipelineMutateCameraState = 5;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0xF31D8A0u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_LCMAHACIANG = 0xF31DB80u;
    static constexpr int kSlot_LCMAHACIANG = 14;
    static constexpr ::std::uintptr_t kRva_LANBHJGNMFI = 0xF31DBC0u;
    static constexpr ::std::uintptr_t kRva_IMNMEODDPJM = 0xF31CCB0u;
    static constexpr ::std::uintptr_t kRva_BJONHDDEBKE = 0xF31DAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineShotBase_TypeDefinitionIndex = 51576u;
#pragma pack(push, 1)
class CinemachineShotBase : public ::Cinemachine::CinemachineComponentBase {
public:
    ::System::Boolean m_CalculateInRuntime_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Cinemachine::CameraState LLBADFLDEIA; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF31D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CalculateInRuntime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CalculateInRuntime { static constexpr ::std::uintptr_t rva = 0xF31D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CalculateInRuntime"; using Fn = Fn_get_CalculateInRuntime; };
    ::System::Boolean get_CalculateInRuntime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_GET_CALCULATEINRUNTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_GET_CALCULATEINRUNTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CalculateInRuntime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CalculateInRuntime { static constexpr ::std::uintptr_t rva = 0xF31D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CalculateInRuntime"; using Fn = Fn_set_CalculateInRuntime; };
    ::System::Void set_CalculateInRuntime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_SET_CALCULATEINRUNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_SET_CALCULATEINRUNTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBEBJOBBAAP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PBEBJOBBAAP { static constexpr ::std::uintptr_t rva = 0xF31CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEBJOBBAAP"; using Fn = Fn_PBEBJOBBAAP; };
    ::System::Int32 PBEBJOBBAAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_PBEBJOBBAAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_PBEBJOBBAAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHELINDJOBI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PHELINDJOBI { static constexpr ::std::uintptr_t rva = 0xF31CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHELINDJOBI"; using Fn = Fn_PHELINDJOBI; };
    ::System::Int32 PHELINDJOBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_PHELINDJOBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_PHELINDJOBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEMGKLJACKC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IEMGKLJACKC { static constexpr ::std::uintptr_t rva = 0xF31CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEMGKLJACKC"; using Fn = Fn_IEMGKLJACKC; };
    ::System::Single IEMGKLJACKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_IEMGKLJACKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_IEMGKLJACKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF31D6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Stage = ::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0xF31D7C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::Cinemachine::CinemachineCore__Stage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CinemachineCore__Stage CallVirtual_get_Stage() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineCore__Stage>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PrePipelineMutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PrePipelineMutateCameraState { static constexpr ::std::uintptr_t rva = 0xF31D7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PrePipelineMutateCameraState"; using Fn = Fn_PrePipelineMutateCameraState; };
    ::System::Void PrePipelineMutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_PREPIPELINEMUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_PREPIPELINEMUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrePipelineMutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0xF31D8A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_LCMAHACIANG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCMAHACIANG { static constexpr ::std::uintptr_t rva = 0xF31DB80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LCMAHACIANG"; using Fn = Fn_LCMAHACIANG; };
    ::System::Boolean LCMAHACIANG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_LCMAHACIANG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_LCMAHACIANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCMAHACIANG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_LANBHJGNMFI = ::System::Double (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_LANBHJGNMFI { static constexpr ::std::uintptr_t rva = 0xF31DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LANBHJGNMFI"; using Fn = Fn_LANBHJGNMFI; };
    ::System::Double LANBHJGNMFI(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_LANBHJGNMFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_LANBHJGNMFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMNMEODDPJM = ::System::Double (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_IMNMEODDPJM { static constexpr ::std::uintptr_t rva = 0xF31CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMNMEODDPJM"; using Fn = Fn_IMNMEODDPJM; };
    ::System::Double IMNMEODDPJM(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_IMNMEODDPJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_IMNMEODDPJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJONHDDEBKE = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_BJONHDDEBKE { static constexpr ::std::uintptr_t rva = 0xF31DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJONHDDEBKE"; using Fn = Fn_BJONHDDEBKE; };
    ::System::Void BJONHDDEBKE(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESHOTBASE_BJONHDDEBKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESHOTBASE_BJONHDDEBKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineShotBase) == 0x138, "CinemachineShotBase size mismatch");
static_assert(offsetof(CinemachineShotBase, m_CalculateInRuntime_k_u_BackingField) == 0x50, "CinemachineShotBase.m_CalculateInRuntime_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineShotBase, LLBADFLDEIA) == 0x58, "CinemachineShotBase.LLBADFLDEIA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
