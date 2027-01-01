#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define MFHDFHJOKJC_CTOR_OFFSET UNITYSDK_OFFSET(0xC933730)
#define MFHDFHJOKJC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC933740)
#define MFHDFHJOKJC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC9304B0)
#define MFHDFHJOKJC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC931E10)
#define MFHDFHJOKJC_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xC932130)
#define MFHDFHJOKJC_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xC9329F0)
#define MFHDFHJOKJC_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xC932D60)
#define MFHDFHJOKJC_CHIJHGLHOND_OFFSET UNITYSDK_OFFSET(0xC930530)
#define MFHDFHJOKJC_EPNBAMOEILG_OFFSET UNITYSDK_OFFSET(0xC931E90)
#define MFHDFHJOKJC_FDCLPOKMFJM_OFFSET UNITYSDK_OFFSET(0xC9324D0)

namespace offsets {
struct MFHDFHJOKJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73035u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AINDJAFODHB = 0x18u;
    static constexpr ::std::size_t kField_HAHKDGACPIL = 0x20u;
    static constexpr ::std::size_t kField_FLDGNOBDJOO = 0x28u;
    static constexpr ::std::size_t kField_CFDDPCELHLG = 0x30u;
    static constexpr ::std::size_t kField_LBPLJDLJOEO = 0x38u;
    static constexpr ::std::uint32_t kStatic_BMMGDMANOFE = 0x16470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC933730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC933740u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC9304B0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC931E10u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xC932130u;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xC9329F0u;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xC932D60u;
    static constexpr ::std::uintptr_t kRva_CHIJHGLHOND = 0xC930530u;
    static constexpr ::std::uintptr_t kRva_EPNBAMOEILG = 0xC931E90u;
    static constexpr ::std::uintptr_t kRva_FDCLPOKMFJM = 0xC9324D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFHDFHJOKJC_TypeDefinitionIndex = 73035u;
#pragma pack(push, 1)
class MFHDFHJOKJC : public ::RPG::Client::BehaviorBase {
public:
    using AFFPMFEGJGJ = ::MFHDFHJOKJC__AFFPMFEGJGJ;
    using CGPJJFKAMIF = ::MFHDFHJOKJC__CGPJJFKAMIF;
    ::Il2CppList<::MFHDFHJOKJC__CGPJJFKAMIF*>* AINDJAFODHB; // 0x18
    ::RPG::Client::CharacterEffect* HAHKDGACPIL; // 0x20
    ::UnityEngine::Transform* FLDGNOBDJOO; // 0x28
    ::Il2CppList<::MFHDFHJOKJC__AFFPMFEGJGJ*>* CFDDPCELHLG; // 0x30
    ::System::Boolean LBPLJDLJOEO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_BMMGDMANOFE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MFHDFHJOKJC_TypeDefinitionIndex, 0x16470u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC933730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC933740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC9304B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC931E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xC932130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xC9329F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xC932D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHIJHGLHOND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHIJHGLHOND { static constexpr ::std::uintptr_t rva = 0xC930530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHIJHGLHOND"; using Fn = Fn_CHIJHGLHOND; };
    ::System::Void CHIJHGLHOND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_CHIJHGLHOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_CHIJHGLHOND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPNBAMOEILG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNBAMOEILG { static constexpr ::std::uintptr_t rva = 0xC931E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNBAMOEILG"; using Fn = Fn_EPNBAMOEILG; };
    ::System::Void EPNBAMOEILG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_EPNBAMOEILG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_EPNBAMOEILG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDCLPOKMFJM = ::RPG::Client::MonoEffectPluginBodyAlchemize* (*)(void*, const ::MethodInfo*);
    struct Hook_FDCLPOKMFJM { static constexpr ::std::uintptr_t rva = 0xC9324D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDCLPOKMFJM"; using Fn = Fn_FDCLPOKMFJM; };
    ::RPG::Client::MonoEffectPluginBodyAlchemize* FDCLPOKMFJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHDFHJOKJC_FDCLPOKMFJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginBodyAlchemize* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHDFHJOKJC_FDCLPOKMFJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFHDFHJOKJC) == 0x40, "MFHDFHJOKJC size mismatch");
static_assert(offsetof(MFHDFHJOKJC, AINDJAFODHB) == 0x18, "MFHDFHJOKJC.AINDJAFODHB offset mismatch");
static_assert(offsetof(MFHDFHJOKJC, HAHKDGACPIL) == 0x20, "MFHDFHJOKJC.HAHKDGACPIL offset mismatch");
static_assert(offsetof(MFHDFHJOKJC, FLDGNOBDJOO) == 0x28, "MFHDFHJOKJC.FLDGNOBDJOO offset mismatch");
static_assert(offsetof(MFHDFHJOKJC, CFDDPCELHLG) == 0x30, "MFHDFHJOKJC.CFDDPCELHLG offset mismatch");
static_assert(offsetof(MFHDFHJOKJC, LBPLJDLJOEO) == 0x38, "MFHDFHJOKJC.LBPLJDLJOEO offset mismatch");
UNITYSDK_DIAG_POP
