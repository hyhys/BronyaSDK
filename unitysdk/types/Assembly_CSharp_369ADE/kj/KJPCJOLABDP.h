#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define KJPCJOLABDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F06F0)
#define KJPCJOLABDP_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3F1900)
#define KJPCJOLABDP_EMMLNOJNOBB_OFFSET UNITYSDK_OFFSET(0xC3F06B0)
#define KJPCJOLABDP_DHIPGMDEKNL_OFFSET UNITYSDK_OFFSET(0xC3F0830)
#define KJPCJOLABDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3F0A80)
#define KJPCJOLABDP_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC3F10F0)
#define KJPCJOLABDP_MMMLPNJPJGK_OFFSET UNITYSDK_OFFSET(0xC3F0C20)
#define KJPCJOLABDP_GBMOMGOFJKD_OFFSET UNITYSDK_OFFSET(0xC3F1470)
#define KJPCJOLABDP_FNOCEDFNNMA_OFFSET UNITYSDK_OFFSET(0xC3F17F0)

namespace offsets {
struct KJPCJOLABDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52124u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGHAFPKKPLK = 0x10u;
    static constexpr ::std::size_t kField_JNFJJMAJKOJ = 0x18u;
    static constexpr ::std::size_t kField_HNIPMEBKEOG = 0x20u;
    static constexpr ::std::size_t kField_JEBAIOBMCIC = 0x28u;
    static constexpr ::std::size_t kField_FMJEKAABDPC = 0x30u;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x38u;
    static constexpr ::std::size_t kField_GAOGJLDPBBP = 0x40u;
    static constexpr ::std::uint32_t kStatic_ONFGGEHMACL = 0x3A870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F06F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3F1900u;
    static constexpr ::std::uintptr_t kRva_EMMLNOJNOBB = 0xC3F06B0u;
    static constexpr int kSlot_EMMLNOJNOBB = 5;
    static constexpr ::std::uintptr_t kRva_DHIPGMDEKNL = 0xC3F0830u;
    static constexpr int kSlot_DHIPGMDEKNL = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3F0A80u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC3F10F0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_MMMLPNJPJGK = 0xC3F0C20u;
    static constexpr ::std::uintptr_t kRva_GBMOMGOFJKD = 0xC3F1470u;
    static constexpr ::std::uintptr_t kRva_FNOCEDFNNMA = 0xC3F17F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJPCJOLABDP_TypeDefinitionIndex = 52124u;
#pragma pack(push, 1)
class KJPCJOLABDP : public ::Il2CppObject {
public:
    using GMHDKPPMNME = ::KJPCJOLABDP__GMHDKPPMNME;
    using CDJFIBCLILJ = ::KJPCJOLABDP__CDJFIBCLILJ;
    using AJDKNGHDOAP = ::KJPCJOLABDP__AJDKNGHDOAP;
    using u_u_c = ::KJPCJOLABDP__u_u_c;
    ::Il2CppObject* GGHAFPKKPLK; // 0x10
    ::HEAEELLDOCK* JNFJJMAJKOJ; // 0x18
    ::Il2CppArray<::OOPJJKPGIGF*>* HNIPMEBKEOG; // 0x20
    ::Il2CppObject* JEBAIOBMCIC; // 0x28
    ::KJPCJOLABDP__AJDKNGHDOAP* FMJEKAABDPC; // 0x30
    ::UnityEngine::Transform* KJMDDAHEODL; // 0x38
    ::System::Boolean GAOGJLDPBBP; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ONFGGEHMACL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KJPCJOLABDP_TypeDefinitionIndex, 0x3A870u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::HEAEELLDOCK*, ::UnityEngine::Transform*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HEAEELLDOCK* a1, ::UnityEngine::Transform* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEAEELLDOCK*, ::UnityEngine::Transform*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3F1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EMMLNOJNOBB = ::BELNHOOINJK* (*)(void*, const ::MethodInfo*);
    struct Hook_EMMLNOJNOBB { static constexpr ::std::uintptr_t rva = 0xC3F06B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EMMLNOJNOBB"; using Fn = Fn_EMMLNOJNOBB; };
    ::BELNHOOINJK* EMMLNOJNOBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_EMMLNOJNOBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BELNHOOINJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_EMMLNOJNOBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BELNHOOINJK* CallVirtual_EMMLNOJNOBB() {
        return ::unitysdk::invoke_virtual<::BELNHOOINJK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DHIPGMDEKNL = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::JOMLFGDLGJF*, const ::MethodInfo*);
    struct Hook_DHIPGMDEKNL { static constexpr ::std::uintptr_t rva = 0xC3F0830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DHIPGMDEKNL"; using Fn = Fn_DHIPGMDEKNL; };
    ::System::Void DHIPGMDEKNL(::FKEJHCJGFJL a1, ::JOMLFGDLGJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_DHIPGMDEKNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::JOMLFGDLGJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_DHIPGMDEKNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DHIPGMDEKNL(::FKEJHCJGFJL a1, ::JOMLFGDLGJF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3F0A80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::FKEJHCJGFJL, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC3F10F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::FKEJHCJGFJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::FKEJHCJGFJL a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MMMLPNJPJGK = ::System::Void (*)(void*, ::System::Int32, ::JOMLFGDLGJF*, const ::MethodInfo*);
    struct Hook_MMMLPNJPJGK { static constexpr ::std::uintptr_t rva = 0xC3F0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMLPNJPJGK"; using Fn = Fn_MMMLPNJPJGK; };
    ::System::Void MMMLPNJPJGK(::System::Int32 a1, ::JOMLFGDLGJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_MMMLPNJPJGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::JOMLFGDLGJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_MMMLPNJPJGK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBMOMGOFJKD = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::System::Int32, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GBMOMGOFJKD { static constexpr ::std::uintptr_t rva = 0xC3F1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMOMGOFJKD"; using Fn = Fn_GBMOMGOFJKD; };
    ::System::Void GBMOMGOFJKD(::FKEJHCJGFJL a1, ::System::Int32 a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_GBMOMGOFJKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::System::Int32, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_GBMOMGOFJKD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FNOCEDFNNMA = ::System::Boolean (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_FNOCEDFNNMA { static constexpr ::std::uintptr_t rva = 0xC3F17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOCEDFNNMA"; using Fn = Fn_FNOCEDFNNMA; };
    ::System::Boolean FNOCEDFNNMA(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_FNOCEDFNNMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_FNOCEDFNNMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJPCJOLABDP) == 0x48, "KJPCJOLABDP size mismatch");
static_assert(offsetof(KJPCJOLABDP, GGHAFPKKPLK) == 0x10, "KJPCJOLABDP.GGHAFPKKPLK offset mismatch");
static_assert(offsetof(KJPCJOLABDP, JNFJJMAJKOJ) == 0x18, "KJPCJOLABDP.JNFJJMAJKOJ offset mismatch");
static_assert(offsetof(KJPCJOLABDP, HNIPMEBKEOG) == 0x20, "KJPCJOLABDP.HNIPMEBKEOG offset mismatch");
static_assert(offsetof(KJPCJOLABDP, JEBAIOBMCIC) == 0x28, "KJPCJOLABDP.JEBAIOBMCIC offset mismatch");
static_assert(offsetof(KJPCJOLABDP, FMJEKAABDPC) == 0x30, "KJPCJOLABDP.FMJEKAABDPC offset mismatch");
static_assert(offsetof(KJPCJOLABDP, KJMDDAHEODL) == 0x38, "KJPCJOLABDP.KJMDDAHEODL offset mismatch");
static_assert(offsetof(KJPCJOLABDP, GAOGJLDPBBP) == 0x40, "KJPCJOLABDP.GAOGJLDPBBP offset mismatch");
UNITYSDK_DIAG_POP
