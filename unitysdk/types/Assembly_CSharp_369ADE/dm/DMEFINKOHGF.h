#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DMEFINKOHGF_CTOR_OFFSET UNITYSDK_OFFSET(0x1169CE90)
#define DMEFINKOHGF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1169A850)
#define DMEFINKOHGF_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0x1169B5F0)
#define DMEFINKOHGF_FHIEEILJDNK_OFFSET UNITYSDK_OFFSET(0x1169AE30)
#define DMEFINKOHGF_CIAHFOIFEND_OFFSET UNITYSDK_OFFSET(0x1169BEA0)
#define DMEFINKOHGF_HHIOOCGDDNP_OFFSET UNITYSDK_OFFSET(0x1169C6F0)
#define DMEFINKOHGF_PBHOCKCFLAM_OFFSET UNITYSDK_OFFSET(0x1169B840)
#define DMEFINKOHGF_HOEBONCNFEC_OFFSET UNITYSDK_OFFSET(0x1169CBA0)
#define DMEFINKOHGF_KFMIFIIGDBP_OFFSET UNITYSDK_OFFSET(0x1169CD30)
#define DMEFINKOHGF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1169CE20)
#define DMEFINKOHGF_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x1169ADC0)

namespace offsets {
struct DMEFINKOHGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73541u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMIECBBDMOF = 0x18u;
    static constexpr ::std::size_t kField_KFEJGBAKKEF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1169CE90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1169A850u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0x1169B5F0u;
    static constexpr ::std::uintptr_t kRva_FHIEEILJDNK = 0x1169AE30u;
    static constexpr ::std::uintptr_t kRva_CIAHFOIFEND = 0x1169BEA0u;
    static constexpr ::std::uintptr_t kRva_HHIOOCGDDNP = 0x1169C6F0u;
    static constexpr ::std::uintptr_t kRva_PBHOCKCFLAM = 0x1169B840u;
    static constexpr ::std::uintptr_t kRva_HOEBONCNFEC = 0x1169CBA0u;
    static constexpr ::std::uintptr_t kRva_KFMIFIIGDBP = 0x1169CD30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1169CE20u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x1169ADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMEFINKOHGF_TypeDefinitionIndex = 73541u;
#pragma pack(push, 1)
class DMEFINKOHGF : public ::RPG::Client::BehaviorBase {
public:
    using u_u_c = ::DMEFINKOHGF__u_u_c;
    ::UnityEngine::Bounds NMIECBBDMOF; // 0x18
    ::UnityEngine::Vector3 KFEJGBAKKEF; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1169CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1169A850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0x1169B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHIEEILJDNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHIEEILJDNK { static constexpr ::std::uintptr_t rva = 0x1169AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHIEEILJDNK"; using Fn = Fn_FHIEEILJDNK; };
    ::System::Void FHIEEILJDNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_FHIEEILJDNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_FHIEEILJDNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIAHFOIFEND = ::System::Void (*)(void*, ::BloodFlowDrawInstance*, const ::MethodInfo*);
    struct Hook_CIAHFOIFEND { static constexpr ::std::uintptr_t rva = 0x1169BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIAHFOIFEND"; using Fn = Fn_CIAHFOIFEND; };
    ::System::Void CIAHFOIFEND(::BloodFlowDrawInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_CIAHFOIFEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BloodFlowDrawInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_CIAHFOIFEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHIOOCGDDNP = ::System::Single (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HHIOOCGDDNP { static constexpr ::std::uintptr_t rva = 0x1169C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHIOOCGDDNP"; using Fn = Fn_HHIOOCGDDNP; };
    ::System::Single HHIOOCGDDNP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_HHIOOCGDDNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_HHIOOCGDDNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBHOCKCFLAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBHOCKCFLAM { static constexpr ::std::uintptr_t rva = 0x1169B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBHOCKCFLAM"; using Fn = Fn_PBHOCKCFLAM; };
    ::System::Void PBHOCKCFLAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_PBHOCKCFLAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_PBHOCKCFLAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOEBONCNFEC = ::System::Void (*)(void*, ::BloodFlowDrawInstance*, ::System::Single, const ::MethodInfo*);
    struct Hook_HOEBONCNFEC { static constexpr ::std::uintptr_t rva = 0x1169CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOEBONCNFEC"; using Fn = Fn_HOEBONCNFEC; };
    ::System::Void HOEBONCNFEC(::BloodFlowDrawInstance* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_HOEBONCNFEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BloodFlowDrawInstance*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_HOEBONCNFEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFMIFIIGDBP = ::System::Void (*)(void*, ::BloodFlowDrawInstance*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFMIFIIGDBP { static constexpr ::std::uintptr_t rva = 0x1169CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFMIFIIGDBP"; using Fn = Fn_KFMIFIIGDBP; };
    ::System::Void KFMIFIIGDBP(::BloodFlowDrawInstance* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_KFMIFIIGDBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BloodFlowDrawInstance*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_KFMIFIIGDBP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1169CE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HPNDIIPEFLJ = ::BloodFlowManager* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x1169ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::BloodFlowManager* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEFINKOHGF_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BloodFlowManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEFINKOHGF_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMEFINKOHGF) == 0x40, "DMEFINKOHGF size mismatch");
static_assert(offsetof(DMEFINKOHGF, NMIECBBDMOF) == 0x18, "DMEFINKOHGF.NMIECBBDMOF offset mismatch");
static_assert(offsetof(DMEFINKOHGF, KFEJGBAKKEF) == 0x30, "DMEFINKOHGF.KFEJGBAKKEF offset mismatch");
UNITYSDK_DIAG_POP
