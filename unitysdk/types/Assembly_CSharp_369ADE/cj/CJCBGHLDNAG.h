#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CJCBGHLDNAG_CTOR_OFFSET UNITYSDK_OFFSET(0xE569520)
#define CJCBGHLDNAG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE5683D0)
#define CJCBGHLDNAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE568440)
#define CJCBGHLDNAG_OMCHFCDMIPL_OFFSET UNITYSDK_OFFSET(0xE5684B0)
#define CJCBGHLDNAG_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xE5686D0)
#define CJCBGHLDNAG_DLIMDDHNACG_OFFSET UNITYSDK_OFFSET(0xE568730)
#define CJCBGHLDNAG_ILADHPKHIOA_OFFSET UNITYSDK_OFFSET(0xE568A60)
#define CJCBGHLDNAG_ILADHPKHIOA_OFFSET_2 UNITYSDK_OFFSET(0xE568EC0)
#define CJCBGHLDNAG_LLPOPLFFLMP_OFFSET UNITYSDK_OFFSET(0xE569220)
#define CJCBGHLDNAG_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xE568660)

namespace offsets {
struct CJCBGHLDNAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73049u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIELMOCJNEH = 0x18u;
    static constexpr ::std::size_t kField_PJJLEJDPNHI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE569520u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE5683D0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE568440u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_OMCHFCDMIPL = 0xE5684B0u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xE5686D0u;
    static constexpr ::std::uintptr_t kRva_DLIMDDHNACG = 0xE568730u;
    static constexpr ::std::uintptr_t kRva_ILADHPKHIOA = 0xE568A60u;
    static constexpr ::std::uintptr_t kRva_ILADHPKHIOA_2 = 0xE568EC0u;
    static constexpr ::std::uintptr_t kRva_LLPOPLFFLMP = 0xE569220u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xE568660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJCBGHLDNAG_TypeDefinitionIndex = 73049u;
#pragma pack(push, 1)
class CJCBGHLDNAG : public ::RPG::Client::BehaviorBase {
public:
    using JBOMKAADMDO = ::CJCBGHLDNAG__JBOMKAADMDO;
    ::Il2CppArray<::CJCBGHLDNAG__JBOMKAADMDO>* FIELMOCJNEH; // 0x18
    ::System::Single PJJLEJDPNHI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE569520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE5683D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE568440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OMCHFCDMIPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMCHFCDMIPL { static constexpr ::std::uintptr_t rva = 0xE5684B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCHFCDMIPL"; using Fn = Fn_OMCHFCDMIPL; };
    ::System::Void OMCHFCDMIPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_OMCHFCDMIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_OMCHFCDMIPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xE5686D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLIMDDHNACG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DLIMDDHNACG { static constexpr ::std::uintptr_t rva = 0xE568730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLIMDDHNACG"; using Fn = Fn_DLIMDDHNACG; };
    ::System::Void DLIMDDHNACG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_DLIMDDHNACG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_DLIMDDHNACG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILADHPKHIOA = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ILADHPKHIOA { static constexpr ::std::uintptr_t rva = 0xE568A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILADHPKHIOA"; using Fn = Fn_ILADHPKHIOA; };
    ::System::Void ILADHPKHIOA(::System::String* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_ILADHPKHIOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_ILADHPKHIOA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ILADHPKHIOA_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ILADHPKHIOA_2 { static constexpr ::std::uintptr_t rva = 0xE568EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILADHPKHIOA"; using Fn = Fn_ILADHPKHIOA_2; };
    ::System::Void ILADHPKHIOA_2(::System::String* a1, ::Il2CppObject* a2, ::System::Single a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_ILADHPKHIOA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_ILADHPKHIOA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LLPOPLFFLMP = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_LLPOPLFFLMP { static constexpr ::std::uintptr_t rva = 0xE569220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLPOPLFFLMP"; using Fn = Fn_LLPOPLFFLMP; };
    ::System::Void LLPOPLFFLMP(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_LLPOPLFFLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_LLPOPLFFLMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginIKAim* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xE568660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginIKAim* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCBGHLDNAG_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginIKAim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCBGHLDNAG_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJCBGHLDNAG) == 0x28, "CJCBGHLDNAG size mismatch");
static_assert(offsetof(CJCBGHLDNAG, FIELMOCJNEH) == 0x18, "CJCBGHLDNAG.FIELMOCJNEH offset mismatch");
static_assert(offsetof(CJCBGHLDNAG, PJJLEJDPNHI) == 0x20, "CJCBGHLDNAG.PJJLEJDPNHI offset mismatch");
UNITYSDK_DIAG_POP
