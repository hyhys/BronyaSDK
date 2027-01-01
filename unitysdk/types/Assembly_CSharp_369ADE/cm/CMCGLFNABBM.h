#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CMCGLFNABBM_CTOR_OFFSET UNITYSDK_OFFSET(0xED6D350)
#define CMCGLFNABBM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xED6C370)
#define CMCGLFNABBM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED6C3E0)
#define CMCGLFNABBM_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xED6C450)
#define CMCGLFNABBM_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xED6C9C0)
#define CMCGLFNABBM_PEBPGNOGAMJ_OFFSET UNITYSDK_OFFSET(0xED6C570)
#define CMCGLFNABBM_PKICMEEHICC_OFFSET UNITYSDK_OFFSET(0xED6C7E0)
#define CMCGLFNABBM_OICHBKFOPKO_OFFSET UNITYSDK_OFFSET(0xED6CDD0)
#define CMCGLFNABBM_AENBMEGIGLB_OFFSET UNITYSDK_OFFSET(0xED6CD70)
#define CMCGLFNABBM_MBEDMNPFKBK_OFFSET UNITYSDK_OFFSET(0xED6CF60)
#define CMCGLFNABBM_EFBCIMCABLC_OFFSET UNITYSDK_OFFSET(0xED6D0A0)
#define CMCGLFNABBM_JNEBFJDGHMD_OFFSET UNITYSDK_OFFSET(0xED6CB30)
#define CMCGLFNABBM_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xED6C970)
#define CMCGLFNABBM_STARTFRAMECAPTURE_B_5_0_OFFSET UNITYSDK_OFFSET(0xED6D360)

namespace offsets {
struct CMCGLFNABBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73079u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOMAFCBOCPM = 0x18u;
    static constexpr ::std::size_t kField_IGJIBAIEPCK = 0x1Cu;
    static constexpr ::std::size_t kField_CMIKDOAOJGM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6D350u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xED6C370u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED6C3E0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xED6C450u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xED6C9C0u;
    static constexpr ::std::uintptr_t kRva_PEBPGNOGAMJ = 0xED6C570u;
    static constexpr ::std::uintptr_t kRva_PKICMEEHICC = 0xED6C7E0u;
    static constexpr ::std::uintptr_t kRva_OICHBKFOPKO = 0xED6CDD0u;
    static constexpr ::std::uintptr_t kRva_AENBMEGIGLB = 0xED6CD70u;
    static constexpr ::std::uintptr_t kRva_MBEDMNPFKBK = 0xED6CF60u;
    static constexpr ::std::uintptr_t kRva_EFBCIMCABLC = 0xED6D0A0u;
    static constexpr ::std::uintptr_t kRva_JNEBFJDGHMD = 0xED6CB30u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xED6C970u;
    static constexpr ::std::uintptr_t kRva_u_u_StartFrameCapture_b_u_5_0 = 0xED6D360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMCGLFNABBM_TypeDefinitionIndex = 73079u;
#pragma pack(push, 1)
class CMCGLFNABBM : public ::RPG::Client::BehaviorBase {
public:
    ::System::Single HOMAFCBOCPM; // 0x18
    ::UnityEngine::Vector3 IGJIBAIEPCK; // 0x1C
    ::System::Boolean CMIKDOAOJGM; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xED6C370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED6C3E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xED6C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xED6C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEBPGNOGAMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEBPGNOGAMJ { static constexpr ::std::uintptr_t rva = 0xED6C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEBPGNOGAMJ"; using Fn = Fn_PEBPGNOGAMJ; };
    ::System::Void PEBPGNOGAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_PEBPGNOGAMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_PEBPGNOGAMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKICMEEHICC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKICMEEHICC { static constexpr ::std::uintptr_t rva = 0xED6C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKICMEEHICC"; using Fn = Fn_PKICMEEHICC; };
    ::System::Void PKICMEEHICC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_PKICMEEHICC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_PKICMEEHICC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICHBKFOPKO = ::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_OICHBKFOPKO { static constexpr ::std::uintptr_t rva = 0xED6CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICHBKFOPKO"; using Fn = Fn_OICHBKFOPKO; };
    ::System::Boolean OICHBKFOPKO(::RPG::CustomRP::FrameCapture__CaptureType a1, ::RPG::CustomRP::FrameCapture__CaptureFeature a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_OICHBKFOPKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_OICHBKFOPKO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AENBMEGIGLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AENBMEGIGLB { static constexpr ::std::uintptr_t rva = 0xED6CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENBMEGIGLB"; using Fn = Fn_AENBMEGIGLB; };
    ::System::Void AENBMEGIGLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_AENBMEGIGLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_AENBMEGIGLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBEDMNPFKBK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MBEDMNPFKBK { static constexpr ::std::uintptr_t rva = 0xED6CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBEDMNPFKBK"; using Fn = Fn_MBEDMNPFKBK; };
    ::System::Void MBEDMNPFKBK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_MBEDMNPFKBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_MBEDMNPFKBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFBCIMCABLC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EFBCIMCABLC { static constexpr ::std::uintptr_t rva = 0xED6D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBCIMCABLC"; using Fn = Fn_EFBCIMCABLC; };
    ::System::Void EFBCIMCABLC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_EFBCIMCABLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_EFBCIMCABLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNEBFJDGHMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNEBFJDGHMD { static constexpr ::std::uintptr_t rva = 0xED6CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEBFJDGHMD"; using Fn = Fn_JNEBFJDGHMD; };
    ::System::Void JNEBFJDGHMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_JNEBFJDGHMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_JNEBFJDGHMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectScreenCrackPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xED6C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectScreenCrackPlugin* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectScreenCrackPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartFrameCapture_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartFrameCapture_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xED6D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartFrameCapture>b__5_0"; using Fn = Fn_u_u_StartFrameCapture_b_u_5_0; };
    ::System::Void u_u_StartFrameCapture_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCGLFNABBM_STARTFRAMECAPTURE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCGLFNABBM_STARTFRAMECAPTURE_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMCGLFNABBM) == 0x30, "CMCGLFNABBM size mismatch");
static_assert(offsetof(CMCGLFNABBM, HOMAFCBOCPM) == 0x18, "CMCGLFNABBM.HOMAFCBOCPM offset mismatch");
static_assert(offsetof(CMCGLFNABBM, IGJIBAIEPCK) == 0x1C, "CMCGLFNABBM.IGJIBAIEPCK offset mismatch");
static_assert(offsetof(CMCGLFNABBM, CMIKDOAOJGM) == 0x28, "CMCGLFNABBM.CMIKDOAOJGM offset mismatch");
UNITYSDK_DIAG_POP
