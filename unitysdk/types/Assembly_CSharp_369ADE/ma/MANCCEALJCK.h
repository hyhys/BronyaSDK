#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MANCCEALJCK_CTOR_OFFSET UNITYSDK_OFFSET(0xC872FF0)
#define MANCCEALJCK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8720F0)
#define MANCCEALJCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC872160)
#define MANCCEALJCK_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xC8721D0)
#define MANCCEALJCK_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xC8725E0)
#define MANCCEALJCK_NPELKFGONDE_OFFSET UNITYSDK_OFFSET(0xC872410)
#define MANCCEALJCK_OICHBKFOPKO_OFFSET UNITYSDK_OFFSET(0xC872AD0)
#define MANCCEALJCK_AENBMEGIGLB_OFFSET UNITYSDK_OFFSET(0xC872A70)
#define MANCCEALJCK_EFBCIMCABLC_OFFSET UNITYSDK_OFFSET(0xC872CC0)
#define MANCCEALJCK_JNEBFJDGHMD_OFFSET UNITYSDK_OFFSET(0xC872790)
#define MANCCEALJCK_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC8723A0)

namespace offsets {
struct MANCCEALJCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73027u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGJIBAIEPCK = 0x18u;
    static constexpr ::std::size_t kField_HOMAFCBOCPM = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC872FF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8720F0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC872160u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xC8721D0u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xC8725E0u;
    static constexpr ::std::uintptr_t kRva_NPELKFGONDE = 0xC872410u;
    static constexpr ::std::uintptr_t kRva_OICHBKFOPKO = 0xC872AD0u;
    static constexpr ::std::uintptr_t kRva_AENBMEGIGLB = 0xC872A70u;
    static constexpr ::std::uintptr_t kRva_EFBCIMCABLC = 0xC872CC0u;
    static constexpr ::std::uintptr_t kRva_JNEBFJDGHMD = 0xC872790u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC8723A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MANCCEALJCK_TypeDefinitionIndex = 73027u;
#pragma pack(push, 1)
class MANCCEALJCK : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::Vector3 IGJIBAIEPCK; // 0x18
    ::System::Single HOMAFCBOCPM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC872FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8720F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC872160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xC8721D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xC8725E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPELKFGONDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPELKFGONDE { static constexpr ::std::uintptr_t rva = 0xC872410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPELKFGONDE"; using Fn = Fn_NPELKFGONDE; };
    ::System::Void NPELKFGONDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_NPELKFGONDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_NPELKFGONDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICHBKFOPKO = ::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_OICHBKFOPKO { static constexpr ::std::uintptr_t rva = 0xC872AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICHBKFOPKO"; using Fn = Fn_OICHBKFOPKO; };
    ::System::Boolean OICHBKFOPKO(::RPG::CustomRP::FrameCapture__CaptureType a1, ::RPG::CustomRP::FrameCapture__CaptureFeature a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_OICHBKFOPKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_OICHBKFOPKO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AENBMEGIGLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AENBMEGIGLB { static constexpr ::std::uintptr_t rva = 0xC872A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENBMEGIGLB"; using Fn = Fn_AENBMEGIGLB; };
    ::System::Void AENBMEGIGLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_AENBMEGIGLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_AENBMEGIGLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFBCIMCABLC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EFBCIMCABLC { static constexpr ::std::uintptr_t rva = 0xC872CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBCIMCABLC"; using Fn = Fn_EFBCIMCABLC; };
    ::System::Void EFBCIMCABLC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_EFBCIMCABLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_EFBCIMCABLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNEBFJDGHMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNEBFJDGHMD { static constexpr ::std::uintptr_t rva = 0xC872790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEBFJDGHMD"; using Fn = Fn_JNEBFJDGHMD; };
    ::System::Void JNEBFJDGHMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_JNEBFJDGHMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_JNEBFJDGHMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectFrameCaptureTexPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC8723A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectFrameCaptureTexPlugin* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCCEALJCK_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectFrameCaptureTexPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCCEALJCK_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MANCCEALJCK) == 0x28, "MANCCEALJCK size mismatch");
static_assert(offsetof(MANCCEALJCK, IGJIBAIEPCK) == 0x18, "MANCCEALJCK.IGJIBAIEPCK offset mismatch");
static_assert(offsetof(MANCCEALJCK, HOMAFCBOCPM) == 0x24, "MANCCEALJCK.HOMAFCBOCPM offset mismatch");
UNITYSDK_DIAG_POP
