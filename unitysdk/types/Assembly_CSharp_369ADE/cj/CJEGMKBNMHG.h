#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJEGMKBNMHG_CTOR_OFFSET UNITYSDK_OFFSET(0xE575840)
#define CJEGMKBNMHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE575850)
#define CJEGMKBNMHG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE5758A0)
#define CJEGMKBNMHG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xE575AD0)
#define CJEGMKBNMHG_KMDKMOJCOFA_OFFSET UNITYSDK_OFFSET(0xE5759E0)

namespace offsets {
struct CJEGMKBNMHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71939u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x10u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x18u;
    static constexpr ::std::size_t kField_APPFIKHLIOD = 0x20u;
    static constexpr ::std::size_t kField_PBKJKLAHGBP = 0x28u;
    static constexpr ::std::size_t kField_BCGHNNBGMCM = 0x2Cu;
    static constexpr ::std::size_t kField_HHKHNECCBOF = 0x30u;
    static constexpr ::std::size_t kField_NMPFBLPKLBD = 0x34u;
    static constexpr ::std::size_t kField_IPOENGFPLJE = 0x38u;
    static constexpr ::std::size_t kField_GECFMEFOBLA = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE575840u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE575850u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE5758A0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xE575AD0u;
    static constexpr ::std::uintptr_t kRva_KMDKMOJCOFA = 0xE5759E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJEGMKBNMHG_TypeDefinitionIndex = 71939u;
#pragma pack(push, 1)
class CJEGMKBNMHG : public ::Il2CppObject {
public:
    ::RPG::Client::MonoTravelShipController* CPIIOIPAAKK; // 0x10
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x18
    ::UnityEngine::AnimationCurve* APPFIKHLIOD; // 0x20
    ::System::Single PBKJKLAHGBP; // 0x28
    ::System::Single BCGHNNBGMCM; // 0x2C
    ::System::Single HHKHNECCBOF; // 0x30
    ::System::Single NMPFBLPKLBD; // 0x34
    ::System::Single IPOENGFPLJE; // 0x38
    ::System::Single GECFMEFOBLA; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::MonoTravelShipController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE575840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::RPG::Client::MonoTravelShipController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJEGMKBNMHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::MonoTravelShipController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJEGMKBNMHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE575850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJEGMKBNMHG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJEGMKBNMHG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE5758A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJEGMKBNMHG_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJEGMKBNMHG_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xE575AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJEGMKBNMHG_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJEGMKBNMHG_PKADDEPKJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMDKMOJCOFA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KMDKMOJCOFA { static constexpr ::std::uintptr_t rva = 0xE5759E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMDKMOJCOFA"; using Fn = Fn_KMDKMOJCOFA; };
    ::System::Void KMDKMOJCOFA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJEGMKBNMHG_KMDKMOJCOFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJEGMKBNMHG_KMDKMOJCOFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJEGMKBNMHG) == 0x40, "CJEGMKBNMHG size mismatch");
static_assert(offsetof(CJEGMKBNMHG, CPIIOIPAAKK) == 0x10, "CJEGMKBNMHG.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(CJEGMKBNMHG, GKNBCPMJHMN) == 0x18, "CJEGMKBNMHG.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(CJEGMKBNMHG, APPFIKHLIOD) == 0x20, "CJEGMKBNMHG.APPFIKHLIOD offset mismatch");
static_assert(offsetof(CJEGMKBNMHG, PBKJKLAHGBP) == 0x28, "CJEGMKBNMHG.PBKJKLAHGBP offset mismatch");
static_assert(offsetof(CJEGMKBNMHG, BCGHNNBGMCM) == 0x2C, "CJEGMKBNMHG.BCGHNNBGMCM offset mismatch");
static_assert(offsetof(CJEGMKBNMHG, HHKHNECCBOF) == 0x30, "CJEGMKBNMHG.HHKHNECCBOF offset mismatch");
static_assert(offsetof(CJEGMKBNMHG, NMPFBLPKLBD) == 0x34, "CJEGMKBNMHG.NMPFBLPKLBD offset mismatch");
static_assert(offsetof(CJEGMKBNMHG, IPOENGFPLJE) == 0x38, "CJEGMKBNMHG.IPOENGFPLJE offset mismatch");
static_assert(offsetof(CJEGMKBNMHG, GECFMEFOBLA) == 0x3C, "CJEGMKBNMHG.GECFMEFOBLA offset mismatch");
UNITYSDK_DIAG_POP
