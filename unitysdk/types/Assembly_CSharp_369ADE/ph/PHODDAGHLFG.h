#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHODDAGHLFG_CTOR_OFFSET UNITYSDK_OFFSET(0xD398E10)
#define PHODDAGHLFG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD399200)
#define PHODDAGHLFG_CLEAR_OFFSET UNITYSDK_OFFSET(0xD399B10)
#define PHODDAGHLFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD399DA0)
#define PHODDAGHLFG_KACNFPJALPJ_OFFSET UNITYSDK_OFFSET(0xD399E10)
#define PHODDAGHLFG_DCJMBDMJCPF_OFFSET UNITYSDK_OFFSET(0xD399EC0)
#define PHODDAGHLFG_ALHMBNKFGFA_OFFSET UNITYSDK_OFFSET(0xD399F70)
#define PHODDAGHLFG_MNGLAIGBENG_OFFSET UNITYSDK_OFFSET(0xD39A020)
#define PHODDAGHLFG_OKIFKFKAKNJ_OFFSET UNITYSDK_OFFSET(0xD39A0D0)
#define PHODDAGHLFG_DAFOJFMJKCC_OFFSET UNITYSDK_OFFSET(0xD39A180)
#define PHODDAGHLFG_DJPBNIBONPC_OFFSET UNITYSDK_OFFSET(0xD39A1C0)
#define PHODDAGHLFG_DELMGOPPBGL_OFFSET UNITYSDK_OFFSET(0xD39A200)
#define PHODDAGHLFG_FKMKAIBPMLK_OFFSET UNITYSDK_OFFSET(0xD39A240)
#define PHODDAGHLFG_DOFIDIIEDLE_OFFSET UNITYSDK_OFFSET(0xD39A280)

namespace offsets {
struct PHODDAGHLFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70664u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFDKPEFCDJP = 0x10u;
    static constexpr ::std::size_t kField_ABBHEIAHCKI = 0x18u;
    static constexpr ::std::size_t kField_EHNDJEFPGDB = 0x20u;
    static constexpr ::std::size_t kField_FKGABOBPOGB = 0x28u;
    static constexpr ::std::size_t kField_HGPANPDJBGF = 0x30u;
    static constexpr ::std::size_t kField_JNELDPOCPCJ = 0x38u;
    static constexpr ::std::size_t kField_AKFKIIJKNEI = 0x40u;
    static constexpr ::std::size_t kField_CILPDFCFFPB = 0x48u;
    static constexpr ::std::size_t kField_CBHKFBHONGN = 0x50u;
    static constexpr ::std::size_t kField_MCCPANJOGJH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD398E10u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD399200u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD399B10u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD399DA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KACNFPJALPJ = 0xD399E10u;
    static constexpr ::std::uintptr_t kRva_DCJMBDMJCPF = 0xD399EC0u;
    static constexpr ::std::uintptr_t kRva_ALHMBNKFGFA = 0xD399F70u;
    static constexpr ::std::uintptr_t kRva_MNGLAIGBENG = 0xD39A020u;
    static constexpr ::std::uintptr_t kRva_OKIFKFKAKNJ = 0xD39A0D0u;
    static constexpr ::std::uintptr_t kRva_DAFOJFMJKCC = 0xD39A180u;
    static constexpr ::std::uintptr_t kRva_DJPBNIBONPC = 0xD39A1C0u;
    static constexpr ::std::uintptr_t kRva_DELMGOPPBGL = 0xD39A200u;
    static constexpr ::std::uintptr_t kRva_FKMKAIBPMLK = 0xD39A240u;
    static constexpr ::std::uintptr_t kRva_DOFIDIIEDLE = 0xD39A280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHODDAGHLFG_TypeDefinitionIndex = 70664u;
#pragma pack(push, 1)
class PHODDAGHLFG : public ::Il2CppObject {
public:
    using u_u_c = ::PHODDAGHLFG__u_u_c;
    ::Il2CppObject* HFDKPEFCDJP; // 0x10
    ::Il2CppList<::RPG::Client::RogueTournBuildRefTeamData*>* ABBHEIAHCKI; // 0x18
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* EHNDJEFPGDB; // 0x20
    ::Il2CppList<::RPG::Client::RogueTournHexData*>* FKGABOBPOGB; // 0x28
    ::Il2CppList<::RPG::Client::RogueTournHexData*>* HGPANPDJBGF; // 0x30
    ::Il2CppObject* JNELDPOCPCJ; // 0x38
    ::Il2CppObject* AKFKIIJKNEI; // 0x40
    ::Il2CppObject* CILPDFCFFPB; // 0x48
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* CBHKFBHONGN; // 0x50
    ::Il2CppObject* MCCPANJOGJH; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD398E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD399200u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD399B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD399DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KACNFPJALPJ = ::System::Void (*)(void*, ::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*);
    struct Hook_KACNFPJALPJ { static constexpr ::std::uintptr_t rva = 0xD399E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACNFPJALPJ"; using Fn = Fn_KACNFPJALPJ; };
    ::System::Void KACNFPJALPJ(::RPG::Client::RogueTournBuildRefTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_KACNFPJALPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_KACNFPJALPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCJMBDMJCPF = ::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_DCJMBDMJCPF { static constexpr ::std::uintptr_t rva = 0xD399EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJMBDMJCPF"; using Fn = Fn_DCJMBDMJCPF; };
    ::System::Void DCJMBDMJCPF(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_DCJMBDMJCPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_DCJMBDMJCPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALHMBNKFGFA = ::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_ALHMBNKFGFA { static constexpr ::std::uintptr_t rva = 0xD399F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALHMBNKFGFA"; using Fn = Fn_ALHMBNKFGFA; };
    ::System::Void ALHMBNKFGFA(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_ALHMBNKFGFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_ALHMBNKFGFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGLAIGBENG = ::System::Void (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*);
    struct Hook_MNGLAIGBENG { static constexpr ::std::uintptr_t rva = 0xD39A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGLAIGBENG"; using Fn = Fn_MNGLAIGBENG; };
    ::System::Void MNGLAIGBENG(::RPG::Client::RogueTournHexData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_MNGLAIGBENG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_MNGLAIGBENG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKIFKFKAKNJ = ::System::Void (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*);
    struct Hook_OKIFKFKAKNJ { static constexpr ::std::uintptr_t rva = 0xD39A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKIFKFKAKNJ"; using Fn = Fn_OKIFKFKAKNJ; };
    ::System::Void OKIFKFKAKNJ(::RPG::Client::RogueTournHexData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_OKIFKFKAKNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_OKIFKFKAKNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAFOJFMJKCC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DAFOJFMJKCC { static constexpr ::std::uintptr_t rva = 0xD39A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFOJFMJKCC"; using Fn = Fn_DAFOJFMJKCC; };
    ::Il2CppObject* DAFOJFMJKCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_DAFOJFMJKCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_DAFOJFMJKCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJPBNIBONPC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DJPBNIBONPC { static constexpr ::std::uintptr_t rva = 0xD39A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJPBNIBONPC"; using Fn = Fn_DJPBNIBONPC; };
    ::Il2CppObject* DJPBNIBONPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_DJPBNIBONPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_DJPBNIBONPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DELMGOPPBGL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DELMGOPPBGL { static constexpr ::std::uintptr_t rva = 0xD39A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DELMGOPPBGL"; using Fn = Fn_DELMGOPPBGL; };
    ::Il2CppObject* DELMGOPPBGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_DELMGOPPBGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_DELMGOPPBGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKMKAIBPMLK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FKMKAIBPMLK { static constexpr ::std::uintptr_t rva = 0xD39A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMKAIBPMLK"; using Fn = Fn_FKMKAIBPMLK; };
    ::Il2CppObject* FKMKAIBPMLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_FKMKAIBPMLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_FKMKAIBPMLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOFIDIIEDLE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DOFIDIIEDLE { static constexpr ::std::uintptr_t rva = 0xD39A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFIDIIEDLE"; using Fn = Fn_DOFIDIIEDLE; };
    ::Il2CppObject* DOFIDIIEDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHODDAGHLFG_DOFIDIIEDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHODDAGHLFG_DOFIDIIEDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHODDAGHLFG) == 0x60, "PHODDAGHLFG size mismatch");
static_assert(offsetof(PHODDAGHLFG, HFDKPEFCDJP) == 0x10, "PHODDAGHLFG.HFDKPEFCDJP offset mismatch");
static_assert(offsetof(PHODDAGHLFG, ABBHEIAHCKI) == 0x18, "PHODDAGHLFG.ABBHEIAHCKI offset mismatch");
static_assert(offsetof(PHODDAGHLFG, EHNDJEFPGDB) == 0x20, "PHODDAGHLFG.EHNDJEFPGDB offset mismatch");
static_assert(offsetof(PHODDAGHLFG, FKGABOBPOGB) == 0x28, "PHODDAGHLFG.FKGABOBPOGB offset mismatch");
static_assert(offsetof(PHODDAGHLFG, HGPANPDJBGF) == 0x30, "PHODDAGHLFG.HGPANPDJBGF offset mismatch");
static_assert(offsetof(PHODDAGHLFG, JNELDPOCPCJ) == 0x38, "PHODDAGHLFG.JNELDPOCPCJ offset mismatch");
static_assert(offsetof(PHODDAGHLFG, AKFKIIJKNEI) == 0x40, "PHODDAGHLFG.AKFKIIJKNEI offset mismatch");
static_assert(offsetof(PHODDAGHLFG, CILPDFCFFPB) == 0x48, "PHODDAGHLFG.CILPDFCFFPB offset mismatch");
static_assert(offsetof(PHODDAGHLFG, CBHKFBHONGN) == 0x50, "PHODDAGHLFG.CBHKFBHONGN offset mismatch");
static_assert(offsetof(PHODDAGHLFG, MCCPANJOGJH) == 0x58, "PHODDAGHLFG.MCCPANJOGJH offset mismatch");
UNITYSDK_DIAG_POP
