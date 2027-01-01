#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"

#define NKKPADEBJFM_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCCA80)
#define NKKPADEBJFM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCCC770)
#define NKKPADEBJFM_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCCCC7F0)
#define NKKPADEBJFM_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xCCCC970)
#define NKKPADEBJFM_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xCCCCA30)

namespace offsets {
struct NKKPADEBJFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68979u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCFJDABCFGK = 0x28u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCCCA80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCCCC770u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCCCC7F0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xCCCC970u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xCCCCA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKKPADEBJFM_TypeDefinitionIndex = 68979u;
#pragma pack(push, 1)
class NKKPADEBJFM : public ::FNIDIOCNBBI {
public:
    ::CLFIGBPHLHI* GCFJDABCFGK; // 0x28
    ::System::Single GAFENHHEBPG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCCCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKPADEBJFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKPADEBJFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NKKPADEBJFM* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCCCC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NKKPADEBJFM* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKPADEBJFM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKKPADEBJFM* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKPADEBJFM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCCCC7F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKPADEBJFM_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKPADEBJFM_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xCCCC970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKPADEBJFM_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKPADEBJFM_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xCCCCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKPADEBJFM_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKPADEBJFM_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKKPADEBJFM) == 0x38, "NKKPADEBJFM size mismatch");
static_assert(offsetof(NKKPADEBJFM, GCFJDABCFGK) == 0x28, "NKKPADEBJFM.GCFJDABCFGK offset mismatch");
static_assert(offsetof(NKKPADEBJFM, GAFENHHEBPG) == 0x30, "NKKPADEBJFM.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
