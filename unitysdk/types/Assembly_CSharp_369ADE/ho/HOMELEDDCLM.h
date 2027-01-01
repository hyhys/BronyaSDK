#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFNKILGFDBB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define HOMELEDDCLM_CTOR_OFFSET UNITYSDK_OFFSET(0x178A1870)
#define HOMELEDDCLM_NENKKMABFEA_OFFSET UNITYSDK_OFFSET(0x178A19A0)
#define HOMELEDDCLM_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0x178A1B80)
#define HOMELEDDCLM_DAENOGJCGFK_OFFSET UNITYSDK_OFFSET(0x178A1C40)

namespace offsets {
struct HOMELEDDCLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82662u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBLGADCPAHI = 0x88u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x90u;
    static constexpr ::std::size_t kField_AHHGKGLJOMO = 0x98u;
    static constexpr ::std::size_t kField_MIDEFACFFND = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A1870u;
    static constexpr ::std::uintptr_t kRva_NENKKMABFEA = 0x178A19A0u;
    static constexpr int kSlot_NENKKMABFEA = 4;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0x178A1B80u;
    static constexpr int kSlot_LKIFDCACLOK = 6;
    static constexpr ::std::uintptr_t kRva_DAENOGJCGFK = 0x178A1C40u;
    static constexpr int kSlot_DAENOGJCGFK = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOMELEDDCLM_TypeDefinitionIndex = 82662u;
#pragma pack(push, 1)
class HOMELEDDCLM : public ::AFNKILGFDBB {
public:
    ::EOKBDDNBFDN* MBLGADCPAHI; // 0x88
    ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig* IGHAHBNLIJA; // 0x90
    ::System::Single AHHGKGLJOMO; // 0x98
    ::System::Boolean MIDEFACFFND; // 0x9C
    ::std::uint8_t _tail_pad_0x9D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig*, ::EOKBDDNBFDN*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingTimedModifierConfig* a1, ::EOKBDDNBFDN* a2, ::OMALHIKKDIJ* a3, ::APJDNLGCCMK* a4, ::HKFPKFFNFLK a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMELEDDCLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingTimedModifierConfig*, ::EOKBDDNBFDN*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMELEDDCLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NENKKMABFEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NENKKMABFEA { static constexpr ::std::uintptr_t rva = 0x178A19A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NENKKMABFEA"; using Fn = Fn_NENKKMABFEA; };
    ::System::Void NENKKMABFEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMELEDDCLM_NENKKMABFEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMELEDDCLM_NENKKMABFEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NENKKMABFEA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0x178A1B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMELEDDCLM_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMELEDDCLM_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DAENOGJCGFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAENOGJCGFK { static constexpr ::std::uintptr_t rva = 0x178A1C40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAENOGJCGFK"; using Fn = Fn_DAENOGJCGFK; };
    ::System::Void DAENOGJCGFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMELEDDCLM_DAENOGJCGFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMELEDDCLM_DAENOGJCGFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAENOGJCGFK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOMELEDDCLM) == 0xA0, "HOMELEDDCLM size mismatch");
static_assert(offsetof(HOMELEDDCLM, MBLGADCPAHI) == 0x88, "HOMELEDDCLM.MBLGADCPAHI offset mismatch");
static_assert(offsetof(HOMELEDDCLM, IGHAHBNLIJA) == 0x90, "HOMELEDDCLM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(HOMELEDDCLM, AHHGKGLJOMO) == 0x98, "HOMELEDDCLM.AHHGKGLJOMO offset mismatch");
static_assert(offsetof(HOMELEDDCLM, MIDEFACFFND) == 0x9C, "HOMELEDDCLM.MIDEFACFFND offset mismatch");
UNITYSDK_DIAG_POP
