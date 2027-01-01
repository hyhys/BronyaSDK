#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LittleGameSandboxLegacyHandled.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityLodTemplateName.h"

#define JAIGIPGEHBL_CTOR_OFFSET UNITYSDK_OFFSET(0xBF5FE30)

namespace offsets {
struct JAIGIPGEHBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63081u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNHBPNPIEDA = 0x10u;
    static constexpr ::std::size_t kField_HOPKDOHOPHJ = 0x18u;
    static constexpr ::std::size_t kField_HNFNDGEFNHF = 0x20u;
    static constexpr ::std::size_t kField_HPICKGCMNNL = 0x28u;
    static constexpr ::std::size_t kField_LPONNNJEGCI = 0x30u;
    static constexpr ::std::size_t kField_PAOKKLLJNOM = 0x38u;
    static constexpr ::std::size_t kField_CGEOINELLKG = 0x40u;
    static constexpr ::std::size_t kField_MAGJJKLMGNE = 0x48u;
    static constexpr ::std::size_t kField_LPDGJIHDBLA = 0x50u;
    static constexpr ::std::size_t kField_HMDOHINAPIC = 0x58u;
    static constexpr ::std::size_t kField_ILFEHHKFGIP = 0x60u;
    static constexpr ::std::size_t kField_GKABDIGPBEA = 0x68u;
    static constexpr ::std::size_t kField_LDJFDNMNFEL = 0x6Cu;
    static constexpr ::std::size_t kField_JENMLDDNKKD = 0x6Du;
    static constexpr ::std::size_t kField_OBFDJMJNFKM = 0x6Eu;
    static constexpr ::std::size_t kField_FDFEEEEBOKL = 0x6Fu;
    static constexpr ::std::size_t kField_OMGOJMJPIBG = 0x70u;
    static constexpr ::std::size_t kField_LPOGNGNLIGP = 0x74u;
    static constexpr ::std::size_t kField_BNEBOPEEPJA = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF5FE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAIGIPGEHBL_TypeDefinitionIndex = 63081u;
#pragma pack(push, 1)
class JAIGIPGEHBL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FNHBPNPIEDA; // 0x10
    ::System::String* HOPKDOHOPHJ; // 0x18
    ::Il2CppArray<::System::String*>* HNFNDGEFNHF; // 0x20
    ::System::String* HPICKGCMNNL; // 0x28
    ::Il2CppArray<::System::String*>* LPONNNJEGCI; // 0x30
    ::System::String* PAOKKLLJNOM; // 0x38
    ::RPG::GameCore::HoyoTagContainer* CGEOINELLKG; // 0x40
    ::System::String* MAGJJKLMGNE; // 0x48
    ::Il2CppArray<::RPG::Client::LockSource>* LPDGJIHDBLA; // 0x50
    ::System::String* HMDOHINAPIC; // 0x58
    ::System::String* ILFEHHKFGIP; // 0x60
    ::RPG::Client::LittleGameSandboxLegacyHandled GKABDIGPBEA; // 0x68
    ::System::Boolean LDJFDNMNFEL; // 0x6C
    ::System::Boolean JENMLDDNKKD; // 0x6D
    ::System::Boolean OBFDJMJNFKM; // 0x6E
    ::System::Boolean FDFEEEEBOKL; // 0x6F
    ::System::Boolean OMGOJMJPIBG; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::std::uint8_t LPOGNGNLIGP[0x8]; // 0x74 (opaque: System.Nullable<System.Single>)
    ::RPG::GameCore::EntityLodTemplateName BNEBOPEEPJA; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF5FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIGIPGEHBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIGIPGEHBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAIGIPGEHBL) == 0x80, "JAIGIPGEHBL size mismatch");
static_assert(offsetof(JAIGIPGEHBL, FNHBPNPIEDA) == 0x10, "JAIGIPGEHBL.FNHBPNPIEDA offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, HOPKDOHOPHJ) == 0x18, "JAIGIPGEHBL.HOPKDOHOPHJ offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, HNFNDGEFNHF) == 0x20, "JAIGIPGEHBL.HNFNDGEFNHF offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, HPICKGCMNNL) == 0x28, "JAIGIPGEHBL.HPICKGCMNNL offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, LPONNNJEGCI) == 0x30, "JAIGIPGEHBL.LPONNNJEGCI offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, PAOKKLLJNOM) == 0x38, "JAIGIPGEHBL.PAOKKLLJNOM offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, CGEOINELLKG) == 0x40, "JAIGIPGEHBL.CGEOINELLKG offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, MAGJJKLMGNE) == 0x48, "JAIGIPGEHBL.MAGJJKLMGNE offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, LPDGJIHDBLA) == 0x50, "JAIGIPGEHBL.LPDGJIHDBLA offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, HMDOHINAPIC) == 0x58, "JAIGIPGEHBL.HMDOHINAPIC offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, ILFEHHKFGIP) == 0x60, "JAIGIPGEHBL.ILFEHHKFGIP offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, GKABDIGPBEA) == 0x68, "JAIGIPGEHBL.GKABDIGPBEA offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, LDJFDNMNFEL) == 0x6C, "JAIGIPGEHBL.LDJFDNMNFEL offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, JENMLDDNKKD) == 0x6D, "JAIGIPGEHBL.JENMLDDNKKD offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, OBFDJMJNFKM) == 0x6E, "JAIGIPGEHBL.OBFDJMJNFKM offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, FDFEEEEBOKL) == 0x6F, "JAIGIPGEHBL.FDFEEEEBOKL offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, OMGOJMJPIBG) == 0x70, "JAIGIPGEHBL.OMGOJMJPIBG offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, LPOGNGNLIGP) == 0x74, "JAIGIPGEHBL.LPOGNGNLIGP offset mismatch");
static_assert(offsetof(JAIGIPGEHBL, BNEBOPEEPJA) == 0x7C, "JAIGIPGEHBL.BNEBOPEEPJA offset mismatch");
UNITYSDK_DIAG_POP
