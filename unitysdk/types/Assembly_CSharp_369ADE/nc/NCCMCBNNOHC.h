#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGDFBGCMLEG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NCCMCBNNOHC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB6BEE0)
#define NCCMCBNNOHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB6BFC0)
#define NCCMCBNNOHC_TICK_OFFSET UNITYSDK_OFFSET(0xCB6C170)
#define NCCMCBNNOHC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB6C1D0)
#define NCCMCBNNOHC_MICODGJPHAE_OFFSET UNITYSDK_OFFSET(0xCB6E900)
#define NCCMCBNNOHC_ICMONKPLCMH_OFFSET UNITYSDK_OFFSET(0xCB6DD20)
#define NCCMCBNNOHC_JHBFMCLNBAM_OFFSET UNITYSDK_OFFSET(0xCB6E3E0)
#define NCCMCBNNOHC_DGOPIGCHPCE_OFFSET UNITYSDK_OFFSET(0xCB6E740)
#define NCCMCBNNOHC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB6F040)
#define NCCMCBNNOHC_BKAJENBJGGG_OFFSET UNITYSDK_OFFSET(0xCB6DC00)

namespace offsets {
struct NCCMCBNNOHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58770u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBMAIEBEKGM = 0x18u;
    static constexpr ::std::size_t kField_GEOGOILLHKO = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x48u;
    static constexpr ::std::size_t kField_JBJLKAEGGDG = 0x50u;
    static constexpr ::std::size_t kField_FJHJNKHLPNP = 0x58u;
    static constexpr ::std::size_t kField_BPOPEEOIBEG = 0x60u;
    static constexpr ::std::size_t kField_LMLLIFFMOMC = 0x68u;
    static constexpr ::std::size_t kField_JBDCABFMHNC = 0x70u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x78u;
    static constexpr ::std::size_t kField_DPGHBJPAAEN = 0x80u;
    static constexpr ::std::size_t kField_LGBOLNEKFML = 0x88u;
    static constexpr ::std::size_t kField_OEEOPDMIBNC = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB6BEE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB6BFC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCB6C170u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB6C1D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MICODGJPHAE = 0xCB6E900u;
    static constexpr ::std::uintptr_t kRva_ICMONKPLCMH = 0xCB6DD20u;
    static constexpr ::std::uintptr_t kRva_JHBFMCLNBAM = 0xCB6E3E0u;
    static constexpr ::std::uintptr_t kRva_DGOPIGCHPCE = 0xCB6E740u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCB6F040u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BKAJENBJGGG = 0xCB6DC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCCMCBNNOHC_TypeDefinitionIndex = 58770u;
#pragma pack(push, 1)
class NCCMCBNNOHC : public ::GELIALJDFBL {
public:
    using u_u_c = ::NCCMCBNNOHC__u_u_c;
    ::Il2CppObject* GBMAIEBEKGM; // 0x18
    ::AGDFBGCMLEG GEOGOILLHKO; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x48
    ::Il2CppObject* JBJLKAEGGDG; // 0x50
    ::Il2CppObject* FJHJNKHLPNP; // 0x58
    ::Il2CppObject* BPOPEEOIBEG; // 0x60
    ::Il2CppObject* LMLLIFFMOMC; // 0x68
    ::OLABFALNLJM* JBDCABFMHNC; // 0x70
    ::RPG::GameCore::SetSkillTargetFormationByPos* OFKGLJOAMLD; // 0x78
    ::RPG::GameCore::GameEntity* DPGHBJPAAEN; // 0x80
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*>* LGBOLNEKFML; // 0x88
    ::System::Boolean OEEOPDMIBNC; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSkillTargetFormationByPos*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB6BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetSkillTargetFormationByPos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSkillTargetFormationByPos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB6BFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCB6C170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB6C1D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MICODGJPHAE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MICODGJPHAE { static constexpr ::std::uintptr_t rva = 0xCB6E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MICODGJPHAE"; using Fn = Fn_MICODGJPHAE; };
    ::System::Void MICODGJPHAE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_MICODGJPHAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_MICODGJPHAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICMONKPLCMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList**, const ::MethodInfo*);
    struct Hook_ICMONKPLCMH { static constexpr ::std::uintptr_t rva = 0xCB6DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICMONKPLCMH"; using Fn = Fn_ICMONKPLCMH; };
    ::System::Void ICMONKPLCMH(::RPG::GameCore::GameEntityList** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_ICMONKPLCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_ICMONKPLCMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHBFMCLNBAM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JHBFMCLNBAM { static constexpr ::std::uintptr_t rva = 0xCB6E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHBFMCLNBAM"; using Fn = Fn_JHBFMCLNBAM; };
    ::System::Void JHBFMCLNBAM(::RPG::GameCore::GameEntityList* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_JHBFMCLNBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_JHBFMCLNBAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DGOPIGCHPCE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_DGOPIGCHPCE { static constexpr ::std::uintptr_t rva = 0xCB6E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOPIGCHPCE"; using Fn = Fn_DGOPIGCHPCE; };
    ::System::Void DGOPIGCHPCE(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_DGOPIGCHPCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_DGOPIGCHPCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCB6F040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BKAJENBJGGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKAJENBJGGG { static constexpr ::std::uintptr_t rva = 0xCB6DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKAJENBJGGG"; using Fn = Fn_BKAJENBJGGG; };
    ::System::Void BKAJENBJGGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCCMCBNNOHC_BKAJENBJGGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCCMCBNNOHC_BKAJENBJGGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCCMCBNNOHC) == 0x98, "NCCMCBNNOHC size mismatch");
static_assert(offsetof(NCCMCBNNOHC, GBMAIEBEKGM) == 0x18, "NCCMCBNNOHC.GBMAIEBEKGM offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, GEOGOILLHKO) == 0x20, "NCCMCBNNOHC.GEOGOILLHKO offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, DDDNLILNMKA) == 0x48, "NCCMCBNNOHC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, JBJLKAEGGDG) == 0x50, "NCCMCBNNOHC.JBJLKAEGGDG offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, FJHJNKHLPNP) == 0x58, "NCCMCBNNOHC.FJHJNKHLPNP offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, BPOPEEOIBEG) == 0x60, "NCCMCBNNOHC.BPOPEEOIBEG offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, LMLLIFFMOMC) == 0x68, "NCCMCBNNOHC.LMLLIFFMOMC offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, JBDCABFMHNC) == 0x70, "NCCMCBNNOHC.JBDCABFMHNC offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, OFKGLJOAMLD) == 0x78, "NCCMCBNNOHC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, DPGHBJPAAEN) == 0x80, "NCCMCBNNOHC.DPGHBJPAAEN offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, LGBOLNEKFML) == 0x88, "NCCMCBNNOHC.LGBOLNEKFML offset mismatch");
static_assert(offsetof(NCCMCBNNOHC, OEEOPDMIBNC) == 0x90, "NCCMCBNNOHC.OEEOPDMIBNC offset mismatch");
UNITYSDK_DIAG_POP
