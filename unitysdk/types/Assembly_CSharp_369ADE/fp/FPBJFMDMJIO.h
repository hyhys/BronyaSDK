#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fp/FPBJFMDMJIO__VCameraDialogChangeState.h"

#define FPBJFMDMJIO_CTOR_OFFSET UNITYSDK_OFFSET(0x173389E0)
#define FPBJFMDMJIO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17338160)
#define FPBJFMDMJIO_JKHOBGMGIHJ_OFFSET UNITYSDK_OFFSET(0x173381B0)
#define FPBJFMDMJIO_IBINMGNOPIA_OFFSET UNITYSDK_OFFSET(0x17338360)
#define FPBJFMDMJIO_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x173383B0)
#define FPBJFMDMJIO_GFMPFDFLMCD_OFFSET UNITYSDK_OFFSET(0x173382E0)
#define FPBJFMDMJIO_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0x173387D0)
#define FPBJFMDMJIO_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x173389C0)
#define FPBJFMDMJIO_SET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x173389D0)

namespace offsets {
struct FPBJFMDMJIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72703u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGKJBNDABEP = 0x10u;
    static constexpr ::std::size_t kField_GEGCJHJJGBG = 0x18u;
    static constexpr ::std::size_t kField_PJLMHNGOAIP = 0x20u;
    static constexpr ::std::size_t kField_KIHEGPGEBDI = 0x28u;
    static constexpr ::std::size_t kField_AAMLGDLIBJH = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentState_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_MJFONPGJFLG = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173389E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17338160u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JKHOBGMGIHJ = 0x173381B0u;
    static constexpr ::std::uintptr_t kRva_IBINMGNOPIA = 0x17338360u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x173383B0u;
    static constexpr ::std::uintptr_t kRva_GFMPFDFLMCD = 0x173382E0u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0x173387D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0x173389C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentState = 0x173389D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBJFMDMJIO_TypeDefinitionIndex = 72703u;
#pragma pack(push, 1)
class FPBJFMDMJIO : public ::Il2CppObject {
public:
    using VCameraDialogChangeState = ::FPBJFMDMJIO__VCameraDialogChangeState;
    ::RPG::Client::CameraBlendCurve* NGKJBNDABEP; // 0x10
    ::RPG::Client::CameraBlendCurve* GEGCJHJJGBG; // 0x18
    ::GNPKFEMELOI* PJLMHNGOAIP; // 0x20
    ::GNPKFEMELOI* KIHEGPGEBDI; // 0x28
    ::GNPKFEMELOI* AAMLGDLIBJH; // 0x30
    ::FPBJFMDMJIO__VCameraDialogChangeState m_CurrentState_k_u_BackingField; // 0x38
    ::System::Boolean MJFONPGJFLG; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173389E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBJFMDMJIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBJFMDMJIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17338160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBJFMDMJIO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBJFMDMJIO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKHOBGMGIHJ = ::System::Void (*)(void*, ::GNPKFEMELOI*, ::GNPKFEMELOI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JKHOBGMGIHJ { static constexpr ::std::uintptr_t rva = 0x173381B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHOBGMGIHJ"; using Fn = Fn_JKHOBGMGIHJ; };
    ::System::Void JKHOBGMGIHJ(::GNPKFEMELOI* a1, ::GNPKFEMELOI* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBJFMDMJIO_JKHOBGMGIHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNPKFEMELOI*, ::GNPKFEMELOI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBJFMDMJIO_JKHOBGMGIHJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IBINMGNOPIA = ::System::Void (*)(void*, ::GNPKFEMELOI*, const ::MethodInfo*);
    struct Hook_IBINMGNOPIA { static constexpr ::std::uintptr_t rva = 0x17338360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBINMGNOPIA"; using Fn = Fn_IBINMGNOPIA; };
    ::System::Void IBINMGNOPIA(::GNPKFEMELOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBJFMDMJIO_IBINMGNOPIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNPKFEMELOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBJFMDMJIO_IBINMGNOPIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::GNPKFEMELOI* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x173383B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::GNPKFEMELOI* KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBJFMDMJIO_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNPKFEMELOI* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBJFMDMJIO_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFMPFDFLMCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFMPFDFLMCD { static constexpr ::std::uintptr_t rva = 0x173382E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFMPFDFLMCD"; using Fn = Fn_GFMPFDFLMCD; };
    ::System::Void GFMPFDFLMCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBJFMDMJIO_GFMPFDFLMCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBJFMDMJIO_GFMPFDFLMCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0x173387D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBJFMDMJIO_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBJFMDMJIO_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentState = ::FPBJFMDMJIO__VCameraDialogChangeState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0x173389C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::FPBJFMDMJIO__VCameraDialogChangeState get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBJFMDMJIO_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FPBJFMDMJIO__VCameraDialogChangeState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBJFMDMJIO_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentState = ::System::Void (*)(void*, ::FPBJFMDMJIO__VCameraDialogChangeState, const ::MethodInfo*);
    struct Hook_set_CurrentState { static constexpr ::std::uintptr_t rva = 0x173389D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentState"; using Fn = Fn_set_CurrentState; };
    ::System::Void set_CurrentState(::FPBJFMDMJIO__VCameraDialogChangeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBJFMDMJIO_SET_CURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPBJFMDMJIO__VCameraDialogChangeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBJFMDMJIO_SET_CURRENTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPBJFMDMJIO) == 0x40, "FPBJFMDMJIO size mismatch");
static_assert(offsetof(FPBJFMDMJIO, NGKJBNDABEP) == 0x10, "FPBJFMDMJIO.NGKJBNDABEP offset mismatch");
static_assert(offsetof(FPBJFMDMJIO, GEGCJHJJGBG) == 0x18, "FPBJFMDMJIO.GEGCJHJJGBG offset mismatch");
static_assert(offsetof(FPBJFMDMJIO, PJLMHNGOAIP) == 0x20, "FPBJFMDMJIO.PJLMHNGOAIP offset mismatch");
static_assert(offsetof(FPBJFMDMJIO, KIHEGPGEBDI) == 0x28, "FPBJFMDMJIO.KIHEGPGEBDI offset mismatch");
static_assert(offsetof(FPBJFMDMJIO, AAMLGDLIBJH) == 0x30, "FPBJFMDMJIO.AAMLGDLIBJH offset mismatch");
static_assert(offsetof(FPBJFMDMJIO, m_CurrentState_k_u_BackingField) == 0x38, "FPBJFMDMJIO.m_CurrentState_k_u_BackingField offset mismatch");
static_assert(offsetof(FPBJFMDMJIO, MJFONPGJFLG) == 0x3C, "FPBJFMDMJIO.MJFONPGJFLG offset mismatch");
UNITYSDK_DIAG_POP
