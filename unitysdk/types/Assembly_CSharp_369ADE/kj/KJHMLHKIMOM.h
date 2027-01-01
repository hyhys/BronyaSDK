#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KJHMLHKIMOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E7FA0)
#define KJHMLHKIMOM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3E7FB0)
#define KJHMLHKIMOM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC3E8680)
#define KJHMLHKIMOM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC3E9510)
#define KJHMLHKIMOM_TICK_OFFSET UNITYSDK_OFFSET(0xC3E9590)
#define KJHMLHKIMOM_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xC3E9740)
#define KJHMLHKIMOM_ADCIIMOINIP_OFFSET UNITYSDK_OFFSET(0xC3E8740)
#define KJHMLHKIMOM_JBMIBHNEKHE_OFFSET UNITYSDK_OFFSET(0xC3E8E80)
#define KJHMLHKIMOM_CBCJMFAEJNB_OFFSET UNITYSDK_OFFSET(0xC3E8AD0)
#define KJHMLHKIMOM_GGJOFDJKPBB_OFFSET UNITYSDK_OFFSET(0xC3E8020)
#define KJHMLHKIMOM_CDGKBLKMCNF_OFFSET UNITYSDK_OFFSET(0xC3E8360)
#define KJHMLHKIMOM_PAGIADGEOCC_OFFSET UNITYSDK_OFFSET(0xC3E8D90)
#define KJHMLHKIMOM_KEJCFLLPHNM_OFFSET UNITYSDK_OFFSET(0xC3E8F80)
#define KJHMLHKIMOM_GLNJHBCPPLJ_OFFSET UNITYSDK_OFFSET(0xC3E8450)
#define KJHMLHKIMOM_IKPLKACGGJC_OFFSET UNITYSDK_OFFSET(0xC3E92B0)
#define KJHMLHKIMOM_KJPKOFEOPAJ_OFFSET UNITYSDK_OFFSET(0xC3E8590)
#define KJHMLHKIMOM_BHKAFPDLBJJ_OFFSET UNITYSDK_OFFSET(0xC3E8270)

namespace offsets {
struct KJHMLHKIMOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60816u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OOIHDCFJFID = 0x28u;
    static constexpr ::std::size_t kField_DNJGIOKGNBO = 0x30u;
    static constexpr ::std::size_t kField_AHLCIOJCJKP = 0x31u;
    static constexpr ::std::size_t kField_HDEDIPKAMGK = 0x32u;
    static constexpr ::std::size_t kField_IJDFEKKHOJF = 0x33u;
    static constexpr ::std::size_t kField_NBNAKPDCBAE = 0x34u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x38u;
    static constexpr ::std::size_t kField_POJKBKKANNI = 0x3Cu;
    static constexpr ::std::size_t kField_LMCOFPEMHPJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E7FA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3E7FB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC3E8680u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC3E9510u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC3E9590u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xC3E9740u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_ADCIIMOINIP = 0xC3E8740u;
    static constexpr ::std::uintptr_t kRva_JBMIBHNEKHE = 0xC3E8E80u;
    static constexpr ::std::uintptr_t kRva_CBCJMFAEJNB = 0xC3E8AD0u;
    static constexpr ::std::uintptr_t kRva_GGJOFDJKPBB = 0xC3E8020u;
    static constexpr ::std::uintptr_t kRva_CDGKBLKMCNF = 0xC3E8360u;
    static constexpr ::std::uintptr_t kRva_PAGIADGEOCC = 0xC3E8D90u;
    static constexpr ::std::uintptr_t kRva_KEJCFLLPHNM = 0xC3E8F80u;
    static constexpr ::std::uintptr_t kRva_GLNJHBCPPLJ = 0xC3E8450u;
    static constexpr ::std::uintptr_t kRva_IKPLKACGGJC = 0xC3E92B0u;
    static constexpr ::std::uintptr_t kRva_KJPKOFEOPAJ = 0xC3E8590u;
    static constexpr ::std::uintptr_t kRva_BHKAFPDLBJJ = 0xC3E8270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHMLHKIMOM_TypeDefinitionIndex = 60816u;
#pragma pack(push, 1)
class KJHMLHKIMOM : public ::GELIALJDFBL {
public:
    using u_u_c = ::KJHMLHKIMOM__u_u_c;
    ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::GILFCOGNOCB* OOIHDCFJFID; // 0x28
    ::System::Boolean DNJGIOKGNBO; // 0x30
    ::System::Boolean AHLCIOJCJKP; // 0x31
    ::System::Boolean HDEDIPKAMGK; // 0x32
    ::System::Boolean IJDFEKKHOJF; // 0x33
    ::System::Boolean NBNAKPDCBAE; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single BPAIDCADMDO; // 0x38
    ::System::Int32 POJKBKKANNI; // 0x3C
    ::System::UInt32 LMCOFPEMHPJ; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_PlayerLaunchAcceleration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3E7FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC3E8680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC3E9510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC3E9590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xC3E9740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ADCIIMOINIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADCIIMOINIP { static constexpr ::std::uintptr_t rva = 0xC3E8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCIIMOINIP"; using Fn = Fn_ADCIIMOINIP; };
    ::System::Void ADCIIMOINIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_ADCIIMOINIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_ADCIIMOINIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBMIBHNEKHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBMIBHNEKHE { static constexpr ::std::uintptr_t rva = 0xC3E8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMIBHNEKHE"; using Fn = Fn_JBMIBHNEKHE; };
    ::System::Void JBMIBHNEKHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_JBMIBHNEKHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_JBMIBHNEKHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBCJMFAEJNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBCJMFAEJNB { static constexpr ::std::uintptr_t rva = 0xC3E8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBCJMFAEJNB"; using Fn = Fn_CBCJMFAEJNB; };
    ::System::Void CBCJMFAEJNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_CBCJMFAEJNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_CBCJMFAEJNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGJOFDJKPBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGJOFDJKPBB { static constexpr ::std::uintptr_t rva = 0xC3E8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJOFDJKPBB"; using Fn = Fn_GGJOFDJKPBB; };
    ::System::Void GGJOFDJKPBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_GGJOFDJKPBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_GGJOFDJKPBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDGKBLKMCNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDGKBLKMCNF { static constexpr ::std::uintptr_t rva = 0xC3E8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDGKBLKMCNF"; using Fn = Fn_CDGKBLKMCNF; };
    ::System::Void CDGKBLKMCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_CDGKBLKMCNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_CDGKBLKMCNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGIADGEOCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGIADGEOCC { static constexpr ::std::uintptr_t rva = 0xC3E8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGIADGEOCC"; using Fn = Fn_PAGIADGEOCC; };
    ::System::Void PAGIADGEOCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_PAGIADGEOCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_PAGIADGEOCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEJCFLLPHNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEJCFLLPHNM { static constexpr ::std::uintptr_t rva = 0xC3E8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEJCFLLPHNM"; using Fn = Fn_KEJCFLLPHNM; };
    ::System::Void KEJCFLLPHNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_KEJCFLLPHNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_KEJCFLLPHNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLNJHBCPPLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLNJHBCPPLJ { static constexpr ::std::uintptr_t rva = 0xC3E8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNJHBCPPLJ"; using Fn = Fn_GLNJHBCPPLJ; };
    ::System::Void GLNJHBCPPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_GLNJHBCPPLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_GLNJHBCPPLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKPLKACGGJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKPLKACGGJC { static constexpr ::std::uintptr_t rva = 0xC3E92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPLKACGGJC"; using Fn = Fn_IKPLKACGGJC; };
    ::System::Void IKPLKACGGJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_IKPLKACGGJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_IKPLKACGGJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJPKOFEOPAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJPKOFEOPAJ { static constexpr ::std::uintptr_t rva = 0xC3E8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPKOFEOPAJ"; using Fn = Fn_KJPKOFEOPAJ; };
    ::System::Void KJPKOFEOPAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_KJPKOFEOPAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_KJPKOFEOPAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHKAFPDLBJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHKAFPDLBJJ { static constexpr ::std::uintptr_t rva = 0xC3E8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKAFPDLBJJ"; using Fn = Fn_BHKAFPDLBJJ; };
    ::System::Void BHKAFPDLBJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMLHKIMOM_BHKAFPDLBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMLHKIMOM_BHKAFPDLBJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHMLHKIMOM) == 0x48, "KJHMLHKIMOM size mismatch");
static_assert(offsetof(KJHMLHKIMOM, OFKGLJOAMLD) == 0x18, "KJHMLHKIMOM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, DDDNLILNMKA) == 0x20, "KJHMLHKIMOM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, OOIHDCFJFID) == 0x28, "KJHMLHKIMOM.OOIHDCFJFID offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, DNJGIOKGNBO) == 0x30, "KJHMLHKIMOM.DNJGIOKGNBO offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, AHLCIOJCJKP) == 0x31, "KJHMLHKIMOM.AHLCIOJCJKP offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, HDEDIPKAMGK) == 0x32, "KJHMLHKIMOM.HDEDIPKAMGK offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, IJDFEKKHOJF) == 0x33, "KJHMLHKIMOM.IJDFEKKHOJF offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, NBNAKPDCBAE) == 0x34, "KJHMLHKIMOM.NBNAKPDCBAE offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, BPAIDCADMDO) == 0x38, "KJHMLHKIMOM.BPAIDCADMDO offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, POJKBKKANNI) == 0x3C, "KJHMLHKIMOM.POJKBKKANNI offset mismatch");
static_assert(offsetof(KJHMLHKIMOM, LMCOFPEMHPJ) == 0x40, "KJHMLHKIMOM.LMCOFPEMHPJ offset mismatch");
UNITYSDK_DIAG_POP
