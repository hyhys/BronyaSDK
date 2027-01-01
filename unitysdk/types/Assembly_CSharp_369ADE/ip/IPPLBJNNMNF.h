#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define IPPLBJNNMNF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF30F60)
#define IPPLBJNNMNF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF30D50)
#define IPPLBJNNMNF_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xBF30DD0)
#define IPPLBJNNMNF_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xBF30EC0)
#define IPPLBJNNMNF_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xBF30F10)

namespace offsets {
struct IPPLBJNNMNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68978u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEGFCMEEEKC = 0x28u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF30F60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF30D50u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xBF30DD0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xBF30EC0u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xBF30F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPPLBJNNMNF_TypeDefinitionIndex = 68978u;
#pragma pack(push, 1)
class IPPLBJNNMNF : public ::FNIDIOCNBBI {
public:
    ::JEANAIHDCAA* IEGFCMEEEKC; // 0x28
    ::UnityEngine::Vector2Int PECPBEOHOJC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF30F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPLBJNNMNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPLBJNNMNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IPPLBJNNMNF* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF30D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IPPLBJNNMNF* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPLBJNNMNF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPPLBJNNMNF* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPLBJNNMNF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xBF30DD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPLBJNNMNF_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPLBJNNMNF_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xBF30EC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPLBJNNMNF_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPLBJNNMNF_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xBF30F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPLBJNNMNF_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPLBJNNMNF_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPPLBJNNMNF) == 0x38, "IPPLBJNNMNF size mismatch");
static_assert(offsetof(IPPLBJNNMNF, IEGFCMEEEKC) == 0x28, "IPPLBJNNMNF.IEGFCMEEEKC offset mismatch");
static_assert(offsetof(IPPLBJNNMNF, PECPBEOHOJC) == 0x30, "IPPLBJNNMNF.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
