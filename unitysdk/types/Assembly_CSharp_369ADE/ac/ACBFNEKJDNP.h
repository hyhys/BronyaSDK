#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition__Style.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraState.h"

#define ACBFNEKJDNP_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC38A0)
#define ACBFNEKJDNP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBAC38C0)
#define ACBFNEKJDNP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBAC3A30)
#define ACBFNEKJDNP_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0xBAC5B00)
#define ACBFNEKJDNP_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0xBAC5F00)
#define ACBFNEKJDNP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBAC7460)
#define ACBFNEKJDNP_KDKNJIJOLME_OFFSET UNITYSDK_OFFSET(0xBAC6540)
#define ACBFNEKJDNP_PJAPKCJPAFJ_OFFSET UNITYSDK_OFFSET(0xBAC7550)
#define ACBFNEKJDNP_FOGKIMNNLLG_OFFSET UNITYSDK_OFFSET(0xBAC5C30)
#define ACBFNEKJDNP_APNNEEJJPHA_OFFSET UNITYSDK_OFFSET(0xBAC3B20)
#define ACBFNEKJDNP_NHIDIHPLGHG_OFFSET UNITYSDK_OFFSET(0xBAC6E20)

namespace offsets {
struct ACBFNEKJDNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72785u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJGMAOGLPMH = 0x38u;
    static constexpr ::std::size_t kField_HDMPHBKNFEG = 0x40u;
    static constexpr ::std::size_t kField_ENNHPMKLEMG = 0x48u;
    static constexpr ::std::size_t kField_BHEOFLPGHEO = 0x50u;
    static constexpr ::std::size_t kField_POPIILBCAHE = 0x54u;
    static constexpr ::std::size_t kField_GCKCLKLHAOM = 0x58u;
    static constexpr ::std::size_t kField_CAAHOEEJNMN = 0x5Cu;
    static constexpr ::std::size_t kField_NEBFPFNNEDG = 0x60u;
    static constexpr ::std::size_t kField_OAIPLAHOEEK = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAC38A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBAC38C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBAC3A30u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0xBAC5B00u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0xBAC5F00u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xBAC7460u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_KDKNJIJOLME = 0xBAC6540u;
    static constexpr ::std::uintptr_t kRva_PJAPKCJPAFJ = 0xBAC7550u;
    static constexpr ::std::uintptr_t kRva_FOGKIMNNLLG = 0xBAC5C30u;
    static constexpr ::std::uintptr_t kRva_APNNEEJJPHA = 0xBAC3B20u;
    static constexpr ::std::uintptr_t kRva_NHIDIHPLGHG = 0xBAC6E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACBFNEKJDNP_TypeDefinitionIndex = 72785u;
#pragma pack(push, 1)
class ACBFNEKJDNP : public ::MDILEMALGNC {
public:
    ::MGIJBEAPGFA* IJGMAOGLPMH; // 0x38
    ::Il2CppDictionary<::RPG::GameCore::VCameraState, ::RPG::Client::ICameraFightState*>* HDMPHBKNFEG; // 0x40
    ::Il2CppList<::RPG::Client::CameraFightStateCommonConfig*>* ENNHPMKLEMG; // 0x48
    ::System::Single BHEOFLPGHEO; // 0x50
    ::System::Single POPIILBCAHE; // 0x54
    ::RPG::GameCore::VCameraState GCKCLKLHAOM; // 0x58
    ::System::Single CAAHOEEJNMN; // 0x5C
    ::Cinemachine::CinemachineBlendDefinition__Style NEBFPFNNEDG; // 0x60
    ::System::Int32 OAIPLAHOEEK; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAC38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBAC38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBAC3A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0xBAC5B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0xBAC5F00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xBAC7460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KDKNJIJOLME = ::System::Void (*)(void*, ::RPG::Client::CameraNormalConfigData*, const ::MethodInfo*);
    struct Hook_KDKNJIJOLME { static constexpr ::std::uintptr_t rva = 0xBAC6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKNJIJOLME"; using Fn = Fn_KDKNJIJOLME; };
    ::System::Void KDKNJIJOLME(::RPG::Client::CameraNormalConfigData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_KDKNJIJOLME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraNormalConfigData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_KDKNJIJOLME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJAPKCJPAFJ = ::RPG::Client::ICameraFightState* (*)(void*, ::RPG::GameCore::VCameraState, const ::MethodInfo*);
    struct Hook_PJAPKCJPAFJ { static constexpr ::std::uintptr_t rva = 0xBAC7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJAPKCJPAFJ"; using Fn = Fn_PJAPKCJPAFJ; };
    ::RPG::Client::ICameraFightState* PJAPKCJPAFJ(::RPG::GameCore::VCameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_PJAPKCJPAFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ICameraFightState* (*)(void*, ::RPG::GameCore::VCameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_PJAPKCJPAFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOGKIMNNLLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOGKIMNNLLG { static constexpr ::std::uintptr_t rva = 0xBAC5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOGKIMNNLLG"; using Fn = Fn_FOGKIMNNLLG; };
    ::System::Void FOGKIMNNLLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_FOGKIMNNLLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_FOGKIMNNLLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APNNEEJJPHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APNNEEJJPHA { static constexpr ::std::uintptr_t rva = 0xBAC3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNNEEJJPHA"; using Fn = Fn_APNNEEJJPHA; };
    ::System::Void APNNEEJJPHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_APNNEEJJPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_APNNEEJJPHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHIDIHPLGHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHIDIHPLGHG { static constexpr ::std::uintptr_t rva = 0xBAC6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIDIHPLGHG"; using Fn = Fn_NHIDIHPLGHG; };
    ::System::Void NHIDIHPLGHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACBFNEKJDNP_NHIDIHPLGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACBFNEKJDNP_NHIDIHPLGHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACBFNEKJDNP) == 0x68, "ACBFNEKJDNP size mismatch");
static_assert(offsetof(ACBFNEKJDNP, IJGMAOGLPMH) == 0x38, "ACBFNEKJDNP.IJGMAOGLPMH offset mismatch");
static_assert(offsetof(ACBFNEKJDNP, HDMPHBKNFEG) == 0x40, "ACBFNEKJDNP.HDMPHBKNFEG offset mismatch");
static_assert(offsetof(ACBFNEKJDNP, ENNHPMKLEMG) == 0x48, "ACBFNEKJDNP.ENNHPMKLEMG offset mismatch");
static_assert(offsetof(ACBFNEKJDNP, BHEOFLPGHEO) == 0x50, "ACBFNEKJDNP.BHEOFLPGHEO offset mismatch");
static_assert(offsetof(ACBFNEKJDNP, POPIILBCAHE) == 0x54, "ACBFNEKJDNP.POPIILBCAHE offset mismatch");
static_assert(offsetof(ACBFNEKJDNP, GCKCLKLHAOM) == 0x58, "ACBFNEKJDNP.GCKCLKLHAOM offset mismatch");
static_assert(offsetof(ACBFNEKJDNP, CAAHOEEJNMN) == 0x5C, "ACBFNEKJDNP.CAAHOEEJNMN offset mismatch");
static_assert(offsetof(ACBFNEKJDNP, NEBFPFNNEDG) == 0x60, "ACBFNEKJDNP.NEBFPFNNEDG offset mismatch");
static_assert(offsetof(ACBFNEKJDNP, OAIPLAHOEEK) == 0x64, "ACBFNEKJDNP.OAIPLAHOEEK offset mismatch");
UNITYSDK_DIAG_POP
