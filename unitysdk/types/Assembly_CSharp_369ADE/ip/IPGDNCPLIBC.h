#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFNKILGFDBB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define IPGDNCPLIBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF27C20)
#define IPGDNCPLIBC_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xBF27D10)
#define IPGDNCPLIBC_HECCLFANNKO_OFFSET UNITYSDK_OFFSET(0xBF27D80)

namespace offsets {
struct IPGDNCPLIBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82657u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x88u;
    static constexpr ::std::size_t kField_MBLGADCPAHI = 0x90u;
    static constexpr ::std::size_t kField_GNGJKHOHCOA = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF27C20u;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xBF27D10u;
    static constexpr int kSlot_LKIFDCACLOK = 6;
    static constexpr ::std::uintptr_t kRva_HECCLFANNKO = 0xBF27D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPGDNCPLIBC_TypeDefinitionIndex = 82657u;
#pragma pack(push, 1)
class IPGDNCPLIBC : public ::AFNKILGFDBB {
public:
    ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig* IGHAHBNLIJA; // 0x88
    ::EOKBDDNBFDN* MBLGADCPAHI; // 0x90
    ::System::Single GNGJKHOHCOA; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig*, ::EOKBDDNBFDN*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF27C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingLoopModifierConfig* a1, ::EOKBDDNBFDN* a2, ::OMALHIKKDIJ* a3, ::APJDNLGCCMK* a4, ::HKFPKFFNFLK a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPGDNCPLIBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLoopModifierConfig*, ::EOKBDDNBFDN*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPGDNCPLIBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xBF27D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPGDNCPLIBC_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPGDNCPLIBC_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HECCLFANNKO = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HECCLFANNKO { static constexpr ::std::uintptr_t rva = 0xBF27D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECCLFANNKO"; using Fn = Fn_HECCLFANNKO; };
    ::System::Void HECCLFANNKO(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPGDNCPLIBC_HECCLFANNKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPGDNCPLIBC_HECCLFANNKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPGDNCPLIBC) == 0xA0, "IPGDNCPLIBC size mismatch");
static_assert(offsetof(IPGDNCPLIBC, IGHAHBNLIJA) == 0x88, "IPGDNCPLIBC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(IPGDNCPLIBC, MBLGADCPAHI) == 0x90, "IPGDNCPLIBC.MBLGADCPAHI offset mismatch");
static_assert(offsetof(IPGDNCPLIBC, GNGJKHOHCOA) == 0x98, "IPGDNCPLIBC.GNGJKHOHCOA offset mismatch");
UNITYSDK_DIAG_POP
