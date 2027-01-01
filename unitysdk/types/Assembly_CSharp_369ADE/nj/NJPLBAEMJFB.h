#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"

#define NJPLBAEMJFB_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBD1F0)
#define NJPLBAEMJFB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCBCF00)
#define NJPLBAEMJFB_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCCBD020)
#define NJPLBAEMJFB_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xCCBD110)
#define NJPLBAEMJFB_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xCCBD1A0)

namespace offsets {
struct NJPLBAEMJFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68977u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEGFCMEEEKC = 0x28u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBD1F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCCBCF00u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCCBD020u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xCCBD110u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xCCBD1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJPLBAEMJFB_TypeDefinitionIndex = 68977u;
#pragma pack(push, 1)
class NJPLBAEMJFB : public ::FNIDIOCNBBI {
public:
    ::JEANAIHDCAA* IEGFCMEEEKC; // 0x28
    ::Il2CppObject* IPKCFNKIDMB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPLBAEMJFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPLBAEMJFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NJPLBAEMJFB* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCCBCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NJPLBAEMJFB* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPLBAEMJFB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJPLBAEMJFB* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPLBAEMJFB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCCBD020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPLBAEMJFB_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPLBAEMJFB_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xCCBD110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPLBAEMJFB_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPLBAEMJFB_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xCCBD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPLBAEMJFB_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPLBAEMJFB_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJPLBAEMJFB) == 0x38, "NJPLBAEMJFB size mismatch");
static_assert(offsetof(NJPLBAEMJFB, IEGFCMEEEKC) == 0x28, "NJPLBAEMJFB.IEGFCMEEEKC offset mismatch");
static_assert(offsetof(NJPLBAEMJFB, IPKCFNKIDMB) == 0x30, "NJPLBAEMJFB.IPKCFNKIDMB offset mismatch");
UNITYSDK_DIAG_POP
