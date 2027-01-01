#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DDGPPHNKOED_CTOR_OFFSET UNITYSDK_OFFSET(0xFB63100)
#define DDGPPHNKOED_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xFB62F00)
#define DDGPPHNKOED_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xFB62F80)
#define DDGPPHNKOED_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xFB62FD0)
#define DDGPPHNKOED_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xFB630B0)

namespace offsets {
struct DDGPPHNKOED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68983u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBKHPNODEAH = 0x28u;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x2Cu;
    static constexpr ::std::size_t kField_AOCLHNKNJHM = 0x30u;
    static constexpr ::std::size_t kField_NHEDBJMCEEF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB63100u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xFB62F00u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xFB62F80u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xFB62FD0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xFB630B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDGPPHNKOED_TypeDefinitionIndex = 68983u;
#pragma pack(push, 1)
class DDGPPHNKOED : public ::FNIDIOCNBBI {
public:
    ::System::Boolean GBKHPNODEAH; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x2C
    ::System::UInt32 AOCLHNKNJHM; // 0x30
    ::UnityEngine::Vector2 NHEDBJMCEEF; // 0x34
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB63100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDGPPHNKOED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDGPPHNKOED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DDGPPHNKOED* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xFB62F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DDGPPHNKOED* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDGPPHNKOED_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDGPPHNKOED* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDGPPHNKOED_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xFB62F80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDGPPHNKOED_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDGPPHNKOED_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xFB62FD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDGPPHNKOED_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDGPPHNKOED_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xFB630B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDGPPHNKOED_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDGPPHNKOED_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDGPPHNKOED) == 0x40, "DDGPPHNKOED size mismatch");
static_assert(offsetof(DDGPPHNKOED, GBKHPNODEAH) == 0x28, "DDGPPHNKOED.GBKHPNODEAH offset mismatch");
static_assert(offsetof(DDGPPHNKOED, BDPIMPJOJBK) == 0x2C, "DDGPPHNKOED.BDPIMPJOJBK offset mismatch");
static_assert(offsetof(DDGPPHNKOED, AOCLHNKNJHM) == 0x30, "DDGPPHNKOED.AOCLHNKNJHM offset mismatch");
static_assert(offsetof(DDGPPHNKOED, NHEDBJMCEEF) == 0x34, "DDGPPHNKOED.NHEDBJMCEEF offset mismatch");
UNITYSDK_DIAG_POP
