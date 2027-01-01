#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define NGEHPDOIDNI_CTOR_OFFSET UNITYSDK_OFFSET(0xCC27DF0)
#define NGEHPDOIDNI_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC27E00)
#define NGEHPDOIDNI_AJAKNGPDHEN_OFFSET UNITYSDK_OFFSET(0xCC26B20)
#define NGEHPDOIDNI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCC26CF0)
#define NGEHPDOIDNI_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xCC26D60)
#define NGEHPDOIDNI_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xCC272B0)
#define NGEHPDOIDNI_PNCMFCNINEM_OFFSET UNITYSDK_OFFSET(0xCC27600)
#define NGEHPDOIDNI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCC27650)
#define NGEHPDOIDNI_PJMGFNNIKBC_OFFSET UNITYSDK_OFFSET(0xCC276B0)
#define NGEHPDOIDNI_KJDKCLOCCFN_OFFSET UNITYSDK_OFFSET(0xCC26DB0)
#define NGEHPDOIDNI_DEFBIDPDGLP_OFFSET UNITYSDK_OFFSET(0xCC27CB0)
#define NGEHPDOIDNI_JKNAMDKMENL_OFFSET UNITYSDK_OFFSET(0xCC27300)
#define NGEHPDOIDNI_NKENHJHADAO_OFFSET UNITYSDK_OFFSET(0xCC27950)
#define NGEHPDOIDNI_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xCC278E0)
#define NGEHPDOIDNI_ONPGJCHIKEO_OFFSET UNITYSDK_OFFSET(0xCC27D70)

namespace offsets {
struct NGEHPDOIDNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73249u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGLHFGMFJLP = 0x18u;
    static constexpr ::std::uint32_t kStatic_LFDEADJEJPD = 0x2F7C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC27DF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC27E00u;
    static constexpr ::std::uintptr_t kRva_AJAKNGPDHEN = 0xCC26B20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCC26CF0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xCC26D60u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xCC272B0u;
    static constexpr ::std::uintptr_t kRva_PNCMFCNINEM = 0xCC27600u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCC27650u;
    static constexpr ::std::uintptr_t kRva_PJMGFNNIKBC = 0xCC276B0u;
    static constexpr ::std::uintptr_t kRva_KJDKCLOCCFN = 0xCC26DB0u;
    static constexpr ::std::uintptr_t kRva_DEFBIDPDGLP = 0xCC27CB0u;
    static constexpr ::std::uintptr_t kRva_JKNAMDKMENL = 0xCC27300u;
    static constexpr ::std::uintptr_t kRva_NKENHJHADAO = 0xCC27950u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xCC278E0u;
    static constexpr ::std::uintptr_t kRva_ONPGJCHIKEO = 0xCC27D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGEHPDOIDNI_TypeDefinitionIndex = 73249u;
#pragma pack(push, 1)
class NGEHPDOIDNI : public ::RPG::Client::BehaviorBase {
public:
    ::System::Boolean NGLHFGMFJLP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Int32>** StaticGet_LFDEADJEJPD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(NGEHPDOIDNI_TypeDefinitionIndex, 0x2F7C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC27DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC27E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AJAKNGPDHEN = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AJAKNGPDHEN { static constexpr ::std::uintptr_t rva = 0xCC26B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAKNGPDHEN"; using Fn = Fn_AJAKNGPDHEN; };
    static ::System::Int32 AJAKNGPDHEN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_AJAKNGPDHEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_AJAKNGPDHEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCC26CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xCC26D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xCC272B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNCMFCNINEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNCMFCNINEM { static constexpr ::std::uintptr_t rva = 0xCC27600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNCMFCNINEM"; using Fn = Fn_PNCMFCNINEM; };
    ::System::Void PNCMFCNINEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_PNCMFCNINEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_PNCMFCNINEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCC27650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJMGFNNIKBC = ::UnityEngine::RenderTexture* (*)(::RPG::Client::MonoEffectPluginFrameCapture__CaptureCameraType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_PJMGFNNIKBC { static constexpr ::std::uintptr_t rva = 0xCC276B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJMGFNNIKBC"; using Fn = Fn_PJMGFNNIKBC; };
    static ::UnityEngine::RenderTexture* PJMGFNNIKBC(::RPG::Client::MonoEffectPluginFrameCapture__CaptureCameraType a1, ::RPG::CustomRP::FrameCapture__CaptureFeature a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_PJMGFNNIKBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::RPG::Client::MonoEffectPluginFrameCapture__CaptureCameraType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_PJMGFNNIKBC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KJDKCLOCCFN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJDKCLOCCFN { static constexpr ::std::uintptr_t rva = 0xCC26DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJDKCLOCCFN"; using Fn = Fn_KJDKCLOCCFN; };
    ::System::Void KJDKCLOCCFN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_KJDKCLOCCFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_KJDKCLOCCFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEFBIDPDGLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEFBIDPDGLP { static constexpr ::std::uintptr_t rva = 0xCC27CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEFBIDPDGLP"; using Fn = Fn_DEFBIDPDGLP; };
    ::System::Void DEFBIDPDGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_DEFBIDPDGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_DEFBIDPDGLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKNAMDKMENL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKNAMDKMENL { static constexpr ::std::uintptr_t rva = 0xCC27300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKNAMDKMENL"; using Fn = Fn_JKNAMDKMENL; };
    ::System::Void JKNAMDKMENL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_JKNAMDKMENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_JKNAMDKMENL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKENHJHADAO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKENHJHADAO { static constexpr ::std::uintptr_t rva = 0xCC27950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKENHJHADAO"; using Fn = Fn_NKENHJHADAO; };
    ::System::Void NKENHJHADAO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_NKENHJHADAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_NKENHJHADAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginFrameCapture* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xCC278E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginFrameCapture* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginFrameCapture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONPGJCHIKEO = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_ONPGJCHIKEO { static constexpr ::std::uintptr_t rva = 0xCC27D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPGJCHIKEO"; using Fn = Fn_ONPGJCHIKEO; };
    ::RPG::Client::MonoEffect* ONPGJCHIKEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGEHPDOIDNI_ONPGJCHIKEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGEHPDOIDNI_ONPGJCHIKEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGEHPDOIDNI) == 0x20, "NGEHPDOIDNI size mismatch");
static_assert(offsetof(NGEHPDOIDNI, NGLHFGMFJLP) == 0x18, "NGEHPDOIDNI.NGLHFGMFJLP offset mismatch");
UNITYSDK_DIAG_POP
