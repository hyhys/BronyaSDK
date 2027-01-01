#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindState.h"

#define GOHOKMDFJHL_CTOR_OFFSET UNITYSDK_OFFSET(0x175DA640)
#define GOHOKMDFJHL_CCTOR_OFFSET UNITYSDK_OFFSET(0x175DA690)
#define GOHOKMDFJHL_EICIBKHOECO_OFFSET UNITYSDK_OFFSET(0x175D93F0)
#define GOHOKMDFJHL_HOOJOPPKHHD_OFFSET UNITYSDK_OFFSET(0x175D9510)
#define GOHOKMDFJHL_CLEAR_OFFSET UNITYSDK_OFFSET(0x175D96C0)
#define GOHOKMDFJHL_AJKLODBHJNC_OFFSET UNITYSDK_OFFSET(0x175D97F0)
#define GOHOKMDFJHL_IHKPOLCCPPL_OFFSET UNITYSDK_OFFSET(0x175D9850)
#define GOHOKMDFJHL_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0x175D9FC0)
#define GOHOKMDFJHL_LJHIOIGKGMG_OFFSET UNITYSDK_OFFSET(0x175DA010)
#define GOHOKMDFJHL_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x175DA070)
#define GOHOKMDFJHL_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0x175DA0B0)
#define GOHOKMDFJHL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x175DA0F0)
#define GOHOKMDFJHL_MFBICBMBJEM_OFFSET UNITYSDK_OFFSET(0x175D9BF0)
#define GOHOKMDFJHL_BHKLKIFHGAA_OFFSET UNITYSDK_OFFSET(0x175DA130)
#define GOHOKMDFJHL_BLGGNACPFBF_OFFSET UNITYSDK_OFFSET(0x175DA500)
#define GOHOKMDFJHL_LGIEKLKEFBO_OFFSET UNITYSDK_OFFSET(0x175DA480)
#define GOHOKMDFJHL_ANJPPHFAGEE_OFFSET UNITYSDK_OFFSET(0x175DA400)

namespace offsets {
struct GOHOKMDFJHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63335u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_EPMPEFJBAPM = 0x18u;
    static constexpr ::std::size_t kField_OFGPBOKLGJJ = 0x20u;
    static constexpr ::std::size_t kField_NIDHDAOGNKO = 0x28u;
    static constexpr ::std::size_t kField_NLAEJIIDEJC = 0x30u;
    static constexpr ::std::size_t kField_DPAFEHAOOGL = 0x38u;
    static constexpr ::std::size_t kField_HKPKGJNFEDK = 0x40u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x48u;
    static constexpr ::std::size_t kField_OIBEBCMDGPN = 0x4Cu;
    static constexpr ::std::size_t kField_MCAPIAKDMAA = 0x50u;
    static constexpr ::std::size_t kField_MPGEHKEOCAK = 0x54u;
    static constexpr ::std::uint32_t kStatic_PFAGLLLJLFO = 0x69D80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175DA640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175DA690u;
    static constexpr ::std::uintptr_t kRva_EICIBKHOECO = 0x175D93F0u;
    static constexpr ::std::uintptr_t kRva_HOOJOPPKHHD = 0x175D9510u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x175D96C0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_AJKLODBHJNC = 0x175D97F0u;
    static constexpr int kSlot_AJKLODBHJNC = 5;
    static constexpr ::std::uintptr_t kRva_IHKPOLCCPPL = 0x175D9850u;
    static constexpr int kSlot_IHKPOLCCPPL = 4;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0x175D9FC0u;
    static constexpr int kSlot_HDOFEPFEOEB = 8;
    static constexpr ::std::uintptr_t kRva_LJHIOIGKGMG = 0x175DA010u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x175DA070u;
    static constexpr int kSlot_OHMHJFANEIF = 6;
    static constexpr ::std::uintptr_t kRva_MONODNDCLJI = 0x175DA0B0u;
    static constexpr int kSlot_MONODNDCLJI = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x175DA0F0u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_MFBICBMBJEM = 0x175D9BF0u;
    static constexpr ::std::uintptr_t kRva_BHKLKIFHGAA = 0x175DA130u;
    static constexpr ::std::uintptr_t kRva_BLGGNACPFBF = 0x175DA500u;
    static constexpr ::std::uintptr_t kRva_LGIEKLKEFBO = 0x175DA480u;
    static constexpr ::std::uintptr_t kRva_ANJPPHFAGEE = 0x175DA400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOHOKMDFJHL_TypeDefinitionIndex = 63335u;
#pragma pack(push, 1)
class GOHOKMDFJHL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::BNGHOKMIDGD* EPMPEFJBAPM; // 0x18
    ::RPG::GameCore::CharacterModelComponent* OFGPBOKLGJJ; // 0x20
    ::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x28
    ::BFDGCNFEFBC* NLAEJIIDEJC; // 0x30
    ::Il2CppList<::BFDGCNFEFBC*>* DPAFEHAOOGL; // 0x38
    ::UnityEngine::SphereCollider* HKPKGJNFEDK; // 0x40
    ::System::Single HBDJCFFDGDD; // 0x48
    ::System::Single OIBEBCMDGPN; // 0x4C
    ::System::Boolean MCAPIAKDMAA; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::RPG::GameCore::TimeRewindState MPGEHKEOCAK; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_PFAGLLLJLFO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(GOHOKMDFJHL_TypeDefinitionIndex, 0x69D80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175DA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175DA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EICIBKHOECO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::BNGHOKMIDGD*, const ::MethodInfo*);
    struct Hook_EICIBKHOECO { static constexpr ::std::uintptr_t rva = 0x175D93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICIBKHOECO"; using Fn = Fn_EICIBKHOECO; };
    ::System::Void EICIBKHOECO(::RPG::GameCore::GameEntity* a1, ::BNGHOKMIDGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_EICIBKHOECO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::BNGHOKMIDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_EICIBKHOECO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOOJOPPKHHD = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::AnimationCurve*>*, ::Il2CppArray<::UnityEngine::AnimationCurve*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_HOOJOPPKHHD { static constexpr ::std::uintptr_t rva = 0x175D9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOJOPPKHHD"; using Fn = Fn_HOOJOPPKHHD; };
    ::System::Void HOOJOPPKHHD(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::Il2CppArray<::UnityEngine::AnimationCurve*>* a5, ::Il2CppArray<::UnityEngine::AnimationCurve*>* a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_HOOJOPPKHHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::Il2CppArray<::UnityEngine::AnimationCurve*>*, ::Il2CppArray<::UnityEngine::AnimationCurve*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_HOOJOPPKHHD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x175D96C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AJKLODBHJNC = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_AJKLODBHJNC { static constexpr ::std::uintptr_t rva = 0x175D97F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AJKLODBHJNC"; using Fn = Fn_AJKLODBHJNC; };
    ::System::Void AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_AJKLODBHJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_AJKLODBHJNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IHKPOLCCPPL = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_IHKPOLCCPPL { static constexpr ::std::uintptr_t rva = 0x175D9850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IHKPOLCCPPL"; using Fn = Fn_IHKPOLCCPPL; };
    ::System::Void IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_IHKPOLCCPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_IHKPOLCCPPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0x175D9FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJHIOIGKGMG = ::BFDGCNFEFBC* (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_LJHIOIGKGMG { static constexpr ::std::uintptr_t rva = 0x175DA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJHIOIGKGMG"; using Fn = Fn_LJHIOIGKGMG; };
    ::BFDGCNFEFBC* LJHIOIGKGMG(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_LJHIOIGKGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BFDGCNFEFBC* (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_LJHIOIGKGMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x175DA070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHMHJFANEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MONODNDCLJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MONODNDCLJI { static constexpr ::std::uintptr_t rva = 0x175DA0B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MONODNDCLJI"; using Fn = Fn_MONODNDCLJI; };
    ::System::Void MONODNDCLJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_MONODNDCLJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_MONODNDCLJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MONODNDCLJI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x175DA0F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MFBICBMBJEM = ::System::Void (*)(void*, ::BFDGCNFEFBC*, ::System::Single, const ::MethodInfo*);
    struct Hook_MFBICBMBJEM { static constexpr ::std::uintptr_t rva = 0x175D9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFBICBMBJEM"; using Fn = Fn_MFBICBMBJEM; };
    ::System::Void MFBICBMBJEM(::BFDGCNFEFBC* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_MFBICBMBJEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFDGCNFEFBC*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_MFBICBMBJEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHKLKIFHGAA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BHKLKIFHGAA { static constexpr ::std::uintptr_t rva = 0x175DA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKLKIFHGAA"; using Fn = Fn_BHKLKIFHGAA; };
    ::System::Void BHKLKIFHGAA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_BHKLKIFHGAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_BHKLKIFHGAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLGGNACPFBF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BLGGNACPFBF { static constexpr ::std::uintptr_t rva = 0x175DA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGGNACPFBF"; using Fn = Fn_BLGGNACPFBF; };
    ::System::Void BLGGNACPFBF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_BLGGNACPFBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_BLGGNACPFBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGIEKLKEFBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGIEKLKEFBO { static constexpr ::std::uintptr_t rva = 0x175DA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIEKLKEFBO"; using Fn = Fn_LGIEKLKEFBO; };
    ::System::Void LGIEKLKEFBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_LGIEKLKEFBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_LGIEKLKEFBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANJPPHFAGEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANJPPHFAGEE { static constexpr ::std::uintptr_t rva = 0x175DA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANJPPHFAGEE"; using Fn = Fn_ANJPPHFAGEE; };
    ::System::Void ANJPPHFAGEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOHOKMDFJHL_ANJPPHFAGEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOHOKMDFJHL_ANJPPHFAGEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOHOKMDFJHL) == 0x58, "GOHOKMDFJHL size mismatch");
static_assert(offsetof(GOHOKMDFJHL, ICHEDAEHEBG) == 0x10, "GOHOKMDFJHL.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, EPMPEFJBAPM) == 0x18, "GOHOKMDFJHL.EPMPEFJBAPM offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, OFGPBOKLGJJ) == 0x20, "GOHOKMDFJHL.OFGPBOKLGJJ offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, NIDHDAOGNKO) == 0x28, "GOHOKMDFJHL.NIDHDAOGNKO offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, NLAEJIIDEJC) == 0x30, "GOHOKMDFJHL.NLAEJIIDEJC offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, DPAFEHAOOGL) == 0x38, "GOHOKMDFJHL.DPAFEHAOOGL offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, HKPKGJNFEDK) == 0x40, "GOHOKMDFJHL.HKPKGJNFEDK offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, HBDJCFFDGDD) == 0x48, "GOHOKMDFJHL.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, OIBEBCMDGPN) == 0x4C, "GOHOKMDFJHL.OIBEBCMDGPN offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, MCAPIAKDMAA) == 0x50, "GOHOKMDFJHL.MCAPIAKDMAA offset mismatch");
static_assert(offsetof(GOHOKMDFJHL, MPGEHKEOCAK) == 0x54, "GOHOKMDFJHL.MPGEHKEOCAK offset mismatch");
UNITYSDK_DIAG_POP
