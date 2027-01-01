#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DIELGJIPJDM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eo/EOPHJCIJHHN__BossDotStyle.h"

#define EOPHJCIJHHN_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB6130)
#define EOPHJCIJHHN_ONBIND_OFFSET UNITYSDK_OFFSET(0x16FB58D0)
#define EOPHJCIJHHN_GGAHGOJJBIP_OFFSET UNITYSDK_OFFSET(0x16FB5B00)
#define EOPHJCIJHHN_NHBOLCEDNBM_OFFSET UNITYSDK_OFFSET(0x16FB5C90)
#define EOPHJCIJHHN_COIFADDJIGG_OFFSET UNITYSDK_OFFSET(0x16FB5CE0)
#define EOPHJCIJHHN_ENJPEHMDDKE_OFFSET UNITYSDK_OFFSET(0x16FB5EE0)
#define EOPHJCIJHHN_ABPPHEDINPP_OFFSET UNITYSDK_OFFSET(0x16FB6090)
#define EOPHJCIJHHN_BGJLPBMFMCC_OFFSET UNITYSDK_OFFSET(0x16FB6030)

namespace offsets {
struct EOPHJCIJHHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74806u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKOFACHEFFM = 0x158u;
    static constexpr ::std::size_t kField_GLJHONNBDFO = 0x160u;
    static constexpr ::std::size_t kField_HFEDPLIFHGE = 0x168u;
    static constexpr ::std::size_t kField_AMLNOKODGJF = 0x170u;
    static constexpr ::std::size_t kField_IPAPLHAGANL = 0x178u;
    static constexpr ::std::size_t kField_OKAJGOHNOOP = 0x17Cu;
    static constexpr ::std::size_t kField_KNJAJPEDDDB = 0x180u;
    static constexpr ::std::size_t kField_FBFHHNFMMIH = 0x184u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB6130u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16FB58D0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_GGAHGOJJBIP = 0x16FB5B00u;
    static constexpr int kSlot_GGAHGOJJBIP = 27;
    static constexpr ::std::uintptr_t kRva_NHBOLCEDNBM = 0x16FB5C90u;
    static constexpr ::std::uintptr_t kRva_COIFADDJIGG = 0x16FB5CE0u;
    static constexpr ::std::uintptr_t kRva_ENJPEHMDDKE = 0x16FB5EE0u;
    static constexpr ::std::uintptr_t kRva_ABPPHEDINPP = 0x16FB6090u;
    static constexpr ::std::uintptr_t kRva_BGJLPBMFMCC = 0x16FB6030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOPHJCIJHHN_TypeDefinitionIndex = 74806u;
#pragma pack(push, 1)
class EOPHJCIJHHN : public ::DIELGJIPJDM {
public:
    using BossDotStyle = ::EOPHJCIJHHN__BossDotStyle;
    ::UnityEngine::Transform* AKOFACHEFFM; // 0x158
    ::UnityEngine::Transform* GLJHONNBDFO; // 0x160
    ::PCGKKAMOHBE* HFEDPLIFHGE; // 0x168
    ::UnityEngine::Transform* AMLNOKODGJF; // 0x170
    ::EOPHJCIJHHN__BossDotStyle IPAPLHAGANL; // 0x178
    ::System::Int32 OKAJGOHNOOP; // 0x17C
    ::System::Int32 KNJAJPEDDDB; // 0x180
    ::System::Int32 FBFHHNFMMIH; // 0x184
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPHJCIJHHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPHJCIJHHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16FB58D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPHJCIJHHN_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPHJCIJHHN_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GGAHGOJJBIP = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_GGAHGOJJBIP { static constexpr ::std::uintptr_t rva = 0x16FB5B00u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GGAHGOJJBIP"; using Fn = Fn_GGAHGOJJBIP; };
    ::System::Void GGAHGOJJBIP(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPHJCIJHHN_GGAHGOJJBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPHJCIJHHN_GGAHGOJJBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GGAHGOJJBIP(::KCMGAIFFBPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_NHBOLCEDNBM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NHBOLCEDNBM { static constexpr ::std::uintptr_t rva = 0x16FB5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHBOLCEDNBM"; using Fn = Fn_NHBOLCEDNBM; };
    ::System::Void NHBOLCEDNBM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPHJCIJHHN_NHBOLCEDNBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPHJCIJHHN_NHBOLCEDNBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COIFADDJIGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COIFADDJIGG { static constexpr ::std::uintptr_t rva = 0x16FB5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIFADDJIGG"; using Fn = Fn_COIFADDJIGG; };
    ::System::Void COIFADDJIGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPHJCIJHHN_COIFADDJIGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPHJCIJHHN_COIFADDJIGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENJPEHMDDKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENJPEHMDDKE { static constexpr ::std::uintptr_t rva = 0x16FB5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJPEHMDDKE"; using Fn = Fn_ENJPEHMDDKE; };
    ::System::Void ENJPEHMDDKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPHJCIJHHN_ENJPEHMDDKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPHJCIJHHN_ENJPEHMDDKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABPPHEDINPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABPPHEDINPP { static constexpr ::std::uintptr_t rva = 0x16FB6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPPHEDINPP"; using Fn = Fn_ABPPHEDINPP; };
    ::System::Void ABPPHEDINPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPHJCIJHHN_ABPPHEDINPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPHJCIJHHN_ABPPHEDINPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGJLPBMFMCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGJLPBMFMCC { static constexpr ::std::uintptr_t rva = 0x16FB6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGJLPBMFMCC"; using Fn = Fn_BGJLPBMFMCC; };
    ::System::Void BGJLPBMFMCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPHJCIJHHN_BGJLPBMFMCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPHJCIJHHN_BGJLPBMFMCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOPHJCIJHHN) == 0x188, "EOPHJCIJHHN size mismatch");
static_assert(offsetof(EOPHJCIJHHN, AKOFACHEFFM) == 0x158, "EOPHJCIJHHN.AKOFACHEFFM offset mismatch");
static_assert(offsetof(EOPHJCIJHHN, GLJHONNBDFO) == 0x160, "EOPHJCIJHHN.GLJHONNBDFO offset mismatch");
static_assert(offsetof(EOPHJCIJHHN, HFEDPLIFHGE) == 0x168, "EOPHJCIJHHN.HFEDPLIFHGE offset mismatch");
static_assert(offsetof(EOPHJCIJHHN, AMLNOKODGJF) == 0x170, "EOPHJCIJHHN.AMLNOKODGJF offset mismatch");
static_assert(offsetof(EOPHJCIJHHN, IPAPLHAGANL) == 0x178, "EOPHJCIJHHN.IPAPLHAGANL offset mismatch");
static_assert(offsetof(EOPHJCIJHHN, OKAJGOHNOOP) == 0x17C, "EOPHJCIJHHN.OKAJGOHNOOP offset mismatch");
static_assert(offsetof(EOPHJCIJHHN, KNJAJPEDDDB) == 0x180, "EOPHJCIJHHN.KNJAJPEDDDB offset mismatch");
static_assert(offsetof(EOPHJCIJHHN, FBFHHNFMMIH) == 0x184, "EOPHJCIJHHN.FBFHHNFMMIH offset mismatch");
UNITYSDK_DIAG_POP
