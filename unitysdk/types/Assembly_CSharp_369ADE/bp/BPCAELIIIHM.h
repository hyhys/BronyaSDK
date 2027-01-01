#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BPCAELIIIHM_CTOR_OFFSET UNITYSDK_OFFSET(0xD153CC0)
#define BPCAELIIIHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD153D30)
#define BPCAELIIIHM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD154550)
#define BPCAELIIIHM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD1553A0)
#define BPCAELIIIHM_TICK_OFFSET UNITYSDK_OFFSET(0xD155480)
#define BPCAELIIIHM_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD155540)
#define BPCAELIIIHM_CCEHFDDKECK_OFFSET UNITYSDK_OFFSET(0xD155580)
#define BPCAELIIIHM_MOAEJACMFKH_OFFSET UNITYSDK_OFFSET(0xD154620)
#define BPCAELIIIHM_BCBBLHFPAKE_OFFSET UNITYSDK_OFFSET(0xD153E00)
#define BPCAELIIIHM_OBFLJLBFDMO_OFFSET UNITYSDK_OFFSET(0xD1548F0)
#define BPCAELIIIHM_JBMIBHNEKHE_OFFSET UNITYSDK_OFFSET(0xD154CB0)
#define BPCAELIIIHM_CDGKBLKMCNF_OFFSET UNITYSDK_OFFSET(0xD154350)
#define BPCAELIIIHM_KEJCFLLPHNM_OFFSET UNITYSDK_OFFSET(0xD154DC0)
#define BPCAELIIIHM_GLNJHBCPPLJ_OFFSET UNITYSDK_OFFSET(0xD1543E0)
#define BPCAELIIIHM_IKPLKACGGJC_OFFSET UNITYSDK_OFFSET(0xD155110)
#define BPCAELIIIHM_KJPKOFEOPAJ_OFFSET UNITYSDK_OFFSET(0xD1544C0)
#define BPCAELIIIHM_PAGIADGEOCC_OFFSET UNITYSDK_OFFSET(0xD154C10)
#define BPCAELIIIHM_BHKAFPDLBJJ_OFFSET UNITYSDK_OFFSET(0xD1542D0)
#define BPCAELIIIHM_PBFEEAJMMHB_OFFSET UNITYSDK_OFFSET(0xD1552F0)

namespace offsets {
struct BPCAELIIIHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60821u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPBJLPPJIKL = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OOIHDCFJFID = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_LMCOFPEMHPJ = 0x38u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x3Cu;
    static constexpr ::std::size_t kField_POJKBKKANNI = 0x40u;
    static constexpr ::std::size_t kField_HDEDIPKAMGK = 0x44u;
    static constexpr ::std::size_t kField_AHLCIOJCJKP = 0x45u;
    static constexpr ::std::size_t kField_IJDFEKKHOJF = 0x46u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD153CC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD153D30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD154550u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD1553A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD155480u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xD155540u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_CCEHFDDKECK = 0xD155580u;
    static constexpr ::std::uintptr_t kRva_MOAEJACMFKH = 0xD154620u;
    static constexpr ::std::uintptr_t kRva_BCBBLHFPAKE = 0xD153E00u;
    static constexpr ::std::uintptr_t kRva_OBFLJLBFDMO = 0xD1548F0u;
    static constexpr ::std::uintptr_t kRva_JBMIBHNEKHE = 0xD154CB0u;
    static constexpr ::std::uintptr_t kRva_CDGKBLKMCNF = 0xD154350u;
    static constexpr ::std::uintptr_t kRva_KEJCFLLPHNM = 0xD154DC0u;
    static constexpr ::std::uintptr_t kRva_GLNJHBCPPLJ = 0xD1543E0u;
    static constexpr ::std::uintptr_t kRva_IKPLKACGGJC = 0xD155110u;
    static constexpr ::std::uintptr_t kRva_KJPKOFEOPAJ = 0xD1544C0u;
    static constexpr ::std::uintptr_t kRva_PAGIADGEOCC = 0xD154C10u;
    static constexpr ::std::uintptr_t kRva_BHKAFPDLBJJ = 0xD1542D0u;
    static constexpr ::std::uintptr_t kRva_PBFEEAJMMHB = 0xD1552F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCAELIIIHM_TypeDefinitionIndex = 60821u;
#pragma pack(push, 1)
class BPCAELIIIHM : public ::GELIALJDFBL {
public:
    ::Il2CppList<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* FPBJLPPJIKL; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::GILFCOGNOCB* OOIHDCFJFID; // 0x28
    ::RPG::Client::RoadRashGameModifier_SpeedBoost* OFKGLJOAMLD; // 0x30
    ::System::UInt32 LMCOFPEMHPJ; // 0x38
    ::System::Single BPAIDCADMDO; // 0x3C
    ::System::Int32 POJKBKKANNI; // 0x40
    ::System::Boolean HDEDIPKAMGK; // 0x44
    ::System::Boolean AHLCIOJCJKP; // 0x45
    ::System::Boolean IJDFEKKHOJF; // 0x46
    ::std::uint8_t _tail_pad_0x47[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_SpeedBoost*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD153CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_SpeedBoost* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_SpeedBoost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD153D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD154550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD1553A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD155480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xD155540u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CCEHFDDKECK = ::MFIMCKDKDKG* (*)(void*, const ::MethodInfo*);
    struct Hook_CCEHFDDKECK { static constexpr ::std::uintptr_t rva = 0xD155580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCEHFDDKECK"; using Fn = Fn_CCEHFDDKECK; };
    ::MFIMCKDKDKG* CCEHFDDKECK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_CCEHFDDKECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFIMCKDKDKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_CCEHFDDKECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOAEJACMFKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOAEJACMFKH { static constexpr ::std::uintptr_t rva = 0xD154620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOAEJACMFKH"; using Fn = Fn_MOAEJACMFKH; };
    ::System::Void MOAEJACMFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_MOAEJACMFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_MOAEJACMFKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCBBLHFPAKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBBLHFPAKE { static constexpr ::std::uintptr_t rva = 0xD153E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBBLHFPAKE"; using Fn = Fn_BCBBLHFPAKE; };
    ::System::Void BCBBLHFPAKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_BCBBLHFPAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_BCBBLHFPAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBFLJLBFDMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBFLJLBFDMO { static constexpr ::std::uintptr_t rva = 0xD1548F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFLJLBFDMO"; using Fn = Fn_OBFLJLBFDMO; };
    ::System::Void OBFLJLBFDMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_OBFLJLBFDMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_OBFLJLBFDMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBMIBHNEKHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBMIBHNEKHE { static constexpr ::std::uintptr_t rva = 0xD154CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMIBHNEKHE"; using Fn = Fn_JBMIBHNEKHE; };
    ::System::Void JBMIBHNEKHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_JBMIBHNEKHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_JBMIBHNEKHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDGKBLKMCNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDGKBLKMCNF { static constexpr ::std::uintptr_t rva = 0xD154350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDGKBLKMCNF"; using Fn = Fn_CDGKBLKMCNF; };
    ::System::Void CDGKBLKMCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_CDGKBLKMCNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_CDGKBLKMCNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEJCFLLPHNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEJCFLLPHNM { static constexpr ::std::uintptr_t rva = 0xD154DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEJCFLLPHNM"; using Fn = Fn_KEJCFLLPHNM; };
    ::System::Void KEJCFLLPHNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_KEJCFLLPHNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_KEJCFLLPHNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLNJHBCPPLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLNJHBCPPLJ { static constexpr ::std::uintptr_t rva = 0xD1543E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNJHBCPPLJ"; using Fn = Fn_GLNJHBCPPLJ; };
    ::System::Void GLNJHBCPPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_GLNJHBCPPLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_GLNJHBCPPLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKPLKACGGJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKPLKACGGJC { static constexpr ::std::uintptr_t rva = 0xD155110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPLKACGGJC"; using Fn = Fn_IKPLKACGGJC; };
    ::System::Void IKPLKACGGJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_IKPLKACGGJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_IKPLKACGGJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJPKOFEOPAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJPKOFEOPAJ { static constexpr ::std::uintptr_t rva = 0xD1544C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPKOFEOPAJ"; using Fn = Fn_KJPKOFEOPAJ; };
    ::System::Void KJPKOFEOPAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_KJPKOFEOPAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_KJPKOFEOPAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGIADGEOCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGIADGEOCC { static constexpr ::std::uintptr_t rva = 0xD154C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGIADGEOCC"; using Fn = Fn_PAGIADGEOCC; };
    ::System::Void PAGIADGEOCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_PAGIADGEOCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_PAGIADGEOCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHKAFPDLBJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHKAFPDLBJJ { static constexpr ::std::uintptr_t rva = 0xD1542D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKAFPDLBJJ"; using Fn = Fn_BHKAFPDLBJJ; };
    ::System::Void BHKAFPDLBJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_BHKAFPDLBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_BHKAFPDLBJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBFEEAJMMHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBFEEAJMMHB { static constexpr ::std::uintptr_t rva = 0xD1552F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFEEAJMMHB"; using Fn = Fn_PBFEEAJMMHB; };
    ::System::Void PBFEEAJMMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPCAELIIIHM_PBFEEAJMMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPCAELIIIHM_PBFEEAJMMHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCAELIIIHM) == 0x48, "BPCAELIIIHM size mismatch");
static_assert(offsetof(BPCAELIIIHM, FPBJLPPJIKL) == 0x18, "BPCAELIIIHM.FPBJLPPJIKL offset mismatch");
static_assert(offsetof(BPCAELIIIHM, DDDNLILNMKA) == 0x20, "BPCAELIIIHM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BPCAELIIIHM, OOIHDCFJFID) == 0x28, "BPCAELIIIHM.OOIHDCFJFID offset mismatch");
static_assert(offsetof(BPCAELIIIHM, OFKGLJOAMLD) == 0x30, "BPCAELIIIHM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BPCAELIIIHM, LMCOFPEMHPJ) == 0x38, "BPCAELIIIHM.LMCOFPEMHPJ offset mismatch");
static_assert(offsetof(BPCAELIIIHM, BPAIDCADMDO) == 0x3C, "BPCAELIIIHM.BPAIDCADMDO offset mismatch");
static_assert(offsetof(BPCAELIIIHM, POJKBKKANNI) == 0x40, "BPCAELIIIHM.POJKBKKANNI offset mismatch");
static_assert(offsetof(BPCAELIIIHM, HDEDIPKAMGK) == 0x44, "BPCAELIIIHM.HDEDIPKAMGK offset mismatch");
static_assert(offsetof(BPCAELIIIHM, AHLCIOJCJKP) == 0x45, "BPCAELIIIHM.AHLCIOJCJKP offset mismatch");
static_assert(offsetof(BPCAELIIIHM, IJDFEKKHOJF) == 0x46, "BPCAELIIIHM.IJDFEKKHOJF offset mismatch");
UNITYSDK_DIAG_POP
