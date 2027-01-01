#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pf/PFIGIPFMDHO.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OOPELOKBFME_CTOR_OFFSET UNITYSDK_OFFSET(0xD0A1790)
#define OOPELOKBFME_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0A17A0)
#define OOPELOKBFME_ONINIT_OFFSET UNITYSDK_OFFSET(0xD09EF60)
#define OOPELOKBFME_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xD09F430)
#define OOPELOKBFME_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0xD09FB10)
#define OOPELOKBFME_NNCBMAJEMOD_OFFSET UNITYSDK_OFFSET(0xD089BC0)
#define OOPELOKBFME_JDCLKAFLGNL_OFFSET UNITYSDK_OFFSET(0xD09F850)
#define OOPELOKBFME_JMOKABKDLFJ_OFFSET UNITYSDK_OFFSET(0xD09FC80)
#define OOPELOKBFME_MJLNIAKBHOA_OFFSET UNITYSDK_OFFSET(0xD09FF40)
#define OOPELOKBFME_NBNHABPGIIB_OFFSET UNITYSDK_OFFSET(0xD09FB20)
#define OOPELOKBFME_AAFMOAMOILM_OFFSET UNITYSDK_OFFSET(0xD0A0CD0)
#define OOPELOKBFME_PHGOPGMPGNP_OFFSET UNITYSDK_OFFSET(0xD0A0E30)
#define OOPELOKBFME_KLFCHLLJLEK_OFFSET UNITYSDK_OFFSET(0xD0A0FC0)
#define OOPELOKBFME_AJNIEEOPFCA_OFFSET UNITYSDK_OFFSET(0xD0A11B0)
#define OOPELOKBFME_LHKNGJBAAIA_OFFSET UNITYSDK_OFFSET(0xD0A13A0)
#define OOPELOKBFME_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xD0A1590)
#define OOPELOKBFME_CKOHELHMPFM_OFFSET UNITYSDK_OFFSET(0xD0A1780)

namespace offsets {
struct OOPELOKBFME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62718u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFCEGIBFIGG = 0x20u;
    static constexpr ::std::size_t kField_CMNJDMKPPIA = 0x28u;
    static constexpr ::std::size_t kField_LKFNPEJCKCL = 0x30u;
    static constexpr ::std::uint32_t kStatic_ICFIGLGAALH = 0x768B0u;
    static constexpr ::std::uint32_t kStatic_GHEOGBPFPHE = 0x768B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0A1790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0A17A0u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xD09EF60u;
    static constexpr int kSlot_OnInit = 4;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xD09F430u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_get_NeedTick = 0xD09FB10u;
    static constexpr int kSlot_get_NeedTick = 8;
    static constexpr ::std::uintptr_t kRva_NNCBMAJEMOD = 0xD089BC0u;
    static constexpr ::std::uintptr_t kRva_JDCLKAFLGNL = 0xD09F850u;
    static constexpr ::std::uintptr_t kRva_JMOKABKDLFJ = 0xD09FC80u;
    static constexpr ::std::uintptr_t kRva_MJLNIAKBHOA = 0xD09FF40u;
    static constexpr ::std::uintptr_t kRva_NBNHABPGIIB = 0xD09FB20u;
    static constexpr ::std::uintptr_t kRva_AAFMOAMOILM = 0xD0A0CD0u;
    static constexpr ::std::uintptr_t kRva_PHGOPGMPGNP = 0xD0A0E30u;
    static constexpr ::std::uintptr_t kRva_KLFCHLLJLEK = 0xD0A0FC0u;
    static constexpr ::std::uintptr_t kRva_AJNIEEOPFCA = 0xD0A11B0u;
    static constexpr ::std::uintptr_t kRva_LHKNGJBAAIA = 0xD0A13A0u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xD0A1590u;
    static constexpr ::std::uintptr_t kRva_CKOHELHMPFM = 0xD0A1780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOPELOKBFME_TypeDefinitionIndex = 62718u;
#pragma pack(push, 1)
class OOPELOKBFME : public ::HBCMHADMLOP {
public:
    ::RPG::GameCore::GameEntity* LFCEGIBFIGG; // 0x20
    ::RPG::GameCore::GameEntity* CMNJDMKPPIA; // 0x28
    ::PFIGIPFMDHO LKFNPEJCKCL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_ICFIGLGAALH() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(OOPELOKBFME_TypeDefinitionIndex, 0x768B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_GHEOGBPFPHE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(OOPELOKBFME_TypeDefinitionIndex, 0x768B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0A1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0A17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xD09EF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xD09F430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedTick { static constexpr ::std::uintptr_t rva = 0xD09FB10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NeedTick"; using Fn = Fn_get_NeedTick; };
    ::System::Boolean get_NeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_GET_NEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_GET_NEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NNCBMAJEMOD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::PFIGIPFMDHO, const ::MethodInfo*);
    struct Hook_NNCBMAJEMOD { static constexpr ::std::uintptr_t rva = 0xD089BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCBMAJEMOD"; using Fn = Fn_NNCBMAJEMOD; };
    ::System::Void NNCBMAJEMOD(::RPG::GameCore::GameEntity* a1, ::PFIGIPFMDHO a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_NNCBMAJEMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::PFIGIPFMDHO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_NNCBMAJEMOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDCLKAFLGNL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JDCLKAFLGNL { static constexpr ::std::uintptr_t rva = 0xD09F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDCLKAFLGNL"; using Fn = Fn_JDCLKAFLGNL; };
    ::System::Void JDCLKAFLGNL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_JDCLKAFLGNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_JDCLKAFLGNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMOKABKDLFJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JMOKABKDLFJ { static constexpr ::std::uintptr_t rva = 0xD09FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMOKABKDLFJ"; using Fn = Fn_JMOKABKDLFJ; };
    ::System::Void JMOKABKDLFJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_JMOKABKDLFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_JMOKABKDLFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJLNIAKBHOA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MJLNIAKBHOA { static constexpr ::std::uintptr_t rva = 0xD09FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLNIAKBHOA"; using Fn = Fn_MJLNIAKBHOA; };
    ::System::Boolean MJLNIAKBHOA(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_MJLNIAKBHOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_MJLNIAKBHOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBNHABPGIIB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NBNHABPGIIB { static constexpr ::std::uintptr_t rva = 0xD09FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNHABPGIIB"; using Fn = Fn_NBNHABPGIIB; };
    ::System::Void NBNHABPGIIB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_NBNHABPGIIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_NBNHABPGIIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAFMOAMOILM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AAFMOAMOILM { static constexpr ::std::uintptr_t rva = 0xD0A0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFMOAMOILM"; using Fn = Fn_AAFMOAMOILM; };
    ::System::Void AAFMOAMOILM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_AAFMOAMOILM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_AAFMOAMOILM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHGOPGMPGNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHGOPGMPGNP { static constexpr ::std::uintptr_t rva = 0xD0A0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGOPGMPGNP"; using Fn = Fn_PHGOPGMPGNP; };
    ::System::Void PHGOPGMPGNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_PHGOPGMPGNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_PHGOPGMPGNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLFCHLLJLEK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KLFCHLLJLEK { static constexpr ::std::uintptr_t rva = 0xD0A0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLFCHLLJLEK"; using Fn = Fn_KLFCHLLJLEK; };
    ::System::Void KLFCHLLJLEK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_KLFCHLLJLEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_KLFCHLLJLEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJNIEEOPFCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AJNIEEOPFCA { static constexpr ::std::uintptr_t rva = 0xD0A11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJNIEEOPFCA"; using Fn = Fn_AJNIEEOPFCA; };
    ::System::Void AJNIEEOPFCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_AJNIEEOPFCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_AJNIEEOPFCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHKNGJBAAIA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LHKNGJBAAIA { static constexpr ::std::uintptr_t rva = 0xD0A13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHKNGJBAAIA"; using Fn = Fn_LHKNGJBAAIA; };
    ::System::Void LHKNGJBAAIA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_LHKNGJBAAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_LHKNGJBAAIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xD0A1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKOHELHMPFM = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CKOHELHMPFM { static constexpr ::std::uintptr_t rva = 0xD0A1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKOHELHMPFM"; using Fn = Fn_CKOHELHMPFM; };
    ::RPG::GameCore::GameEntity* CKOHELHMPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOPELOKBFME_CKOHELHMPFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOPELOKBFME_CKOHELHMPFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOPELOKBFME) == 0x38, "OOPELOKBFME size mismatch");
static_assert(offsetof(OOPELOKBFME, LFCEGIBFIGG) == 0x20, "OOPELOKBFME.LFCEGIBFIGG offset mismatch");
static_assert(offsetof(OOPELOKBFME, CMNJDMKPPIA) == 0x28, "OOPELOKBFME.CMNJDMKPPIA offset mismatch");
static_assert(offsetof(OOPELOKBFME, LKFNPEJCKCL) == 0x30, "OOPELOKBFME.LKFNPEJCKCL offset mismatch");
UNITYSDK_DIAG_POP
