#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEKHDNHOACK_CTOR_OFFSET UNITYSDK_OFFSET(0xC911050)
#define MEKHDNHOACK_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xC911060)
#define MEKHDNHOACK_OJDJKEELHLM_OFFSET UNITYSDK_OFFSET(0xC911110)
#define MEKHDNHOACK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC911170)
#define MEKHDNHOACK_MBOMDOAMNHP_OFFSET UNITYSDK_OFFSET(0xC9111C0)
#define MEKHDNHOACK_KHKDHMEPCOD_OFFSET UNITYSDK_OFFSET(0xC911300)
#define MEKHDNHOACK_GFKBECOKJGJ_OFFSET UNITYSDK_OFFSET(0xC9113B0)
#define MEKHDNHOACK_ICGKNBBECAN_OFFSET UNITYSDK_OFFSET(0xC911270)
#define MEKHDNHOACK_DGLFAJAPCGK_OFFSET UNITYSDK_OFFSET(0xC911460)
#define MEKHDNHOACK_GFFMFLOHHFC_OFFSET UNITYSDK_OFFSET(0xC911740)
#define MEKHDNHOACK_HNJHBGPIMNJ_OFFSET UNITYSDK_OFFSET(0xC9115D0)
#define MEKHDNHOACK_HIFBDDLLFIE_OFFSET UNITYSDK_OFFSET(0xC9117C0)

namespace offsets {
struct MEKHDNHOACK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71831u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DILFEODGLCM = 0x10u;
    static constexpr ::std::size_t kField_CCAHGFIABKE = 0x18u;
    static constexpr ::std::size_t kField_ICKHCACDNCA = 0x20u;
    static constexpr ::std::size_t kField_MDDOCJDNCBD = 0x28u;
    static constexpr ::std::size_t kField_MKMGEOHKDFK = 0x29u;
    static constexpr ::std::size_t kField_CEMAGGCKKNJ = 0x2Au;
    static constexpr ::std::size_t kField_CHOCLEANHKO = 0x2Cu;
    static constexpr ::std::size_t kField_MBGCCPNGBKI = 0x30u;
    static constexpr ::std::size_t kField_NIDMBGNAKIM = 0x31u;
    static constexpr ::std::size_t kField_EMFANICDCMF = 0x34u;
    static constexpr ::std::size_t kField_EPHNGKLGMPD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC911050u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xC911060u;
    static constexpr ::std::uintptr_t kRva_OJDJKEELHLM = 0xC911110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC911170u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MBOMDOAMNHP = 0xC9111C0u;
    static constexpr int kSlot_MBOMDOAMNHP = 4;
    static constexpr ::std::uintptr_t kRva_KHKDHMEPCOD = 0xC911300u;
    static constexpr int kSlot_KHKDHMEPCOD = 5;
    static constexpr ::std::uintptr_t kRva_GFKBECOKJGJ = 0xC9113B0u;
    static constexpr int kSlot_GFKBECOKJGJ = 6;
    static constexpr ::std::uintptr_t kRva_ICGKNBBECAN = 0xC911270u;
    static constexpr ::std::uintptr_t kRva_DGLFAJAPCGK = 0xC911460u;
    static constexpr ::std::uintptr_t kRva_GFFMFLOHHFC = 0xC911740u;
    static constexpr ::std::uintptr_t kRva_HNJHBGPIMNJ = 0xC9115D0u;
    static constexpr ::std::uintptr_t kRva_HIFBDDLLFIE = 0xC9117C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEKHDNHOACK_TypeDefinitionIndex = 71831u;
#pragma pack(push, 1)
class MEKHDNHOACK : public ::Il2CppObject {
public:
    ::ACGKMEPLIBJ* DILFEODGLCM; // 0x10
    ::RPG::Client::InflatableFighterPuzzleBoard* CCAHGFIABKE; // 0x18
    ::ACGKMEPLIBJ* ICKHCACDNCA; // 0x20
    ::System::Boolean MDDOCJDNCBD; // 0x28
    ::System::Boolean MKMGEOHKDFK; // 0x29
    ::System::Boolean CEMAGGCKKNJ; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Int32 CHOCLEANHKO; // 0x2C
    ::System::Boolean MBGCCPNGBKI; // 0x30
    ::System::Boolean NIDMBGNAKIM; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single EMFANICDCMF; // 0x34
    ::System::Single EPHNGKLGMPD; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::InflatableFighterPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC911050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::InflatableFighterPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::InflatableFighterPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::ACGKMEPLIBJ*, ::ACGKMEPLIBJ*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xC911060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::ACGKMEPLIBJ* a1, ::ACGKMEPLIBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACGKMEPLIBJ*, ::ACGKMEPLIBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJDJKEELHLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJDJKEELHLM { static constexpr ::std::uintptr_t rva = 0xC911110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDJKEELHLM"; using Fn = Fn_OJDJKEELHLM; };
    ::System::Void OJDJKEELHLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_OJDJKEELHLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_OJDJKEELHLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC911170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MBOMDOAMNHP = ::RPG::Client::EInflateIntent (*)(void*, const ::MethodInfo*);
    struct Hook_MBOMDOAMNHP { static constexpr ::std::uintptr_t rva = 0xC9111C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBOMDOAMNHP"; using Fn = Fn_MBOMDOAMNHP; };
    ::RPG::Client::EInflateIntent MBOMDOAMNHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_MBOMDOAMNHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EInflateIntent (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_MBOMDOAMNHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EInflateIntent CallVirtual_MBOMDOAMNHP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EInflateIntent>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHKDHMEPCOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHKDHMEPCOD { static constexpr ::std::uintptr_t rva = 0xC911300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHKDHMEPCOD"; using Fn = Fn_KHKDHMEPCOD; };
    ::System::Boolean KHKDHMEPCOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_KHKDHMEPCOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_KHKDHMEPCOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KHKDHMEPCOD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GFKBECOKJGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GFKBECOKJGJ { static constexpr ::std::uintptr_t rva = 0xC9113B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GFKBECOKJGJ"; using Fn = Fn_GFKBECOKJGJ; };
    ::System::Boolean GFKBECOKJGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_GFKBECOKJGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_GFKBECOKJGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GFKBECOKJGJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ICGKNBBECAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICGKNBBECAN { static constexpr ::std::uintptr_t rva = 0xC911270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGKNBBECAN"; using Fn = Fn_ICGKNBBECAN; };
    ::System::Void ICGKNBBECAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_ICGKNBBECAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_ICGKNBBECAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGLFAJAPCGK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DGLFAJAPCGK { static constexpr ::std::uintptr_t rva = 0xC911460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGLFAJAPCGK"; using Fn = Fn_DGLFAJAPCGK; };
    ::System::Void DGLFAJAPCGK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_DGLFAJAPCGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_DGLFAJAPCGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFFMFLOHHFC = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GFFMFLOHHFC { static constexpr ::std::uintptr_t rva = 0xC911740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFFMFLOHHFC"; using Fn = Fn_GFFMFLOHHFC; };
    ::System::Void GFFMFLOHHFC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_GFFMFLOHHFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_GFFMFLOHHFC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNJHBGPIMNJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HNJHBGPIMNJ { static constexpr ::std::uintptr_t rva = 0xC9115D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJHBGPIMNJ"; using Fn = Fn_HNJHBGPIMNJ; };
    ::System::Void HNJHBGPIMNJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_HNJHBGPIMNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_HNJHBGPIMNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIFBDDLLFIE = ::System::Boolean (*)(::OELKAFALAFH__EWindowType, const ::MethodInfo*);
    struct Hook_HIFBDDLLFIE { static constexpr ::std::uintptr_t rva = 0xC9117C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFBDDLLFIE"; using Fn = Fn_HIFBDDLLFIE; };
    static ::System::Boolean HIFBDDLLFIE(::OELKAFALAFH__EWindowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKHDNHOACK_HIFBDDLLFIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OELKAFALAFH__EWindowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKHDNHOACK_HIFBDDLLFIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEKHDNHOACK) == 0x40, "MEKHDNHOACK size mismatch");
static_assert(offsetof(MEKHDNHOACK, DILFEODGLCM) == 0x10, "MEKHDNHOACK.DILFEODGLCM offset mismatch");
static_assert(offsetof(MEKHDNHOACK, CCAHGFIABKE) == 0x18, "MEKHDNHOACK.CCAHGFIABKE offset mismatch");
static_assert(offsetof(MEKHDNHOACK, ICKHCACDNCA) == 0x20, "MEKHDNHOACK.ICKHCACDNCA offset mismatch");
static_assert(offsetof(MEKHDNHOACK, MDDOCJDNCBD) == 0x28, "MEKHDNHOACK.MDDOCJDNCBD offset mismatch");
static_assert(offsetof(MEKHDNHOACK, MKMGEOHKDFK) == 0x29, "MEKHDNHOACK.MKMGEOHKDFK offset mismatch");
static_assert(offsetof(MEKHDNHOACK, CEMAGGCKKNJ) == 0x2A, "MEKHDNHOACK.CEMAGGCKKNJ offset mismatch");
static_assert(offsetof(MEKHDNHOACK, CHOCLEANHKO) == 0x2C, "MEKHDNHOACK.CHOCLEANHKO offset mismatch");
static_assert(offsetof(MEKHDNHOACK, MBGCCPNGBKI) == 0x30, "MEKHDNHOACK.MBGCCPNGBKI offset mismatch");
static_assert(offsetof(MEKHDNHOACK, NIDMBGNAKIM) == 0x31, "MEKHDNHOACK.NIDMBGNAKIM offset mismatch");
static_assert(offsetof(MEKHDNHOACK, EMFANICDCMF) == 0x34, "MEKHDNHOACK.EMFANICDCMF offset mismatch");
static_assert(offsetof(MEKHDNHOACK, EPHNGKLGMPD) == 0x38, "MEKHDNHOACK.EPHNGKLGMPD offset mismatch");
UNITYSDK_DIAG_POP
