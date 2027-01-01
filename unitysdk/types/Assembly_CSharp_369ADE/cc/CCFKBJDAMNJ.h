#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCFKBJDAMNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E5A60)
#define CCFKBJDAMNJ_FKFMPMIKGHD_OFFSET UNITYSDK_OFFSET(0xD7E5B20)
#define CCFKBJDAMNJ_PBDIFNEIJJH_OFFSET UNITYSDK_OFFSET(0xD7E5F90)
#define CCFKBJDAMNJ_ANNPOCDPFDG_OFFSET UNITYSDK_OFFSET(0xD7E61C0)
#define CCFKBJDAMNJ_LLLBIHEFDLK_OFFSET UNITYSDK_OFFSET(0xD7E6310)
#define CCFKBJDAMNJ_NIOBLHKNHBN_OFFSET UNITYSDK_OFFSET(0xD7E6440)
#define CCFKBJDAMNJ_BKGAAFCLKNK_OFFSET UNITYSDK_OFFSET(0xD7E6500)
#define CCFKBJDAMNJ_BNCAJPEHGFC_OFFSET UNITYSDK_OFFSET(0xD7E6600)
#define CCFKBJDAMNJ_GFLKJPKCCKH_OFFSET UNITYSDK_OFFSET(0xD7E67A0)
#define CCFKBJDAMNJ_MCPCHIMEDND_OFFSET UNITYSDK_OFFSET(0xD7E68A0)
#define CCFKBJDAMNJ_KIMMMMEBIFP_OFFSET UNITYSDK_OFFSET(0xD7E5CF0)
#define CCFKBJDAMNJ_HCJDPFKJOHE_OFFSET UNITYSDK_OFFSET(0xD7E6A30)

namespace offsets {
struct CCFKBJDAMNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87537u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x18u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E5A60u;
    static constexpr ::std::uintptr_t kRva_FKFMPMIKGHD = 0xD7E5B20u;
    static constexpr int kSlot_FKFMPMIKGHD = 4;
    static constexpr ::std::uintptr_t kRva_PBDIFNEIJJH = 0xD7E5F90u;
    static constexpr int kSlot_PBDIFNEIJJH = 5;
    static constexpr ::std::uintptr_t kRva_ANNPOCDPFDG = 0xD7E61C0u;
    static constexpr int kSlot_ANNPOCDPFDG = 6;
    static constexpr ::std::uintptr_t kRva_LLLBIHEFDLK = 0xD7E6310u;
    static constexpr int kSlot_LLLBIHEFDLK = 7;
    static constexpr ::std::uintptr_t kRva_NIOBLHKNHBN = 0xD7E6440u;
    static constexpr int kSlot_NIOBLHKNHBN = 8;
    static constexpr ::std::uintptr_t kRva_BKGAAFCLKNK = 0xD7E6500u;
    static constexpr int kSlot_BKGAAFCLKNK = 9;
    static constexpr ::std::uintptr_t kRva_BNCAJPEHGFC = 0xD7E6600u;
    static constexpr int kSlot_BNCAJPEHGFC = 10;
    static constexpr ::std::uintptr_t kRva_GFLKJPKCCKH = 0xD7E67A0u;
    static constexpr int kSlot_GFLKJPKCCKH = 11;
    static constexpr ::std::uintptr_t kRva_MCPCHIMEDND = 0xD7E68A0u;
    static constexpr int kSlot_MCPCHIMEDND = 12;
    static constexpr ::std::uintptr_t kRva_KIMMMMEBIFP = 0xD7E5CF0u;
    static constexpr ::std::uintptr_t kRva_HCJDPFKJOHE = 0xD7E6A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCFKBJDAMNJ_TypeDefinitionIndex = 87537u;
#pragma pack(push, 1)
class CCFKBJDAMNJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::CCFKBJDAMNJ__u_u_c_u_DisplayClass3_0;
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x18
    ::LDFEDNEMOCD* MJHHLOPFDNK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDFEDNEMOCD*, ::MINAKLCBJMO*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDFEDNEMOCD* a1, ::MINAKLCBJMO* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDFEDNEMOCD*, ::MINAKLCBJMO*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FKFMPMIKGHD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FKFMPMIKGHD { static constexpr ::std::uintptr_t rva = 0xD7E5B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FKFMPMIKGHD"; using Fn = Fn_FKFMPMIKGHD; };
    ::System::Void FKFMPMIKGHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_FKFMPMIKGHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_FKFMPMIKGHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FKFMPMIKGHD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PBDIFNEIJJH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBDIFNEIJJH { static constexpr ::std::uintptr_t rva = 0xD7E5F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PBDIFNEIJJH"; using Fn = Fn_PBDIFNEIJJH; };
    ::System::Void PBDIFNEIJJH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_PBDIFNEIJJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_PBDIFNEIJJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PBDIFNEIJJH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ANNPOCDPFDG = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANNPOCDPFDG { static constexpr ::std::uintptr_t rva = 0xD7E61C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ANNPOCDPFDG"; using Fn = Fn_ANNPOCDPFDG; };
    ::RPG::Client::Promises::IPromise* ANNPOCDPFDG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_ANNPOCDPFDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_ANNPOCDPFDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_ANNPOCDPFDG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LLLBIHEFDLK = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LLLBIHEFDLK { static constexpr ::std::uintptr_t rva = 0xD7E6310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LLLBIHEFDLK"; using Fn = Fn_LLLBIHEFDLK; };
    ::System::Void LLLBIHEFDLK(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_LLLBIHEFDLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_LLLBIHEFDLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LLLBIHEFDLK(::System::UInt32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_NIOBLHKNHBN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIOBLHKNHBN { static constexpr ::std::uintptr_t rva = 0xD7E6440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NIOBLHKNHBN"; using Fn = Fn_NIOBLHKNHBN; };
    ::System::Void NIOBLHKNHBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_NIOBLHKNHBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_NIOBLHKNHBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NIOBLHKNHBN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BKGAAFCLKNK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKGAAFCLKNK { static constexpr ::std::uintptr_t rva = 0xD7E6500u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BKGAAFCLKNK"; using Fn = Fn_BKGAAFCLKNK; };
    ::System::Boolean BKGAAFCLKNK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_BKGAAFCLKNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_BKGAAFCLKNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BKGAAFCLKNK(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BNCAJPEHGFC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BNCAJPEHGFC { static constexpr ::std::uintptr_t rva = 0xD7E6600u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BNCAJPEHGFC"; using Fn = Fn_BNCAJPEHGFC; };
    ::System::Void BNCAJPEHGFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_BNCAJPEHGFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_BNCAJPEHGFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BNCAJPEHGFC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GFLKJPKCCKH = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFLKJPKCCKH { static constexpr ::std::uintptr_t rva = 0xD7E67A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GFLKJPKCCKH"; using Fn = Fn_GFLKJPKCCKH; };
    ::System::Boolean GFLKJPKCCKH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_GFLKJPKCCKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_GFLKJPKCCKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GFLKJPKCCKH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MCPCHIMEDND = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MCPCHIMEDND { static constexpr ::std::uintptr_t rva = 0xD7E68A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MCPCHIMEDND"; using Fn = Fn_MCPCHIMEDND; };
    ::System::Void MCPCHIMEDND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_MCPCHIMEDND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_MCPCHIMEDND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MCPCHIMEDND(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_KIMMMMEBIFP = ::System::Boolean (*)(::MGFFCMONLJG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KIMMMMEBIFP { static constexpr ::std::uintptr_t rva = 0xD7E5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIMMMMEBIFP"; using Fn = Fn_KIMMMMEBIFP; };
    static ::System::Boolean KIMMMMEBIFP(::MGFFCMONLJG* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_KIMMMMEBIFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MGFFCMONLJG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_KIMMMMEBIFP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCJDPFKJOHE = ::System::Void (*)(void*, ::IFMNCFKBEGL*, const ::MethodInfo*);
    struct Hook_HCJDPFKJOHE { static constexpr ::std::uintptr_t rva = 0xD7E6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJDPFKJOHE"; using Fn = Fn_HCJDPFKJOHE; };
    ::System::Void HCJDPFKJOHE(::IFMNCFKBEGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCFKBJDAMNJ_HCJDPFKJOHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFMNCFKBEGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCFKBJDAMNJ_HCJDPFKJOHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCFKBJDAMNJ) == 0x28, "CCFKBJDAMNJ size mismatch");
static_assert(offsetof(CCFKBJDAMNJ, GJALMBBNNOF) == 0x10, "CCFKBJDAMNJ.GJALMBBNNOF offset mismatch");
static_assert(offsetof(CCFKBJDAMNJ, JDGBDKHIEGG) == 0x18, "CCFKBJDAMNJ.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(CCFKBJDAMNJ, MJHHLOPFDNK) == 0x20, "CCFKBJDAMNJ.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
