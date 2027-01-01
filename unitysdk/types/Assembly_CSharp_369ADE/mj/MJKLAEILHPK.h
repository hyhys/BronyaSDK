#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJKLAEILHPK_CTOR_OFFSET UNITYSDK_OFFSET(0x256D0)
#define MJKLAEILHPK_CAMHKAECLKG_OFFSET UNITYSDK_OFFSET(0x25780)
#define MJKLAEILHPK_GFKPBBEDFPB_OFFSET UNITYSDK_OFFSET(0x257D0)
#define MJKLAEILHPK_TICK_OFFSET UNITYSDK_OFFSET(0x25820)
#define MJKLAEILHPK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x258C0)
#define MJKLAEILHPK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x258D0)
#define MJKLAEILHPK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x258E0)
#define MJKLAEILHPK_DFLCEICIDDF_OFFSET UNITYSDK_OFFSET(0x258F0)
#define MJKLAEILHPK_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0x25900)
#define MJKLAEILHPK_DJNNLPKCFPL_OFFSET UNITYSDK_OFFSET(0x259B0)

namespace offsets {
struct MJKLAEILHPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57068u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIJPHIALKGF = 0x0u;
    static constexpr ::std::size_t kField_LHJPKFDLIIN = 0x8u;
    static constexpr ::std::size_t kField_FBCDBMLCNNL = 0x9u;
    static constexpr ::std::size_t kField_CNGKAJJMNJE = 0xAu;
    static constexpr ::std::size_t kField_BJJFFJGJPCL = 0x10u;
    static constexpr ::std::size_t kField_NKFKGOJJEPG = 0x18u;
    static constexpr ::std::size_t kField_CMOMEHMAEPK = 0x19u;
    static constexpr ::std::size_t kField_MIFDMNOFMIB = 0x1Au;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_CLGLOGJNKOI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x256D0u;
    static constexpr ::std::uintptr_t kRva_CAMHKAECLKG = 0x25780u;
    static constexpr ::std::uintptr_t kRva_GFKPBBEDFPB = 0x257D0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x25820u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x258C0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x258D0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x258E0u;
    static constexpr ::std::uintptr_t kRva_DFLCEICIDDF = 0x258F0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0x25900u;
    static constexpr ::std::uintptr_t kRva_DJNNLPKCFPL = 0x259B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJKLAEILHPK_TypeDefinitionIndex = 57068u;
#pragma pack(push, 1)
struct MJKLAEILHPK {
    using TaskExecutorOpType = ::MJKLAEILHPK__TaskExecutorOpType;
    ::KDJNAAOFMMJ* GIJPHIALKGF; // 0x0
    ::System::Boolean LHJPKFDLIIN; // 0x8
    ::System::Boolean FBCDBMLCNNL; // 0x9
    ::System::Boolean CNGKAJJMNJE; // 0xA
    ::std::uint8_t _pad_0xB[0x5];
    ::Il2CppObject* BJJFFJGJPCL; // 0x10
    ::System::Boolean NKFKGOJJEPG; // 0x18
    ::System::Boolean CMOMEHMAEPK; // 0x19
    ::System::Boolean MIFDMNOFMIB; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::GELIALJDFBL* CLGLOGJNKOI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GELIALJDFBL*, ::RPG::GameCore::TaskContext*, ::GELIALJDFBL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x256D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GELIALJDFBL* a1, ::RPG::GameCore::TaskContext* a2, ::GELIALJDFBL* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, ::RPG::GameCore::TaskContext*, ::GELIALJDFBL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CAMHKAECLKG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CAMHKAECLKG { static constexpr ::std::uintptr_t rva = 0x25780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAMHKAECLKG"; using Fn = Fn_CAMHKAECLKG; };
    ::System::Boolean CAMHKAECLKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_CAMHKAECLKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_CAMHKAECLKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFKPBBEDFPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFKPBBEDFPB { static constexpr ::std::uintptr_t rva = 0x257D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFKPBBEDFPB"; using Fn = Fn_GFKPBBEDFPB; };
    ::System::Void GFKPBBEDFPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_GFKPBBEDFPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_GFKPBBEDFPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x25820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x258C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x258D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x258E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFLCEICIDDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFLCEICIDDF { static constexpr ::std::uintptr_t rva = 0x258F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFLCEICIDDF"; using Fn = Fn_DFLCEICIDDF; };
    ::System::Void DFLCEICIDDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_DFLCEICIDDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_DFLCEICIDDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0x25900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJNNLPKCFPL = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_DJNNLPKCFPL { static constexpr ::std::uintptr_t rva = 0x259B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNNLPKCFPL"; using Fn = Fn_DJNNLPKCFPL; };
    ::RPG::GameCore::TaskState DJNNLPKCFPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKLAEILHPK_DJNNLPKCFPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKLAEILHPK_DJNNLPKCFPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJKLAEILHPK) == 0x30, "MJKLAEILHPK size mismatch");
static_assert(offsetof(MJKLAEILHPK, GIJPHIALKGF) == 0x0, "MJKLAEILHPK.GIJPHIALKGF offset mismatch");
static_assert(offsetof(MJKLAEILHPK, LHJPKFDLIIN) == 0x8, "MJKLAEILHPK.LHJPKFDLIIN offset mismatch");
static_assert(offsetof(MJKLAEILHPK, FBCDBMLCNNL) == 0x9, "MJKLAEILHPK.FBCDBMLCNNL offset mismatch");
static_assert(offsetof(MJKLAEILHPK, CNGKAJJMNJE) == 0xA, "MJKLAEILHPK.CNGKAJJMNJE offset mismatch");
static_assert(offsetof(MJKLAEILHPK, BJJFFJGJPCL) == 0x10, "MJKLAEILHPK.BJJFFJGJPCL offset mismatch");
static_assert(offsetof(MJKLAEILHPK, NKFKGOJJEPG) == 0x18, "MJKLAEILHPK.NKFKGOJJEPG offset mismatch");
static_assert(offsetof(MJKLAEILHPK, CMOMEHMAEPK) == 0x19, "MJKLAEILHPK.CMOMEHMAEPK offset mismatch");
static_assert(offsetof(MJKLAEILHPK, MIFDMNOFMIB) == 0x1A, "MJKLAEILHPK.MIFDMNOFMIB offset mismatch");
static_assert(offsetof(MJKLAEILHPK, DDDNLILNMKA) == 0x20, "MJKLAEILHPK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MJKLAEILHPK, CLGLOGJNKOI) == 0x28, "MJKLAEILHPK.CLGLOGJNKOI offset mismatch");
UNITYSDK_DIAG_POP
