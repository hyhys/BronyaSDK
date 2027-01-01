#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFHOPECDEFA__OAAKOGBCEGF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define AFHOPECDEFA_MEHBHJIBNGB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA6FB0)
#define AFHOPECDEFA_MEHBHJIBNGB_CKPEDHOPLBA_OFFSET UNITYSDK_OFFSET(0xDAA6FD0)
#define AFHOPECDEFA_MEHBHJIBNGB_FAKGMKIPMIK_OFFSET UNITYSDK_OFFSET(0xDAA7010)
#define AFHOPECDEFA_MEHBHJIBNGB_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xDAA7050)
#define AFHOPECDEFA_MEHBHJIBNGB_GKFFLOEBBHO_OFFSET UNITYSDK_OFFSET(0xDAA70A0)

namespace offsets {
struct AFHOPECDEFA__MEHBHJIBNGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63872u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA6FB0u;
    static constexpr ::std::uintptr_t kRva_CKPEDHOPLBA = 0xDAA6FD0u;
    static constexpr int kSlot_CKPEDHOPLBA = 5;
    static constexpr ::std::uintptr_t kRva_FAKGMKIPMIK = 0xDAA7010u;
    static constexpr int kSlot_FAKGMKIPMIK = 6;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xDAA7050u;
    static constexpr int kSlot_GGNBOEIMEPM = 7;
    static constexpr ::std::uintptr_t kRva_GKFFLOEBBHO = 0xDAA70A0u;
    static constexpr int kSlot_GKFFLOEBBHO = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFHOPECDEFA__MEHBHJIBNGB_TypeDefinitionIndex = 63872u;
#pragma pack(push, 1)
class AFHOPECDEFA__MEHBHJIBNGB : public ::AFHOPECDEFA__OAAKOGBCEGF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFHOPECDEFA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFHOPECDEFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHOPECDEFA_MEHBHJIBNGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFHOPECDEFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHOPECDEFA_MEHBHJIBNGB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKPEDHOPLBA = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_CKPEDHOPLBA { static constexpr ::std::uintptr_t rva = 0xDAA6FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CKPEDHOPLBA"; using Fn = Fn_CKPEDHOPLBA; };
    ::UnityEngine::Vector2 CKPEDHOPLBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHOPECDEFA_MEHBHJIBNGB_CKPEDHOPLBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHOPECDEFA_MEHBHJIBNGB_CKPEDHOPLBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_CKPEDHOPLBA() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FAKGMKIPMIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAKGMKIPMIK { static constexpr ::std::uintptr_t rva = 0xDAA7010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FAKGMKIPMIK"; using Fn = Fn_FAKGMKIPMIK; };
    ::System::Void FAKGMKIPMIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHOPECDEFA_MEHBHJIBNGB_FAKGMKIPMIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHOPECDEFA_MEHBHJIBNGB_FAKGMKIPMIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FAKGMKIPMIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, ::AFHOPECDEFA__EInputEvaluatorType, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xDAA7050u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(::AFHOPECDEFA__EInputEvaluatorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHOPECDEFA_MEHBHJIBNGB_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFHOPECDEFA__EInputEvaluatorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHOPECDEFA_MEHBHJIBNGB_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM(::AFHOPECDEFA__EInputEvaluatorType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GKFFLOEBBHO = ::AFHOPECDEFA__EInputEvaluatorType (*)(void*, const ::MethodInfo*);
    struct Hook_GKFFLOEBBHO { static constexpr ::std::uintptr_t rva = 0xDAA70A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GKFFLOEBBHO"; using Fn = Fn_GKFFLOEBBHO; };
    ::AFHOPECDEFA__EInputEvaluatorType GKFFLOEBBHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHOPECDEFA_MEHBHJIBNGB_GKFFLOEBBHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AFHOPECDEFA__EInputEvaluatorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHOPECDEFA_MEHBHJIBNGB_GKFFLOEBBHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFHOPECDEFA__EInputEvaluatorType CallVirtual_GKFFLOEBBHO() {
        return ::unitysdk::invoke_virtual<::AFHOPECDEFA__EInputEvaluatorType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFHOPECDEFA__MEHBHJIBNGB) == 0x18, "AFHOPECDEFA__MEHBHJIBNGB size mismatch");
UNITYSDK_DIAG_POP
