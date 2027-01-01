#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KIFJCNNALIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A82E0)
#define KIFJCNNALIL_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0xC3A7BF0)
#define KIFJCNNALIL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC3A8240)

namespace offsets {
struct KIFJCNNALIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBNDBGJLDKC = 0x10u;
    static constexpr ::std::size_t kField_CFECALPLBNP = 0x18u;
    static constexpr ::std::size_t kField_GMLENIEKBKC = 0x20u;
    static constexpr ::std::size_t kField_LCHLDHNIILN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A82E0u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0xC3A7BF0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC3A8240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIFJCNNALIL_TypeDefinitionIndex = 56502u;
#pragma pack(push, 1)
class KIFJCNNALIL : public ::Il2CppObject {
public:
    ::Il2CppList<::ANGGDDJJBKO*>* GBNDBGJLDKC; // 0x10
    ::RPG::GameCore::FixPoint CFECALPLBNP; // 0x18
    ::System::UInt32 GMLENIEKBKC; // 0x20
    ::System::UInt32 LCHLDHNIILN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFJCNNALIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFJCNNALIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, ::RPG::GameCore::RtBattleMode*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0xC3A7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(::RPG::GameCore::RtBattleMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFJCNNALIL_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtBattleMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFJCNNALIL_OHCJOIANPFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC3A8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFJCNNALIL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFJCNNALIL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIFJCNNALIL) == 0x28, "KIFJCNNALIL size mismatch");
static_assert(offsetof(KIFJCNNALIL, GBNDBGJLDKC) == 0x10, "KIFJCNNALIL.GBNDBGJLDKC offset mismatch");
static_assert(offsetof(KIFJCNNALIL, CFECALPLBNP) == 0x18, "KIFJCNNALIL.CFECALPLBNP offset mismatch");
static_assert(offsetof(KIFJCNNALIL, GMLENIEKBKC) == 0x20, "KIFJCNNALIL.GMLENIEKBKC offset mismatch");
static_assert(offsetof(KIFJCNNALIL, LCHLDHNIILN) == 0x24, "KIFJCNNALIL.LCHLDHNIILN offset mismatch");
UNITYSDK_DIAG_POP
