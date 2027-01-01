#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFNKILGFDBB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LHFHJCJCEPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A5FC0)
#define LHFHJCJCEPJ_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xC6A6100)
#define LHFHJCJCEPJ_FNCBAOHPKCK_OFFSET UNITYSDK_OFFSET(0xC6A6320)
#define LHFHJCJCEPJ_HHHIIOABGNO_OFFSET UNITYSDK_OFFSET(0xC6A6610)
#define LHFHJCJCEPJ_HABMNGJJNBA_OFFSET UNITYSDK_OFFSET(0xC6A6190)
#define LHFHJCJCEPJ_NAHNFNACDDG_OFFSET UNITYSDK_OFFSET(0xC6A6470)
#define LHFHJCJCEPJ_JBDNBIIIKEG_OFFSET UNITYSDK_OFFSET(0xC6A6D90)
#define LHFHJCJCEPJ_DIBGIPPPNJB_OFFSET UNITYSDK_OFFSET(0xC6A7080)

namespace offsets {
struct LHFHJCJCEPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82653u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x88u;
    static constexpr ::std::size_t kField_FIELFLPNDAO = 0x90u;
    static constexpr ::std::size_t kField_MBLGADCPAHI = 0x98u;
    static constexpr ::std::size_t kField_ONDDPOGLOMP = 0xA0u;
    static constexpr ::std::size_t kField_GNGJKHOHCOA = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6A5FC0u;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xC6A6100u;
    static constexpr int kSlot_LKIFDCACLOK = 6;
    static constexpr ::std::uintptr_t kRva_FNCBAOHPKCK = 0xC6A6320u;
    static constexpr int kSlot_FNCBAOHPKCK = 9;
    static constexpr ::std::uintptr_t kRva_HHHIIOABGNO = 0xC6A6610u;
    static constexpr int kSlot_HHHIIOABGNO = 10;
    static constexpr ::std::uintptr_t kRva_HABMNGJJNBA = 0xC6A6190u;
    static constexpr ::std::uintptr_t kRva_NAHNFNACDDG = 0xC6A6470u;
    static constexpr ::std::uintptr_t kRva_JBDNBIIIKEG = 0xC6A6D90u;
    static constexpr ::std::uintptr_t kRva_DIBGIPPPNJB = 0xC6A7080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHFHJCJCEPJ_TypeDefinitionIndex = 82653u;
#pragma pack(push, 1)
class LHFHJCJCEPJ : public ::AFNKILGFDBB {
public:
    ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig* IGHAHBNLIJA; // 0x88
    ::AAGLMGHJDII* FIELFLPNDAO; // 0x90
    ::EOKBDDNBFDN* MBLGADCPAHI; // 0x98
    ::System::Boolean ONDDPOGLOMP; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single GNGJKHOHCOA; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig*, ::EOKBDDNBFDN*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6A5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig* a1, ::EOKBDDNBFDN* a2, ::AAGLMGHJDII* a3, ::OMALHIKKDIJ* a4, ::APJDNLGCCMK* a5, ::HKFPKFFNFLK a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFHJCJCEPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomLoopModifierConfig*, ::EOKBDDNBFDN*, ::AAGLMGHJDII*, ::OMALHIKKDIJ*, ::APJDNLGCCMK*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFHJCJCEPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xC6A6100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFHJCJCEPJ_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFHJCJCEPJ_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FNCBAOHPKCK = ::System::Boolean (*)(void*, ::BJHLHAGONOL*, const ::MethodInfo*);
    struct Hook_FNCBAOHPKCK { static constexpr ::std::uintptr_t rva = 0xC6A6320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FNCBAOHPKCK"; using Fn = Fn_FNCBAOHPKCK; };
    ::System::Boolean FNCBAOHPKCK(::BJHLHAGONOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFHJCJCEPJ_FNCBAOHPKCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJHLHAGONOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFHJCJCEPJ_FNCBAOHPKCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FNCBAOHPKCK(::BJHLHAGONOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HHHIIOABGNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHHIIOABGNO { static constexpr ::std::uintptr_t rva = 0xC6A6610u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HHHIIOABGNO"; using Fn = Fn_HHHIIOABGNO; };
    ::System::Void HHHIIOABGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFHJCJCEPJ_HHHIIOABGNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFHJCJCEPJ_HHHIIOABGNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHHIIOABGNO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HABMNGJJNBA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HABMNGJJNBA { static constexpr ::std::uintptr_t rva = 0xC6A6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABMNGJJNBA"; using Fn = Fn_HABMNGJJNBA; };
    ::System::Single HABMNGJJNBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFHJCJCEPJ_HABMNGJJNBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFHJCJCEPJ_HABMNGJJNBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAHNFNACDDG = ::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_NAHNFNACDDG { static constexpr ::std::uintptr_t rva = 0xC6A6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHNFNACDDG"; using Fn = Fn_NAHNFNACDDG; };
    ::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig* NAHNFNACDDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFHJCJCEPJ_NAHNFNACDDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFHJCJCEPJ_NAHNFNACDDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBDNBIIIKEG = ::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig*, const ::MethodInfo*);
    struct Hook_JBDNBIIIKEG { static constexpr ::std::uintptr_t rva = 0xC6A6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBDNBIIIKEG"; using Fn = Fn_JBDNBIIIKEG; };
    ::System::Boolean JBDNBIIIKEG(::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFHJCJCEPJ_JBDNBIIIKEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BangbooVsChenlingConditionalRandomBranchConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFHJCJCEPJ_JBDNBIIIKEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIBGIPPPNJB = ::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DIBGIPPPNJB { static constexpr ::std::uintptr_t rva = 0xC6A7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIBGIPPPNJB"; using Fn = Fn_DIBGIPPPNJB; };
    ::System::Boolean DIBGIPPPNJB(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFHJCJCEPJ_DIBGIPPPNJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFHJCJCEPJ_DIBGIPPPNJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHFHJCJCEPJ) == 0xA8, "LHFHJCJCEPJ size mismatch");
static_assert(offsetof(LHFHJCJCEPJ, IGHAHBNLIJA) == 0x88, "LHFHJCJCEPJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LHFHJCJCEPJ, FIELFLPNDAO) == 0x90, "LHFHJCJCEPJ.FIELFLPNDAO offset mismatch");
static_assert(offsetof(LHFHJCJCEPJ, MBLGADCPAHI) == 0x98, "LHFHJCJCEPJ.MBLGADCPAHI offset mismatch");
static_assert(offsetof(LHFHJCJCEPJ, ONDDPOGLOMP) == 0xA0, "LHFHJCJCEPJ.ONDDPOGLOMP offset mismatch");
static_assert(offsetof(LHFHJCJCEPJ, GNGJKHOHCOA) == 0xA4, "LHFHJCJCEPJ.GNGJKHOHCOA offset mismatch");
UNITYSDK_DIAG_POP
