#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define LFIIFEJHNAE_CTOR_OFFSET UNITYSDK_OFFSET(0xC655A00)
#define LFIIFEJHNAE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC6557E0)
#define LFIIFEJHNAE_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xC655860)
#define LFIIFEJHNAE_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC6558B0)
#define LFIIFEJHNAE_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xC6559B0)

namespace offsets {
struct LFIIFEJHNAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68976u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEGFCMEEEKC = 0x28u;
    static constexpr ::std::size_t kField_JNMBLCMFGEM = 0x30u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC655A00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC6557E0u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xC655860u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC6558B0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xC6559B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFIIFEJHNAE_TypeDefinitionIndex = 68976u;
#pragma pack(push, 1)
class LFIIFEJHNAE : public ::FNIDIOCNBBI {
public:
    ::JEANAIHDCAA* IEGFCMEEEKC; // 0x28
    ::UnityEngine::Vector2Int JNMBLCMFGEM; // 0x30
    ::UnityEngine::Vector2Int PECPBEOHOJC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC655A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFIIFEJHNAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFIIFEJHNAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LFIIFEJHNAE* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC6557E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LFIIFEJHNAE* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFIIFEJHNAE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFIIFEJHNAE* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFIIFEJHNAE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xC655860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFIIFEJHNAE_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFIIFEJHNAE_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC6558B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFIIFEJHNAE_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFIIFEJHNAE_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xC6559B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFIIFEJHNAE_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFIIFEJHNAE_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFIIFEJHNAE) == 0x40, "LFIIFEJHNAE size mismatch");
static_assert(offsetof(LFIIFEJHNAE, IEGFCMEEEKC) == 0x28, "LFIIFEJHNAE.IEGFCMEEEKC offset mismatch");
static_assert(offsetof(LFIIFEJHNAE, JNMBLCMFGEM) == 0x30, "LFIIFEJHNAE.JNMBLCMFGEM offset mismatch");
static_assert(offsetof(LFIIFEJHNAE, PECPBEOHOJC) == 0x38, "LFIIFEJHNAE.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
