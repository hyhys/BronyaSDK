#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PEALGIFBLDO.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define MMIJDKFJFGE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA1F290)
#define MMIJDKFJFGE_HFBAFEJNOJK_OFFSET UNITYSDK_OFFSET(0xCA1F450)
#define MMIJDKFJFGE_GFDNFNGBOPA_OFFSET UNITYSDK_OFFSET(0xCA1F500)
#define MMIJDKFJFGE_GNCHAPKEAKF_OFFSET UNITYSDK_OFFSET(0xCA1F5A0)
#define MMIJDKFJFGE_OLAMBABOCMI_OFFSET UNITYSDK_OFFSET(0xCA1F6D0)
#define MMIJDKFJFGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA1F740)
#define MMIJDKFJFGE_HPJGKHMGMOA_OFFSET UNITYSDK_OFFSET(0xCA1F7C0)
#define MMIJDKFJFGE_KPNIKDBICCM_OFFSET UNITYSDK_OFFSET(0xCA1F840)
#define MMIJDKFJFGE_FGPICMKGPBJ_OFFSET UNITYSDK_OFFSET(0xCA1F890)
#define MMIJDKFJFGE_EBPDLMBPLBL_OFFSET UNITYSDK_OFFSET(0xCA1FA70)
#define MMIJDKFJFGE_DMAOAKCPNAA_OFFSET UNITYSDK_OFFSET(0xCA1FDA0)
#define MMIJDKFJFGE_KBCNINCDBLP_OFFSET UNITYSDK_OFFSET(0xCA1FF30)
#define MMIJDKFJFGE_KOIGAEAEBML_OFFSET UNITYSDK_OFFSET(0xCA1FC00)
#define MMIJDKFJFGE_AKNKDHFLKCD_OFFSET UNITYSDK_OFFSET(0xCA200C0)
#define MMIJDKFJFGE_CKDALOKLPPL_OFFSET UNITYSDK_OFFSET(0xCA20190)
#define MMIJDKFJFGE_CDPPNHNHJBK_OFFSET UNITYSDK_OFFSET(0xCA202C0)
#define MMIJDKFJFGE_HJGGMIDPBNB_OFFSET UNITYSDK_OFFSET(0xCA1FA20)

namespace offsets {
struct MMIJDKFJFGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74859u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DILADJDFMFG = 0x18u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x20u;
    static constexpr ::std::size_t kField_DBFINCLPBKP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA1F290u;
    static constexpr ::std::uintptr_t kRva_HFBAFEJNOJK = 0xCA1F450u;
    static constexpr ::std::uintptr_t kRva_GFDNFNGBOPA = 0xCA1F500u;
    static constexpr int kSlot_GFDNFNGBOPA = 19;
    static constexpr ::std::uintptr_t kRva_GNCHAPKEAKF = 0xCA1F5A0u;
    static constexpr int kSlot_GNCHAPKEAKF = 20;
    static constexpr ::std::uintptr_t kRva_OLAMBABOCMI = 0xCA1F6D0u;
    static constexpr int kSlot_OLAMBABOCMI = 22;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA1F740u;
    static constexpr int kSlot_Dispose = 23;
    static constexpr ::std::uintptr_t kRva_HPJGKHMGMOA = 0xCA1F7C0u;
    static constexpr int kSlot_HPJGKHMGMOA = 21;
    static constexpr ::std::uintptr_t kRva_KPNIKDBICCM = 0xCA1F840u;
    static constexpr int kSlot_KPNIKDBICCM = 24;
    static constexpr ::std::uintptr_t kRva_FGPICMKGPBJ = 0xCA1F890u;
    static constexpr ::std::uintptr_t kRva_EBPDLMBPLBL = 0xCA1FA70u;
    static constexpr ::std::uintptr_t kRva_DMAOAKCPNAA = 0xCA1FDA0u;
    static constexpr ::std::uintptr_t kRva_KBCNINCDBLP = 0xCA1FF30u;
    static constexpr ::std::uintptr_t kRva_KOIGAEAEBML = 0xCA1FC00u;
    static constexpr ::std::uintptr_t kRva_AKNKDHFLKCD = 0xCA200C0u;
    static constexpr ::std::uintptr_t kRva_CKDALOKLPPL = 0xCA20190u;
    static constexpr ::std::uintptr_t kRva_CDPPNHNHJBK = 0xCA202C0u;
    static constexpr ::std::uintptr_t kRva_HJGGMIDPBNB = 0xCA1FA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMIJDKFJFGE_TypeDefinitionIndex = 74859u;
#pragma pack(push, 1)
class MMIJDKFJFGE : public ::PEALGIFBLDO {
public:
    ::RPG::Client::ForceKillMarkDataProvider* DILADJDFMFG; // 0x18
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x20
    ::Il2CppObject* DBFINCLPBKP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA1F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFBAFEJNOJK = ::IGKFNIEJGLM (*)(::DCGIDEKLGAJ__ForceKillMarkPanelType, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HFBAFEJNOJK { static constexpr ::std::uintptr_t rva = 0xCA1F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBAFEJNOJK"; using Fn = Fn_HFBAFEJNOJK; };
    static ::IGKFNIEJGLM HFBAFEJNOJK(::DCGIDEKLGAJ__ForceKillMarkPanelType a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_HFBAFEJNOJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGKFNIEJGLM (*)(::DCGIDEKLGAJ__ForceKillMarkPanelType, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_HFBAFEJNOJK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFDNFNGBOPA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GFDNFNGBOPA { static constexpr ::std::uintptr_t rva = 0xCA1F500u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GFDNFNGBOPA"; using Fn = Fn_GFDNFNGBOPA; };
    ::System::Single GFDNFNGBOPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_GFDNFNGBOPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_GFDNFNGBOPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GFDNFNGBOPA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GNCHAPKEAKF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GNCHAPKEAKF { static constexpr ::std::uintptr_t rva = 0xCA1F5A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GNCHAPKEAKF"; using Fn = Fn_GNCHAPKEAKF; };
    ::System::Void GNCHAPKEAKF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_GNCHAPKEAKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_GNCHAPKEAKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GNCHAPKEAKF(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_OLAMBABOCMI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLAMBABOCMI { static constexpr ::std::uintptr_t rva = 0xCA1F6D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OLAMBABOCMI"; using Fn = Fn_OLAMBABOCMI; };
    ::System::Void OLAMBABOCMI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_OLAMBABOCMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_OLAMBABOCMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OLAMBABOCMI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA1F740u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_HPJGKHMGMOA = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_HPJGKHMGMOA { static constexpr ::std::uintptr_t rva = 0xCA1F7C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HPJGKHMGMOA"; using Fn = Fn_HPJGKHMGMOA; };
    ::System::Void HPJGKHMGMOA(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_HPJGKHMGMOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_HPJGKHMGMOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HPJGKHMGMOA(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_KPNIKDBICCM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPNIKDBICCM { static constexpr ::std::uintptr_t rva = 0xCA1F840u; static constexpr int slot = 24; static constexpr ::std::string_view name = "KPNIKDBICCM"; using Fn = Fn_KPNIKDBICCM; };
    ::System::Void KPNIKDBICCM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_KPNIKDBICCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_KPNIKDBICCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPNIKDBICCM(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_FGPICMKGPBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGPICMKGPBJ { static constexpr ::std::uintptr_t rva = 0xCA1F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGPICMKGPBJ"; using Fn = Fn_FGPICMKGPBJ; };
    ::System::Void FGPICMKGPBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_FGPICMKGPBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_FGPICMKGPBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBPDLMBPLBL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EBPDLMBPLBL { static constexpr ::std::uintptr_t rva = 0xCA1FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPDLMBPLBL"; using Fn = Fn_EBPDLMBPLBL; };
    ::System::Void EBPDLMBPLBL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_EBPDLMBPLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_EBPDLMBPLBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMAOAKCPNAA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMAOAKCPNAA { static constexpr ::std::uintptr_t rva = 0xCA1FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAOAKCPNAA"; using Fn = Fn_DMAOAKCPNAA; };
    ::System::Void DMAOAKCPNAA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_DMAOAKCPNAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_DMAOAKCPNAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBCNINCDBLP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KBCNINCDBLP { static constexpr ::std::uintptr_t rva = 0xCA1FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCNINCDBLP"; using Fn = Fn_KBCNINCDBLP; };
    ::System::Void KBCNINCDBLP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_KBCNINCDBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_KBCNINCDBLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOIGAEAEBML = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_KOIGAEAEBML { static constexpr ::std::uintptr_t rva = 0xCA1FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOIGAEAEBML"; using Fn = Fn_KOIGAEAEBML; };
    ::System::Boolean KOIGAEAEBML(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_KOIGAEAEBML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_KOIGAEAEBML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKNKDHFLKCD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKNKDHFLKCD { static constexpr ::std::uintptr_t rva = 0xCA200C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKNKDHFLKCD"; using Fn = Fn_AKNKDHFLKCD; };
    ::System::Void AKNKDHFLKCD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_AKNKDHFLKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_AKNKDHFLKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKDALOKLPPL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKDALOKLPPL { static constexpr ::std::uintptr_t rva = 0xCA20190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDALOKLPPL"; using Fn = Fn_CKDALOKLPPL; };
    ::System::Void CKDALOKLPPL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_CKDALOKLPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_CKDALOKLPPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDPPNHNHJBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CDPPNHNHJBK { static constexpr ::std::uintptr_t rva = 0xCA202C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDPPNHNHJBK"; using Fn = Fn_CDPPNHNHJBK; };
    ::System::Void CDPPNHNHJBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_CDPPNHNHJBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_CDPPNHNHJBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJGGMIDPBNB = ::RPG::Client::DefaultForceKillMarkData* (*)(void*, const ::MethodInfo*);
    struct Hook_HJGGMIDPBNB { static constexpr ::std::uintptr_t rva = 0xCA1FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJGGMIDPBNB"; using Fn = Fn_HJGGMIDPBNB; };
    ::RPG::Client::DefaultForceKillMarkData* HJGGMIDPBNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMIJDKFJFGE_HJGGMIDPBNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DefaultForceKillMarkData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMIJDKFJFGE_HJGGMIDPBNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMIJDKFJFGE) == 0x30, "MMIJDKFJFGE size mismatch");
static_assert(offsetof(MMIJDKFJFGE, DILADJDFMFG) == 0x18, "MMIJDKFJFGE.DILADJDFMFG offset mismatch");
static_assert(offsetof(MMIJDKFJFGE, KAKEIDJDNHJ) == 0x20, "MMIJDKFJFGE.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MMIJDKFJFGE, DBFINCLPBKP) == 0x28, "MMIJDKFJFGE.DBFINCLPBKP offset mismatch");
UNITYSDK_DIAG_POP
