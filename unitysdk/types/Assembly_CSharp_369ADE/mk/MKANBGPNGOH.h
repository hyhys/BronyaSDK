#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKANBGPNGOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9CC050)
#define MKANBGPNGOH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9CC180)
#define MKANBGPNGOH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9CC1C0)
#define MKANBGPNGOH_GLDAGCNDCMA_OFFSET UNITYSDK_OFFSET(0xC9CC4E0)
#define MKANBGPNGOH_ILEHKOKFHKL_OFFSET UNITYSDK_OFFSET(0xC9CD220)
#define MKANBGPNGOH_PDJAHMBOPDP_OFFSET UNITYSDK_OFFSET(0xC9CE890)
#define MKANBGPNGOH_GLMLEFDHHGM_OFFSET UNITYSDK_OFFSET(0xC9CE1A0)
#define MKANBGPNGOH_OEDNMEEIMFJ_OFFSET UNITYSDK_OFFSET(0xC9CCD00)
#define MKANBGPNGOH_BGBMDAOELAA_OFFSET UNITYSDK_OFFSET(0xC9CCF90)
#define MKANBGPNGOH_AILDBGOLHDJ_OFFSET UNITYSDK_OFFSET(0xC9CEE40)
#define MKANBGPNGOH_GEIGJNPPCGP_OFFSET UNITYSDK_OFFSET(0xC9CF370)
#define MKANBGPNGOH_NAAPPHLGMNL_OFFSET UNITYSDK_OFFSET(0xC9CDE00)
#define MKANBGPNGOH_DMOCJHCDALA_OFFSET UNITYSDK_OFFSET(0xC9CF8A0)
#define MKANBGPNGOH_AIFGAEEFKMK_OFFSET UNITYSDK_OFFSET(0xC9CF780)
#define MKANBGPNGOH_BOJLBMHHAEN_OFFSET UNITYSDK_OFFSET(0xC9D01C0)

namespace offsets {
struct MKANBGPNGOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56146u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMEOEIDANPD = 0x28u;
    static constexpr ::std::size_t kField_AIJGGLCAEON = 0x30u;
    static constexpr ::std::size_t kField_DOBPMCAIEEI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9CC050u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9CC180u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9CC1C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GLDAGCNDCMA = 0xC9CC4E0u;
    static constexpr ::std::uintptr_t kRva_ILEHKOKFHKL = 0xC9CD220u;
    static constexpr ::std::uintptr_t kRva_PDJAHMBOPDP = 0xC9CE890u;
    static constexpr ::std::uintptr_t kRva_GLMLEFDHHGM = 0xC9CE1A0u;
    static constexpr ::std::uintptr_t kRva_OEDNMEEIMFJ = 0xC9CCD00u;
    static constexpr ::std::uintptr_t kRva_BGBMDAOELAA = 0xC9CCF90u;
    static constexpr ::std::uintptr_t kRva_AILDBGOLHDJ = 0xC9CEE40u;
    static constexpr ::std::uintptr_t kRva_GEIGJNPPCGP = 0xC9CF370u;
    static constexpr ::std::uintptr_t kRva_NAAPPHLGMNL = 0xC9CDE00u;
    static constexpr ::std::uintptr_t kRva_DMOCJHCDALA = 0xC9CF8A0u;
    static constexpr ::std::uintptr_t kRva_AIFGAEEFKMK = 0xC9CF780u;
    static constexpr ::std::uintptr_t kRva_BOJLBMHHAEN = 0xC9D01C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKANBGPNGOH_TypeDefinitionIndex = 56146u;
#pragma pack(push, 1)
class MKANBGPNGOH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::MKANBGPNGOH__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::MKANBGPNGOH__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MKANBGPNGOH__u_u_c_u_DisplayClass14_0;
    ::std::uint8_t _pad_0x10[0x18];
    ::KDCNOMHGMNO* PMEOEIDANPD; // 0x28
    ::DEEJKBIMHAA* AIJGGLCAEON; // 0x30
    ::KFELGAIGHAP* DOBPMCAIEEI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MOAKENFIBPE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9CC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MOAKENFIBPE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MOAKENFIBPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9CC180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9CC1C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GLDAGCNDCMA = ::System::Boolean (*)(void*, ::NAEEAOEHNAM*, const ::MethodInfo*);
    struct Hook_GLDAGCNDCMA { static constexpr ::std::uintptr_t rva = 0xC9CC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLDAGCNDCMA"; using Fn = Fn_GLDAGCNDCMA; };
    ::System::Boolean GLDAGCNDCMA(::NAEEAOEHNAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_GLDAGCNDCMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NAEEAOEHNAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_GLDAGCNDCMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILEHKOKFHKL = ::System::Boolean (*)(void*, ::RPG::GameCore::TaskContext*, ::MOAKENFIBPE*, ::KADNINAMKGA*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_ILEHKOKFHKL { static constexpr ::std::uintptr_t rva = 0xC9CD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEHKOKFHKL"; using Fn = Fn_ILEHKOKFHKL; };
    ::System::Boolean ILEHKOKFHKL(::RPG::GameCore::TaskContext* a1, ::MOAKENFIBPE* a2, ::KADNINAMKGA* a3, ::BGMKDGACBNI* a4, ::BGMKDGACBNI* a5, ::RPG::GameCore::GameEntity* a6, ::RPG::GameCore::GameEntity* a7, ::RPG::GameCore::GameEntity* a8, ::System::Boolean a9, ::KFELGAIGHAP* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_ILEHKOKFHKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TaskContext*, ::MOAKENFIBPE*, ::KADNINAMKGA*, ::BGMKDGACBNI*, ::BGMKDGACBNI*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_ILEHKOKFHKL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_PDJAHMBOPDP = ::System::Void (*)(void*, ::KADNINAMKGA*, const ::MethodInfo*);
    struct Hook_PDJAHMBOPDP { static constexpr ::std::uintptr_t rva = 0xC9CE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDJAHMBOPDP"; using Fn = Fn_PDJAHMBOPDP; };
    ::System::Void PDJAHMBOPDP(::KADNINAMKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_PDJAHMBOPDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KADNINAMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_PDJAHMBOPDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLMLEFDHHGM = ::System::Void (*)(void*, ::KADNINAMKGA*, const ::MethodInfo*);
    struct Hook_GLMLEFDHHGM { static constexpr ::std::uintptr_t rva = 0xC9CE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMLEFDHHGM"; using Fn = Fn_GLMLEFDHHGM; };
    ::System::Void GLMLEFDHHGM(::KADNINAMKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_GLMLEFDHHGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KADNINAMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_GLMLEFDHHGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEDNMEEIMFJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::KADNINAMKGA*, const ::MethodInfo*);
    struct Hook_OEDNMEEIMFJ { static constexpr ::std::uintptr_t rva = 0xC9CCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDNMEEIMFJ"; using Fn = Fn_OEDNMEEIMFJ; };
    ::System::Void OEDNMEEIMFJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::KADNINAMKGA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_OEDNMEEIMFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::KADNINAMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_OEDNMEEIMFJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BGBMDAOELAA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::KADNINAMKGA*, const ::MethodInfo*);
    struct Hook_BGBMDAOELAA { static constexpr ::std::uintptr_t rva = 0xC9CCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGBMDAOELAA"; using Fn = Fn_BGBMDAOELAA; };
    ::System::Void BGBMDAOELAA(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::KADNINAMKGA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_BGBMDAOELAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::KADNINAMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_BGBMDAOELAA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AILDBGOLHDJ = ::System::Void (*)(void*, ::BGMKDGACBNI*, ::RPG::GameCore::GameEntity*, ::KADNINAMKGA*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_AILDBGOLHDJ { static constexpr ::std::uintptr_t rva = 0xC9CEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AILDBGOLHDJ"; using Fn = Fn_AILDBGOLHDJ; };
    ::System::Void AILDBGOLHDJ(::BGMKDGACBNI* a1, ::RPG::GameCore::GameEntity* a2, ::KADNINAMKGA* a3, ::KFELGAIGHAP* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_AILDBGOLHDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGMKDGACBNI*, ::RPG::GameCore::GameEntity*, ::KADNINAMKGA*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_AILDBGOLHDJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GEIGJNPPCGP = ::System::Void (*)(void*, ::BGMKDGACBNI*, ::RPG::GameCore::GameEntity*, ::KADNINAMKGA*, const ::MethodInfo*);
    struct Hook_GEIGJNPPCGP { static constexpr ::std::uintptr_t rva = 0xC9CF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIGJNPPCGP"; using Fn = Fn_GEIGJNPPCGP; };
    ::System::Void GEIGJNPPCGP(::BGMKDGACBNI* a1, ::RPG::GameCore::GameEntity* a2, ::KADNINAMKGA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_GEIGJNPPCGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGMKDGACBNI*, ::RPG::GameCore::GameEntity*, ::KADNINAMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_GEIGJNPPCGP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NAAPPHLGMNL = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::MOAKENFIBPE*, ::KADNINAMKGA*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_NAAPPHLGMNL { static constexpr ::std::uintptr_t rva = 0xC9CDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAAPPHLGMNL"; using Fn = Fn_NAAPPHLGMNL; };
    static ::System::Void NAAPPHLGMNL(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::MOAKENFIBPE* a4, ::KADNINAMKGA* a5, ::RPG::GameCore::TaskContext* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_NAAPPHLGMNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::MOAKENFIBPE*, ::KADNINAMKGA*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_NAAPPHLGMNL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DMOCJHCDALA = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::RtAttackData*, ::System::Single, const ::MethodInfo*);
    struct Hook_DMOCJHCDALA { static constexpr ::std::uintptr_t rva = 0xC9CF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMOCJHCDALA"; using Fn = Fn_DMOCJHCDALA; };
    static ::System::Void DMOCJHCDALA(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::RPG::GameCore::RtAttackData* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_DMOCJHCDALA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::RtAttackData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_DMOCJHCDALA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AIFGAEEFKMK = ::System::Void (*)(::MOAKENFIBPE*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_AIFGAEEFKMK { static constexpr ::std::uintptr_t rva = 0xC9CF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFGAEEFKMK"; using Fn = Fn_AIFGAEEFKMK; };
    static ::System::Void AIFGAEEFKMK(::MOAKENFIBPE* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::System::Boolean a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_AIFGAEEFKMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MOAKENFIBPE*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_AIFGAEEFKMK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BOJLBMHHAEN = ::System::Void (*)(::System::Single, ::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BOJLBMHHAEN { static constexpr ::std::uintptr_t rva = 0xC9D01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOJLBMHHAEN"; using Fn = Fn_BOJLBMHHAEN; };
    static ::System::Void BOJLBMHHAEN(::System::Single a1, ::RPG::GameCore::GameEntity* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_BOJLBMHHAEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::RPG::GameCore::GameEntity*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_BOJLBMHHAEN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKANBGPNGOH) == 0x40, "MKANBGPNGOH size mismatch");
static_assert(offsetof(MKANBGPNGOH, PMEOEIDANPD) == 0x28, "MKANBGPNGOH.PMEOEIDANPD offset mismatch");
static_assert(offsetof(MKANBGPNGOH, AIJGGLCAEON) == 0x30, "MKANBGPNGOH.AIJGGLCAEON offset mismatch");
static_assert(offsetof(MKANBGPNGOH, DOBPMCAIEEI) == 0x38, "MKANBGPNGOH.DOBPMCAIEEI offset mismatch");
UNITYSDK_DIAG_POP
