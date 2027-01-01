#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SummonerEnergyBarType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AFICLLPMPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA8220)
#define AFICLLPMPJO_PGCBPNFMBGH_OFFSET UNITYSDK_OFFSET(0xDAA78B0)
#define AFICLLPMPJO_HJLIFHJKBFH_OFFSET UNITYSDK_OFFSET(0xDAA7950)
#define AFICLLPMPJO_BPBEFINJCGD_OFFSET UNITYSDK_OFFSET(0xDAA7BB0)
#define AFICLLPMPJO_AKCMJCKNKIL_OFFSET UNITYSDK_OFFSET(0xDAA7C50)
#define AFICLLPMPJO_JGACMHLOJCM_OFFSET UNITYSDK_OFFSET(0xDAA7EB0)
#define AFICLLPMPJO_NIGEHHOLLNN_OFFSET UNITYSDK_OFFSET(0xDAA7DB0)
#define AFICLLPMPJO_CLPEGMMFBPJ_OFFSET UNITYSDK_OFFSET(0xDAA7AB0)
#define AFICLLPMPJO_MDJNABOGGEJ_OFFSET UNITYSDK_OFFSET(0xDAA7FD0)
#define AFICLLPMPJO_FKNKMOFOODM_OFFSET UNITYSDK_OFFSET(0xDAA8190)
#define AFICLLPMPJO_DOLMNBOKCLJ_OFFSET UNITYSDK_OFFSET(0xDAA7EC0)

namespace offsets {
struct AFICLLPMPJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59238u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEPLINKFOHN = 0x10u;
    static constexpr ::std::size_t kField_HOEEFFGDHOI = 0x18u;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x20u;
    static constexpr ::std::size_t kField_JJOBGHGHNPJ = 0x28u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x30u;
    static constexpr ::std::size_t kField_OPFMFGGBAKC = 0x34u;
    static constexpr ::std::size_t kField_PEBAJGKDIMJ = 0x38u;
    static constexpr ::std::size_t kField_INCEFOJNNNF = 0x40u;
    static constexpr ::std::size_t kField_KDGNDNJBIOE = 0x48u;
    static constexpr ::std::size_t kField_JADMAPDKLKL = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA8220u;
    static constexpr ::std::uintptr_t kRva_PGCBPNFMBGH = 0xDAA78B0u;
    static constexpr ::std::uintptr_t kRva_HJLIFHJKBFH = 0xDAA7950u;
    static constexpr ::std::uintptr_t kRva_BPBEFINJCGD = 0xDAA7BB0u;
    static constexpr ::std::uintptr_t kRva_AKCMJCKNKIL = 0xDAA7C50u;
    static constexpr ::std::uintptr_t kRva_JGACMHLOJCM = 0xDAA7EB0u;
    static constexpr ::std::uintptr_t kRva_NIGEHHOLLNN = 0xDAA7DB0u;
    static constexpr ::std::uintptr_t kRva_CLPEGMMFBPJ = 0xDAA7AB0u;
    static constexpr ::std::uintptr_t kRva_MDJNABOGGEJ = 0xDAA7FD0u;
    static constexpr ::std::uintptr_t kRva_FKNKMOFOODM = 0xDAA8190u;
    static constexpr ::std::uintptr_t kRva_DOLMNBOKCLJ = 0xDAA7EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFICLLPMPJO_TypeDefinitionIndex = 59238u;
#pragma pack(push, 1)
class AFICLLPMPJO : public ::Il2CppObject {
public:
    ::RPG::GameCore::DotBarTypeConfig* CEPLINKFOHN; // 0x10
    ::RPG::GameCore::NumBarTypeConfig* HOEEFFGDHOI; // 0x18
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x20
    ::RPG::GameCore::ProgressBarTypeConfig* JJOBGHGHNPJ; // 0x28
    ::System::Boolean CAGCHKJHMPD; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::SummonerEnergyBarType OPFMFGGBAKC; // 0x34
    ::RPG::GameCore::FixPoint PEBAJGKDIMJ; // 0x38
    ::RPG::GameCore::FixPoint INCEFOJNNNF; // 0x40
    ::System::Int32 KDGNDNJBIOE; // 0x48
    ::System::Int32 JADMAPDKLKL; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCBPNFMBGH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBPNFMBGH { static constexpr ::std::uintptr_t rva = 0xDAA78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBPNFMBGH"; using Fn = Fn_PGCBPNFMBGH; };
    ::System::Int32 PGCBPNFMBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_PGCBPNFMBGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_PGCBPNFMBGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJLIFHJKBFH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HJLIFHJKBFH { static constexpr ::std::uintptr_t rva = 0xDAA7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLIFHJKBFH"; using Fn = Fn_HJLIFHJKBFH; };
    ::System::Void HJLIFHJKBFH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_HJLIFHJKBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_HJLIFHJKBFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPBEFINJCGD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPBEFINJCGD { static constexpr ::std::uintptr_t rva = 0xDAA7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBEFINJCGD"; using Fn = Fn_BPBEFINJCGD; };
    ::System::Int32 BPBEFINJCGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_BPBEFINJCGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_BPBEFINJCGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKCMJCKNKIL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AKCMJCKNKIL { static constexpr ::std::uintptr_t rva = 0xDAA7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCMJCKNKIL"; using Fn = Fn_AKCMJCKNKIL; };
    ::System::Void AKCMJCKNKIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_AKCMJCKNKIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_AKCMJCKNKIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGACMHLOJCM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JGACMHLOJCM { static constexpr ::std::uintptr_t rva = 0xDAA7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGACMHLOJCM"; using Fn = Fn_JGACMHLOJCM; };
    ::System::Int32 JGACMHLOJCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_JGACMHLOJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_JGACMHLOJCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIGEHHOLLNN = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NIGEHHOLLNN { static constexpr ::std::uintptr_t rva = 0xDAA7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIGEHHOLLNN"; using Fn = Fn_NIGEHHOLLNN; };
    ::System::Void NIGEHHOLLNN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_NIGEHHOLLNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_NIGEHHOLLNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLPEGMMFBPJ = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CLPEGMMFBPJ { static constexpr ::std::uintptr_t rva = 0xDAA7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPEGMMFBPJ"; using Fn = Fn_CLPEGMMFBPJ; };
    ::System::Void CLPEGMMFBPJ(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_CLPEGMMFBPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_CLPEGMMFBPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDJNABOGGEJ = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MDJNABOGGEJ { static constexpr ::std::uintptr_t rva = 0xDAA7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDJNABOGGEJ"; using Fn = Fn_MDJNABOGGEJ; };
    ::System::Void MDJNABOGGEJ(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_MDJNABOGGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_MDJNABOGGEJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKNKMOFOODM = ::System::Void (*)(void*, ::AFICLLPMPJO*, const ::MethodInfo*);
    struct Hook_FKNKMOFOODM { static constexpr ::std::uintptr_t rva = 0xDAA8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKNKMOFOODM"; using Fn = Fn_FKNKMOFOODM; };
    ::System::Void FKNKMOFOODM(::AFICLLPMPJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_FKNKMOFOODM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFICLLPMPJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_FKNKMOFOODM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOLMNBOKCLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOLMNBOKCLJ { static constexpr ::std::uintptr_t rva = 0xDAA7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOLMNBOKCLJ"; using Fn = Fn_DOLMNBOKCLJ; };
    ::System::Void DOLMNBOKCLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFICLLPMPJO_DOLMNBOKCLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFICLLPMPJO_DOLMNBOKCLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFICLLPMPJO) == 0x50, "AFICLLPMPJO size mismatch");
static_assert(offsetof(AFICLLPMPJO, CEPLINKFOHN) == 0x10, "AFICLLPMPJO.CEPLINKFOHN offset mismatch");
static_assert(offsetof(AFICLLPMPJO, HOEEFFGDHOI) == 0x18, "AFICLLPMPJO.HOEEFFGDHOI offset mismatch");
static_assert(offsetof(AFICLLPMPJO, OFHDAHHPNPJ) == 0x20, "AFICLLPMPJO.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(AFICLLPMPJO, JJOBGHGHNPJ) == 0x28, "AFICLLPMPJO.JJOBGHGHNPJ offset mismatch");
static_assert(offsetof(AFICLLPMPJO, CAGCHKJHMPD) == 0x30, "AFICLLPMPJO.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(AFICLLPMPJO, OPFMFGGBAKC) == 0x34, "AFICLLPMPJO.OPFMFGGBAKC offset mismatch");
static_assert(offsetof(AFICLLPMPJO, PEBAJGKDIMJ) == 0x38, "AFICLLPMPJO.PEBAJGKDIMJ offset mismatch");
static_assert(offsetof(AFICLLPMPJO, INCEFOJNNNF) == 0x40, "AFICLLPMPJO.INCEFOJNNNF offset mismatch");
static_assert(offsetof(AFICLLPMPJO, KDGNDNJBIOE) == 0x48, "AFICLLPMPJO.KDGNDNJBIOE offset mismatch");
static_assert(offsetof(AFICLLPMPJO, JADMAPDKLKL) == 0x4C, "AFICLLPMPJO.JADMAPDKLKL offset mismatch");
UNITYSDK_DIAG_POP
