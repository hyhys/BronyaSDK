#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nh/NHAHLGJIHLP__State.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ok/OKLBEPJCBJG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define NHAHLGJIHLP_CTOR_OFFSET UNITYSDK_OFFSET(0xCC3A9A0)
#define NHAHLGJIHLP_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0xCC3AAC0)
#define NHAHLGJIHLP_EHKBCGNPFMJ_OFFSET UNITYSDK_OFFSET(0xCC3AB60)
#define NHAHLGJIHLP_MENLHFEFIMJ_OFFSET UNITYSDK_OFFSET(0xCC3AD10)
#define NHAHLGJIHLP_GLKPIJNDKMM_OFFSET UNITYSDK_OFFSET(0xCC3B0D0)
#define NHAHLGJIHLP_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xCC3EBC0)
#define NHAHLGJIHLP_IKMDGEHMGJG_OFFSET UNITYSDK_OFFSET(0xCC3ECB0)
#define NHAHLGJIHLP_JGCFGHLLODI_OFFSET UNITYSDK_OFFSET(0xCC3EED0)
#define NHAHLGJIHLP_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xCC3EF80)
#define NHAHLGJIHLP_HBMBFKNFPOO_OFFSET UNITYSDK_OFFSET(0xCC3EFE0)
#define NHAHLGJIHLP_LEJPDLFCNEL_OFFSET UNITYSDK_OFFSET(0xCC3EB00)
#define NHAHLGJIHLP_LKIPNECLBBN_OFFSET UNITYSDK_OFFSET(0xCC3F020)

namespace offsets {
struct NHAHLGJIHLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72659u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKDBPGHLNJJ = 0x10u;
    static constexpr ::std::size_t kField_NPENGFBHFJN = 0x18u;
    static constexpr ::std::size_t kField_NDENELAPDLF = 0x20u;
    static constexpr ::std::size_t kField_BCHJDKAMFCG = 0x28u;
    static constexpr ::std::size_t kField_FODBAAPMJNJ = 0x30u;
    static constexpr ::std::size_t kField_EPNIOAKAJGJ = 0x38u;
    static constexpr ::std::size_t kField_NBOLCONKFKG = 0x40u;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x48u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x50u;
    static constexpr ::std::size_t kField_HAMLLHEKAPA = 0x58u;
    static constexpr ::std::size_t kField_LIPOLMIEDOH = 0x60u;
    static constexpr ::std::size_t kField_KILJOCNJLPC = 0x68u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x80u;
    static constexpr ::std::size_t kField_CNOFAABNBEG = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC3A9A0u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0xCC3AAC0u;
    static constexpr ::std::uintptr_t kRva_EHKBCGNPFMJ = 0xCC3AB60u;
    static constexpr ::std::uintptr_t kRva_MENLHFEFIMJ = 0xCC3AD10u;
    static constexpr ::std::uintptr_t kRva_GLKPIJNDKMM = 0xCC3B0D0u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0xCC3EBC0u;
    static constexpr ::std::uintptr_t kRva_IKMDGEHMGJG = 0xCC3ECB0u;
    static constexpr ::std::uintptr_t kRva_JGCFGHLLODI = 0xCC3EED0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xCC3EF80u;
    static constexpr ::std::uintptr_t kRva_HBMBFKNFPOO = 0xCC3EFE0u;
    static constexpr ::std::uintptr_t kRva_LEJPDLFCNEL = 0xCC3EB00u;
    static constexpr ::std::uintptr_t kRva_LKIPNECLBBN = 0xCC3F020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHAHLGJIHLP_TypeDefinitionIndex = 72659u;
#pragma pack(push, 1)
class NHAHLGJIHLP : public ::Il2CppObject {
public:
    using State = ::NHAHLGJIHLP__State;
    ::UnityEngine::GameObject* MKDBPGHLNJJ; // 0x10
    ::Il2CppList<::UnityEngine::Object*>* NPENGFBHFJN; // 0x18
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::RPG::GameCore::StageCaptureAliasData*>*>* NDENELAPDLF; // 0x20
    ::Il2CppList<::UnityEngine::GameObject*>* BCHJDKAMFCG; // 0x28
    ::RPG::Client::Stage* FODBAAPMJNJ; // 0x30
    ::RPG::GameCore::BlockNodeConfig* EPNIOAKAJGJ; // 0x38
    ::UnityEngine::Object* NBOLCONKFKG; // 0x40
    ::UnityEngine::Transform* KJMDDAHEODL; // 0x48
    ::System::String* OENAMINOLLF; // 0x50
    ::Il2CppDictionary<::System::String*, ::UnityEngine::GameObject*>* HAMLLHEKAPA; // 0x58
    ::UnityEngine::GameObject* LIPOLMIEDOH; // 0x60
    ::UnityEngine::Bounds KILJOCNJLPC; // 0x68
    ::System::Int32 GMDBHJKEAEI; // 0x80
    ::NHAHLGJIHLP__State CNOFAABNBEG; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC3A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0xCC3AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    ::System::Void HCFINLKPIHL(::RPG::GameCore::BlockNodeConfig* a1, ::RPG::Client::Stage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_HCFINLKPIHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHKBCGNPFMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHKBCGNPFMJ { static constexpr ::std::uintptr_t rva = 0xCC3AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKBCGNPFMJ"; using Fn = Fn_EHKBCGNPFMJ; };
    ::System::Void EHKBCGNPFMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_EHKBCGNPFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_EHKBCGNPFMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MENLHFEFIMJ = ::System::Void (*)(void*, ::OKLBEPJCBJG, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MENLHFEFIMJ { static constexpr ::std::uintptr_t rva = 0xCC3AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MENLHFEFIMJ"; using Fn = Fn_MENLHFEFIMJ; };
    ::System::Void MENLHFEFIMJ(::OKLBEPJCBJG a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_MENLHFEFIMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKLBEPJCBJG, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_MENLHFEFIMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLKPIJNDKMM = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GLKPIJNDKMM { static constexpr ::std::uintptr_t rva = 0xCC3B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLKPIJNDKMM"; using Fn = Fn_GLKPIJNDKMM; };
    ::Il2CppList<::UnityEngine::GameObject*>* GLKPIJNDKMM(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_GLKPIJNDKMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_GLKPIJNDKMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0xCC3EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKMDGEHMGJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKMDGEHMGJG { static constexpr ::std::uintptr_t rva = 0xCC3ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMDGEHMGJG"; using Fn = Fn_IKMDGEHMGJG; };
    ::System::Void IKMDGEHMGJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_IKMDGEHMGJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_IKMDGEHMGJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGCFGHLLODI = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JGCFGHLLODI { static constexpr ::std::uintptr_t rva = 0xCC3EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGCFGHLLODI"; using Fn = Fn_JGCFGHLLODI; };
    ::UnityEngine::GameObject* JGCFGHLLODI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_JGCFGHLLODI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_JGCFGHLLODI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xCC3EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBMBFKNFPOO = ::RPG::GameCore::BlockNodeConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_HBMBFKNFPOO { static constexpr ::std::uintptr_t rva = 0xCC3EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBMBFKNFPOO"; using Fn = Fn_HBMBFKNFPOO; };
    ::RPG::GameCore::BlockNodeConfig* HBMBFKNFPOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_HBMBFKNFPOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BlockNodeConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_HBMBFKNFPOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEJPDLFCNEL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LEJPDLFCNEL { static constexpr ::std::uintptr_t rva = 0xCC3EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEJPDLFCNEL"; using Fn = Fn_LEJPDLFCNEL; };
    ::System::String* LEJPDLFCNEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_LEJPDLFCNEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_LEJPDLFCNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKIPNECLBBN = ::RPG::GameCore::BlockNodeConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_LKIPNECLBBN { static constexpr ::std::uintptr_t rva = 0xCC3F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKIPNECLBBN"; using Fn = Fn_LKIPNECLBBN; };
    ::RPG::GameCore::BlockNodeConfig* LKIPNECLBBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHAHLGJIHLP_LKIPNECLBBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BlockNodeConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHAHLGJIHLP_LKIPNECLBBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHAHLGJIHLP) == 0x88, "NHAHLGJIHLP size mismatch");
static_assert(offsetof(NHAHLGJIHLP, MKDBPGHLNJJ) == 0x10, "NHAHLGJIHLP.MKDBPGHLNJJ offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, NPENGFBHFJN) == 0x18, "NHAHLGJIHLP.NPENGFBHFJN offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, NDENELAPDLF) == 0x20, "NHAHLGJIHLP.NDENELAPDLF offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, BCHJDKAMFCG) == 0x28, "NHAHLGJIHLP.BCHJDKAMFCG offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, FODBAAPMJNJ) == 0x30, "NHAHLGJIHLP.FODBAAPMJNJ offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, EPNIOAKAJGJ) == 0x38, "NHAHLGJIHLP.EPNIOAKAJGJ offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, NBOLCONKFKG) == 0x40, "NHAHLGJIHLP.NBOLCONKFKG offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, KJMDDAHEODL) == 0x48, "NHAHLGJIHLP.KJMDDAHEODL offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, OENAMINOLLF) == 0x50, "NHAHLGJIHLP.OENAMINOLLF offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, HAMLLHEKAPA) == 0x58, "NHAHLGJIHLP.HAMLLHEKAPA offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, LIPOLMIEDOH) == 0x60, "NHAHLGJIHLP.LIPOLMIEDOH offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, KILJOCNJLPC) == 0x68, "NHAHLGJIHLP.KILJOCNJLPC offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, GMDBHJKEAEI) == 0x80, "NHAHLGJIHLP.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(NHAHLGJIHLP, CNOFAABNBEG) == 0x84, "NHAHLGJIHLP.CNOFAABNBEG offset mismatch");
UNITYSDK_DIAG_POP
