#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define HOGHBFBDBJE_CTOR_OFFSET UNITYSDK_OFFSET(0x17899EA0)
#define HOGHBFBDBJE_JJINILFDJOF_OFFSET UNITYSDK_OFFSET(0x17898430)
#define HOGHBFBDBJE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x178984B0)
#define HOGHBFBDBJE_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0x17899770)
#define HOGHBFBDBJE_TICK_OFFSET UNITYSDK_OFFSET(0x17899820)
#define HOGHBFBDBJE_BKOGCMIMDGA_OFFSET UNITYSDK_OFFSET(0x178988D0)
#define HOGHBFBDBJE_DIFBJPCDPII_OFFSET UNITYSDK_OFFSET(0x178998B0)
#define HOGHBFBDBJE_ONGKOCOOCOP_OFFSET UNITYSDK_OFFSET(0x17899920)
#define HOGHBFBDBJE_KGJLCKGHEHF_OFFSET UNITYSDK_OFFSET(0x17899A90)
#define HOGHBFBDBJE_KOEDNFCINPK_OFFSET UNITYSDK_OFFSET(0x17899AE0)
#define HOGHBFBDBJE_FPPGIEGOKOJ_OFFSET UNITYSDK_OFFSET(0x17899BE0)
#define HOGHBFBDBJE_CFCBKAPDAAG_OFFSET UNITYSDK_OFFSET(0x17899C60)
#define HOGHBFBDBJE_FHOKJPOCLFE_OFFSET UNITYSDK_OFFSET(0x17899D00)
#define HOGHBFBDBJE_IOFEOAKEHNC_OFFSET UNITYSDK_OFFSET(0x17899D40)
#define HOGHBFBDBJE_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0x17899DA0)
#define HOGHBFBDBJE_FLIDIOKOLPO_OFFSET UNITYSDK_OFFSET(0x17899E10)

namespace offsets {
struct HOGHBFBDBJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53927u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPNEKAGNIDM = 0x38u;
    static constexpr ::std::size_t kField_ABDGGIAEHEA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17899EA0u;
    static constexpr ::std::uintptr_t kRva_JJINILFDJOF = 0x17898430u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x178984B0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0x17899770u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17899820u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_BKOGCMIMDGA = 0x178988D0u;
    static constexpr ::std::uintptr_t kRva_DIFBJPCDPII = 0x178998B0u;
    static constexpr ::std::uintptr_t kRva_ONGKOCOOCOP = 0x17899920u;
    static constexpr ::std::uintptr_t kRva_KGJLCKGHEHF = 0x17899A90u;
    static constexpr ::std::uintptr_t kRva_KOEDNFCINPK = 0x17899AE0u;
    static constexpr ::std::uintptr_t kRva_FPPGIEGOKOJ = 0x17899BE0u;
    static constexpr ::std::uintptr_t kRva_CFCBKAPDAAG = 0x17899C60u;
    static constexpr ::std::uintptr_t kRva_FHOKJPOCLFE = 0x17899D00u;
    static constexpr ::std::uintptr_t kRva_IOFEOAKEHNC = 0x17899D40u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0x17899DA0u;
    static constexpr ::std::uintptr_t kRva_FLIDIOKOLPO = 0x17899E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOGHBFBDBJE_TypeDefinitionIndex = 53927u;
#pragma pack(push, 1)
class HOGHBFBDBJE : public ::RPG::Client::TABehaviorBase {
public:
    ::COPKPNCABFO* LPNEKAGNIDM; // 0x38
    ::KFIKLIHGCCO* ABDGGIAEHEA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17899EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJINILFDJOF = ::RPG::SurfaceCache::SurfaceCacheGeneratorMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_JJINILFDJOF { static constexpr ::std::uintptr_t rva = 0x17898430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJINILFDJOF"; using Fn = Fn_JJINILFDJOF; };
    ::RPG::SurfaceCache::SurfaceCacheGeneratorMonoPlugin* JJINILFDJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_JJINILFDJOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::SurfaceCache::SurfaceCacheGeneratorMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_JJINILFDJOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x178984B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0x17899770u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17899820u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_BKOGCMIMDGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKOGCMIMDGA { static constexpr ::std::uintptr_t rva = 0x178988D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKOGCMIMDGA"; using Fn = Fn_BKOGCMIMDGA; };
    ::System::Void BKOGCMIMDGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_BKOGCMIMDGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_BKOGCMIMDGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIFBJPCDPII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIFBJPCDPII { static constexpr ::std::uintptr_t rva = 0x178998B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIFBJPCDPII"; using Fn = Fn_DIFBJPCDPII; };
    ::System::Void DIFBJPCDPII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_DIFBJPCDPII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_DIFBJPCDPII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONGKOCOOCOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONGKOCOOCOP { static constexpr ::std::uintptr_t rva = 0x17899920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGKOCOOCOP"; using Fn = Fn_ONGKOCOOCOP; };
    ::System::Void ONGKOCOOCOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_ONGKOCOOCOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_ONGKOCOOCOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGJLCKGHEHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJLCKGHEHF { static constexpr ::std::uintptr_t rva = 0x17899A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJLCKGHEHF"; using Fn = Fn_KGJLCKGHEHF; };
    ::System::Void KGJLCKGHEHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_KGJLCKGHEHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_KGJLCKGHEHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOEDNFCINPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOEDNFCINPK { static constexpr ::std::uintptr_t rva = 0x17899AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEDNFCINPK"; using Fn = Fn_KOEDNFCINPK; };
    ::System::Void KOEDNFCINPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_KOEDNFCINPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_KOEDNFCINPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPPGIEGOKOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPPGIEGOKOJ { static constexpr ::std::uintptr_t rva = 0x17899BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPGIEGOKOJ"; using Fn = Fn_FPPGIEGOKOJ; };
    ::System::Void FPPGIEGOKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_FPPGIEGOKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_FPPGIEGOKOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFCBKAPDAAG = ::KFIKLIHGCCO__ABLNIICIFHD* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CFCBKAPDAAG { static constexpr ::std::uintptr_t rva = 0x17899C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFCBKAPDAAG"; using Fn = Fn_CFCBKAPDAAG; };
    ::KFIKLIHGCCO__ABLNIICIFHD* CFCBKAPDAAG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_CFCBKAPDAAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFIKLIHGCCO__ABLNIICIFHD* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_CFCBKAPDAAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHOKJPOCLFE = ::Il2CppList<::COPKPNCABFO__SurfaceCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FHOKJPOCLFE { static constexpr ::std::uintptr_t rva = 0x17899D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOKJPOCLFE"; using Fn = Fn_FHOKJPOCLFE; };
    ::Il2CppList<::COPKPNCABFO__SurfaceCard*>* FHOKJPOCLFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_FHOKJPOCLFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COPKPNCABFO__SurfaceCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_FHOKJPOCLFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOFEOAKEHNC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IOFEOAKEHNC { static constexpr ::std::uintptr_t rva = 0x17899D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFEOAKEHNC"; using Fn = Fn_IOFEOAKEHNC; };
    ::System::Boolean IOFEOAKEHNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_IOFEOAKEHNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_IOFEOAKEHNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0x17899DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    ::System::Void FHPAOJGFHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_FHPAOJGFHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLIDIOKOLPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLIDIOKOLPO { static constexpr ::std::uintptr_t rva = 0x17899E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLIDIOKOLPO"; using Fn = Fn_FLIDIOKOLPO; };
    ::System::Void FLIDIOKOLPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGHBFBDBJE_FLIDIOKOLPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGHBFBDBJE_FLIDIOKOLPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOGHBFBDBJE) == 0x48, "HOGHBFBDBJE size mismatch");
static_assert(offsetof(HOGHBFBDBJE, LPNEKAGNIDM) == 0x38, "HOGHBFBDBJE.LPNEKAGNIDM offset mismatch");
static_assert(offsetof(HOGHBFBDBJE, ABDGGIAEHEA) == 0x40, "HOGHBFBDBJE.ABDGGIAEHEA offset mismatch");
UNITYSDK_DIAG_POP
