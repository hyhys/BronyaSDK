#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/no/NOOHPODHIAA.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimOrthoDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOILLAOJDII_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2B530)
#define HOILLAOJDII_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EB2B300)
#define HOILLAOJDII_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB2B460)

namespace offsets {
struct HOILLAOJDII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45175u;
    static constexpr ::std::size_t kSize = 0x390u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBALIALIHIB = 0x338u;
    static constexpr ::std::size_t kField_EDJGFNAPPLB = 0x340u;
    static constexpr ::std::size_t kField_LJPIOIHLLFB = 0x348u;
    static constexpr ::std::size_t kField_PKIMFHEAFMI = 0x34Cu;
    static constexpr ::std::size_t kField_NFFJBAMFFDF = 0x350u;
    static constexpr ::std::size_t kField_PHEKBOBOFFJ = 0x354u;
    static constexpr ::std::size_t kField_CPILAEBAJFH = 0x358u;
    static constexpr ::std::size_t kField_FPDAKCGPAOF = 0x359u;
    static constexpr ::std::size_t kField_NBKDDFNGGBP = 0x35Au;
    static constexpr ::std::size_t kField_PIKFHCABDAP = 0x35Bu;
    static constexpr ::std::size_t kField_INFDCEBMBIK = 0x35Cu;
    static constexpr ::std::size_t kField_JJFKOIINBFM = 0x360u;
    static constexpr ::std::size_t kField_LFNKIKGAGIE = 0x364u;
    static constexpr ::std::size_t kField_OPEMCAMNMNJ = 0x368u;
    static constexpr ::std::size_t kField_PIADDOPBIKC = 0x36Cu;
    static constexpr ::std::size_t kField_PKJJCOPBCOE = 0x370u;
    static constexpr ::std::size_t kField_EBJFFMDHGCN = 0x37Cu;
    static constexpr ::std::size_t kField_OGLLMKHKMCK = 0x388u;
    static constexpr ::std::size_t kField_LFIAOELGHNA = 0x38Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB2B530u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EB2B300u;
    static constexpr int kSlot_OnAlloc = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB2B460u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOILLAOJDII_TypeDefinitionIndex = 45175u;
#pragma pack(push, 1)
class HOILLAOJDII : public ::NOOHPODHIAA {
public:
    ::Il2CppObject* MBALIALIHIB; // 0x338
    ::Il2CppObject* EDJGFNAPPLB; // 0x340
    ::RPG::GameCore::FiveDimOrthoDirection LJPIOIHLLFB; // 0x348
    ::System::Int32 PKIMFHEAFMI; // 0x34C
    ::System::Int32 NFFJBAMFFDF; // 0x350
    ::System::Single PHEKBOBOFFJ; // 0x354
    ::System::Boolean CPILAEBAJFH; // 0x358
    ::System::Boolean FPDAKCGPAOF; // 0x359
    ::System::Boolean NBKDDFNGGBP; // 0x35A
    ::System::Boolean PIKFHCABDAP; // 0x35B
    ::System::Int32 INFDCEBMBIK; // 0x35C
    ::System::Single JJFKOIINBFM; // 0x360
    ::System::Int32 LFNKIKGAGIE; // 0x364
    ::System::Int32 OPEMCAMNMNJ; // 0x368
    ::System::Boolean PIADDOPBIKC; // 0x36C
    ::std::uint8_t _pad_0x36D[0x3];
    ::UnityEngine::Vector3 PKJJCOPBCOE; // 0x370
    ::UnityEngine::Vector3 EBJFFMDHGCN; // 0x37C
    ::System::Int32 OGLLMKHKMCK; // 0x388
    ::System::Int32 LFIAOELGHNA; // 0x38C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB2B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOILLAOJDII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOILLAOJDII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EB2B300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOILLAOJDII_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOILLAOJDII_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB2B460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOILLAOJDII_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOILLAOJDII_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOILLAOJDII) == 0x390, "HOILLAOJDII size mismatch");
static_assert(offsetof(HOILLAOJDII, MBALIALIHIB) == 0x338, "HOILLAOJDII.MBALIALIHIB offset mismatch");
static_assert(offsetof(HOILLAOJDII, EDJGFNAPPLB) == 0x340, "HOILLAOJDII.EDJGFNAPPLB offset mismatch");
static_assert(offsetof(HOILLAOJDII, LJPIOIHLLFB) == 0x348, "HOILLAOJDII.LJPIOIHLLFB offset mismatch");
static_assert(offsetof(HOILLAOJDII, PKIMFHEAFMI) == 0x34C, "HOILLAOJDII.PKIMFHEAFMI offset mismatch");
static_assert(offsetof(HOILLAOJDII, NFFJBAMFFDF) == 0x350, "HOILLAOJDII.NFFJBAMFFDF offset mismatch");
static_assert(offsetof(HOILLAOJDII, PHEKBOBOFFJ) == 0x354, "HOILLAOJDII.PHEKBOBOFFJ offset mismatch");
static_assert(offsetof(HOILLAOJDII, CPILAEBAJFH) == 0x358, "HOILLAOJDII.CPILAEBAJFH offset mismatch");
static_assert(offsetof(HOILLAOJDII, FPDAKCGPAOF) == 0x359, "HOILLAOJDII.FPDAKCGPAOF offset mismatch");
static_assert(offsetof(HOILLAOJDII, NBKDDFNGGBP) == 0x35A, "HOILLAOJDII.NBKDDFNGGBP offset mismatch");
static_assert(offsetof(HOILLAOJDII, PIKFHCABDAP) == 0x35B, "HOILLAOJDII.PIKFHCABDAP offset mismatch");
static_assert(offsetof(HOILLAOJDII, INFDCEBMBIK) == 0x35C, "HOILLAOJDII.INFDCEBMBIK offset mismatch");
static_assert(offsetof(HOILLAOJDII, JJFKOIINBFM) == 0x360, "HOILLAOJDII.JJFKOIINBFM offset mismatch");
static_assert(offsetof(HOILLAOJDII, LFNKIKGAGIE) == 0x364, "HOILLAOJDII.LFNKIKGAGIE offset mismatch");
static_assert(offsetof(HOILLAOJDII, OPEMCAMNMNJ) == 0x368, "HOILLAOJDII.OPEMCAMNMNJ offset mismatch");
static_assert(offsetof(HOILLAOJDII, PIADDOPBIKC) == 0x36C, "HOILLAOJDII.PIADDOPBIKC offset mismatch");
static_assert(offsetof(HOILLAOJDII, PKJJCOPBCOE) == 0x370, "HOILLAOJDII.PKJJCOPBCOE offset mismatch");
static_assert(offsetof(HOILLAOJDII, EBJFFMDHGCN) == 0x37C, "HOILLAOJDII.EBJFFMDHGCN offset mismatch");
static_assert(offsetof(HOILLAOJDII, OGLLMKHKMCK) == 0x388, "HOILLAOJDII.OGLLMKHKMCK offset mismatch");
static_assert(offsetof(HOILLAOJDII, LFIAOELGHNA) == 0x38C, "HOILLAOJDII.LFIAOELGHNA offset mismatch");
UNITYSDK_DIAG_POP
