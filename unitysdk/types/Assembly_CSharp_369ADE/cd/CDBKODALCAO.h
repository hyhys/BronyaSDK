#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDBKODALCAO_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE40A0)
#define CDBKODALCAO_ONINITIALIZE_OFFSET UNITYSDK_OFFSET(0xDAE2120)
#define CDBKODALCAO_ONUNINITIALIZE_OFFSET UNITYSDK_OFFSET(0xDAE2210)
#define CDBKODALCAO_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xDAE2300)
#define CDBKODALCAO_NMOEPOMMDIK_OFFSET UNITYSDK_OFFSET(0xDAE3850)
#define CDBKODALCAO_NMOEPOMMDIK_OFFSET_2 UNITYSDK_OFFSET(0xDAE38A0)
#define CDBKODALCAO_JHGPNAAPMPA_OFFSET UNITYSDK_OFFSET(0xDAE3900)
#define CDBKODALCAO_LJFPGILKFAC_OFFSET UNITYSDK_OFFSET(0xDAE3960)
#define CDBKODALCAO_ONPNEJEAMGO_OFFSET UNITYSDK_OFFSET(0xDAE3730)
#define CDBKODALCAO_DLADHAAGKKI_OFFSET UNITYSDK_OFFSET(0xDAE39D0)
#define CDBKODALCAO_PGPEJKILMLE_OFFSET UNITYSDK_OFFSET(0xDAE2950)
#define CDBKODALCAO_NHGHFGAKPPB_OFFSET UNITYSDK_OFFSET(0xDAE3A70)
#define CDBKODALCAO_DKKALHNOHDI_OFFSET UNITYSDK_OFFSET(0xDAE3C90)
#define CDBKODALCAO_JMNAGPELANO_OFFSET UNITYSDK_OFFSET(0xDAE3E10)
#define CDBKODALCAO_POBBLJGIING_OFFSET UNITYSDK_OFFSET(0xDAE27D0)
#define CDBKODALCAO_DPJCAOMEKPO_OFFSET UNITYSDK_OFFSET(0xDAE3FC0)
#define CDBKODALCAO_DAPLFMNNABM_OFFSET UNITYSDK_OFFSET(0xDAE4030)
#define CDBKODALCAO_AHLACABLBGA_OFFSET UNITYSDK_OFFSET(0xDAE4090)

namespace offsets {
struct CDBKODALCAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58586u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCIPKDKMGHO = 0x28u;
    static constexpr ::std::size_t kField_CLPDFLKFBPO = 0x30u;
    static constexpr ::std::size_t kField_PHCJFBMEAGM = 0x38u;
    static constexpr ::std::size_t kField_MMBPPCEMDNN = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE40A0u;
    static constexpr ::std::uintptr_t kRva_OnInitialize = 0xDAE2120u;
    static constexpr int kSlot_OnInitialize = 6;
    static constexpr ::std::uintptr_t kRva_OnUninitialize = 0xDAE2210u;
    static constexpr int kSlot_OnUninitialize = 7;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xDAE2300u;
    static constexpr ::std::uintptr_t kRva_NMOEPOMMDIK = 0xDAE3850u;
    static constexpr ::std::uintptr_t kRva_NMOEPOMMDIK_2 = 0xDAE38A0u;
    static constexpr ::std::uintptr_t kRva_JHGPNAAPMPA = 0xDAE3900u;
    static constexpr ::std::uintptr_t kRva_LJFPGILKFAC = 0xDAE3960u;
    static constexpr ::std::uintptr_t kRva_ONPNEJEAMGO = 0xDAE3730u;
    static constexpr ::std::uintptr_t kRva_DLADHAAGKKI = 0xDAE39D0u;
    static constexpr ::std::uintptr_t kRva_PGPEJKILMLE = 0xDAE2950u;
    static constexpr ::std::uintptr_t kRva_NHGHFGAKPPB = 0xDAE3A70u;
    static constexpr ::std::uintptr_t kRva_DKKALHNOHDI = 0xDAE3C90u;
    static constexpr ::std::uintptr_t kRva_JMNAGPELANO = 0xDAE3E10u;
    static constexpr ::std::uintptr_t kRva_POBBLJGIING = 0xDAE27D0u;
    static constexpr ::std::uintptr_t kRva_DPJCAOMEKPO = 0xDAE3FC0u;
    static constexpr ::std::uintptr_t kRva_DAPLFMNNABM = 0xDAE4030u;
    static constexpr ::std::uintptr_t kRva_AHLACABLBGA = 0xDAE4090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDBKODALCAO_TypeDefinitionIndex = 58586u;
#pragma pack(push, 1)
class CDBKODALCAO : public ::Il2CppObject {
public:
    using u_u_c = ::CDBKODALCAO__u_u_c;
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppArray<::PEGKGENFIJO*>* LCIPKDKMGHO; // 0x28
    ::FABMDCOFHCG* CLPDFLKFBPO; // 0x30
    ::System::Boolean PHCJFBMEAGM; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 MMBPPCEMDNN; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInitialize { static constexpr ::std::uintptr_t rva = 0xDAE2120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnInitialize"; using Fn = Fn_OnInitialize; };
    ::System::Void OnInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_ONINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_ONINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnUninitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninitialize { static constexpr ::std::uintptr_t rva = 0xDAE2210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnUninitialize"; using Fn = Fn_OnUninitialize; };
    ::System::Void OnUninitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_ONUNINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_ONUNINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::FABMDCOFHCG*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xDAE2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::FABMDCOFHCG* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FABMDCOFHCG*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NMOEPOMMDIK = ::System::Void (*)(void*, ::RPG::GameCore::LevelPlayerCreateFnishAdv*, const ::MethodInfo*);
    struct Hook_NMOEPOMMDIK { static constexpr ::std::uintptr_t rva = 0xDAE3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMOEPOMMDIK"; using Fn = Fn_NMOEPOMMDIK; };
    ::System::Void NMOEPOMMDIK(::RPG::GameCore::LevelPlayerCreateFnishAdv* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_NMOEPOMMDIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPlayerCreateFnishAdv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_NMOEPOMMDIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMOEPOMMDIK_2 = ::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterCreate*, const ::MethodInfo*);
    struct Hook_NMOEPOMMDIK_2 { static constexpr ::std::uintptr_t rva = 0xDAE38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMOEPOMMDIK"; using Fn = Fn_NMOEPOMMDIK_2; };
    ::System::Void NMOEPOMMDIK_2(::RPG::GameCore::LevelCharacterCreate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_NMOEPOMMDIK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterCreate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_NMOEPOMMDIK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHGPNAAPMPA = ::System::Void (*)(void*, ::RPG::GameCore::LevelBattleEventCreate*, const ::MethodInfo*);
    struct Hook_JHGPNAAPMPA { static constexpr ::std::uintptr_t rva = 0xDAE3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHGPNAAPMPA"; using Fn = Fn_JHGPNAAPMPA; };
    ::System::Void JHGPNAAPMPA(::RPG::GameCore::LevelBattleEventCreate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_JHGPNAAPMPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelBattleEventCreate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_JHGPNAAPMPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJFPGILKFAC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_LJFPGILKFAC { static constexpr ::std::uintptr_t rva = 0xDAE3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFPGILKFAC"; using Fn = Fn_LJFPGILKFAC; };
    ::System::Void LJFPGILKFAC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::AliveState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_LJFPGILKFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_LJFPGILKFAC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ONPNEJEAMGO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ONPNEJEAMGO { static constexpr ::std::uintptr_t rva = 0xDAE3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPNEJEAMGO"; using Fn = Fn_ONPNEJEAMGO; };
    ::System::Void ONPNEJEAMGO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_ONPNEJEAMGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_ONPNEJEAMGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLADHAAGKKI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DLADHAAGKKI { static constexpr ::std::uintptr_t rva = 0xDAE39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLADHAAGKKI"; using Fn = Fn_DLADHAAGKKI; };
    ::System::Void DLADHAAGKKI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_DLADHAAGKKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_DLADHAAGKKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGPEJKILMLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGPEJKILMLE { static constexpr ::std::uintptr_t rva = 0xDAE2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGPEJKILMLE"; using Fn = Fn_PGPEJKILMLE; };
    ::System::Void PGPEJKILMLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_PGPEJKILMLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_PGPEJKILMLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHGHFGAKPPB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NHGHFGAKPPB { static constexpr ::std::uintptr_t rva = 0xDAE3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHGHFGAKPPB"; using Fn = Fn_NHGHFGAKPPB; };
    ::System::Void NHGHFGAKPPB(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_NHGHFGAKPPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_NHGHFGAKPPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKKALHNOHDI = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DKKALHNOHDI { static constexpr ::std::uintptr_t rva = 0xDAE3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKALHNOHDI"; using Fn = Fn_DKKALHNOHDI; };
    ::System::Int32 DKKALHNOHDI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_DKKALHNOHDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_DKKALHNOHDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMNAGPELANO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JMNAGPELANO { static constexpr ::std::uintptr_t rva = 0xDAE3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNAGPELANO"; using Fn = Fn_JMNAGPELANO; };
    ::System::Void JMNAGPELANO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_JMNAGPELANO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_JMNAGPELANO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POBBLJGIING = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_POBBLJGIING { static constexpr ::std::uintptr_t rva = 0xDAE27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBBLJGIING"; using Fn = Fn_POBBLJGIING; };
    ::System::Void POBBLJGIING(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_POBBLJGIING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_POBBLJGIING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPJCAOMEKPO = ::PEGKGENFIJO* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DPJCAOMEKPO { static constexpr ::std::uintptr_t rva = 0xDAE3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPJCAOMEKPO"; using Fn = Fn_DPJCAOMEKPO; };
    ::PEGKGENFIJO* DPJCAOMEKPO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_DPJCAOMEKPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEGKGENFIJO* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_DPJCAOMEKPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAPLFMNNABM = ::PEGKGENFIJO* (*)(void*, const ::MethodInfo*);
    struct Hook_DAPLFMNNABM { static constexpr ::std::uintptr_t rva = 0xDAE4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPLFMNNABM"; using Fn = Fn_DAPLFMNNABM; };
    ::PEGKGENFIJO* DAPLFMNNABM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_DAPLFMNNABM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEGKGENFIJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_DAPLFMNNABM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHLACABLBGA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AHLACABLBGA { static constexpr ::std::uintptr_t rva = 0xDAE4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHLACABLBGA"; using Fn = Fn_AHLACABLBGA; };
    ::System::Int32 AHLACABLBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBKODALCAO_AHLACABLBGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBKODALCAO_AHLACABLBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDBKODALCAO) == 0x40, "CDBKODALCAO size mismatch");
static_assert(offsetof(CDBKODALCAO, LCIPKDKMGHO) == 0x28, "CDBKODALCAO.LCIPKDKMGHO offset mismatch");
static_assert(offsetof(CDBKODALCAO, CLPDFLKFBPO) == 0x30, "CDBKODALCAO.CLPDFLKFBPO offset mismatch");
static_assert(offsetof(CDBKODALCAO, PHCJFBMEAGM) == 0x38, "CDBKODALCAO.PHCJFBMEAGM offset mismatch");
static_assert(offsetof(CDBKODALCAO, MMBPPCEMDNN) == 0x3C, "CDBKODALCAO.MMBPPCEMDNN offset mismatch");
UNITYSDK_DIAG_POP
