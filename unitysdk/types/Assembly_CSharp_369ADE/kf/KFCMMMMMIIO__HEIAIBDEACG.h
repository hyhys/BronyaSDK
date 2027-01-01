#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define KFCMMMMMIIO_HEIAIBDEACG_CTOR_OFFSET UNITYSDK_OFFSET(0xC308B40)
#define KFCMMMMMIIO_HEIAIBDEACG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC309E20)
#define KFCMMMMMIIO_HEIAIBDEACG_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xC3098C0)

namespace offsets {
struct KFCMMMMMIIO__HEIAIBDEACG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79151u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGJBOEJPOJE = 0x10u;
    static constexpr ::std::size_t kField_GCBFKBOLFIG = 0x18u;
    static constexpr ::std::size_t kField_MEDILGIIOLJ = 0x20u;
    static constexpr ::std::size_t kField_BINIJNJNDEE = 0x28u;
    static constexpr ::std::size_t kField_MBBJOMKNFKC = 0x30u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x38u;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC308B40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC309E20u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0xC3098C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFCMMMMMIIO__HEIAIBDEACG_TypeDefinitionIndex = 79151u;
#pragma pack(push, 1)
class KFCMMMMMIIO__HEIAIBDEACG : public ::Il2CppObject {
public:
    ::InControl::PlayerAction* HGJBOEJPOJE; // 0x10
    ::InControl::PlayerAction* GCBFKBOLFIG; // 0x18
    ::InControl::PlayerAction* MEDILGIIOLJ; // 0x20
    ::JPJKCHGBOGB* BINIJNJNDEE; // 0x28
    ::InControl::PlayerAction* MBBJOMKNFKC; // 0x30
    ::System::Single HPCHCEFOKJB; // 0x38
    ::UnityEngine::Vector2 MIFKHBDOGLN; // 0x3C
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC308B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCMMMMMIIO_HEIAIBDEACG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCMMMMMIIO_HEIAIBDEACG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC309E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCMMMMMIIO_HEIAIBDEACG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCMMMMMIIO_HEIAIBDEACG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0xC3098C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector2 NINDHOGICJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCMMMMMIIO_HEIAIBDEACG_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCMMMMMIIO_HEIAIBDEACG_NINDHOGICJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFCMMMMMIIO__HEIAIBDEACG) == 0x48, "KFCMMMMMIIO__HEIAIBDEACG size mismatch");
static_assert(offsetof(KFCMMMMMIIO__HEIAIBDEACG, HGJBOEJPOJE) == 0x10, "KFCMMMMMIIO__HEIAIBDEACG.HGJBOEJPOJE offset mismatch");
static_assert(offsetof(KFCMMMMMIIO__HEIAIBDEACG, GCBFKBOLFIG) == 0x18, "KFCMMMMMIIO__HEIAIBDEACG.GCBFKBOLFIG offset mismatch");
static_assert(offsetof(KFCMMMMMIIO__HEIAIBDEACG, MEDILGIIOLJ) == 0x20, "KFCMMMMMIIO__HEIAIBDEACG.MEDILGIIOLJ offset mismatch");
static_assert(offsetof(KFCMMMMMIIO__HEIAIBDEACG, BINIJNJNDEE) == 0x28, "KFCMMMMMIIO__HEIAIBDEACG.BINIJNJNDEE offset mismatch");
static_assert(offsetof(KFCMMMMMIIO__HEIAIBDEACG, MBBJOMKNFKC) == 0x30, "KFCMMMMMIIO__HEIAIBDEACG.MBBJOMKNFKC offset mismatch");
static_assert(offsetof(KFCMMMMMIIO__HEIAIBDEACG, HPCHCEFOKJB) == 0x38, "KFCMMMMMIIO__HEIAIBDEACG.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(KFCMMMMMIIO__HEIAIBDEACG, MIFKHBDOGLN) == 0x3C, "KFCMMMMMIIO__HEIAIBDEACG.MIFKHBDOGLN offset mismatch");
UNITYSDK_DIAG_POP
