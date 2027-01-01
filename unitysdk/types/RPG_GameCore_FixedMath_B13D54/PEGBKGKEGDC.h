#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define PEGBKGKEGDC_GBMNPHELINJ_OFFSET UNITYSDK_OFFSET(0x3EDDCC0)
#define PEGBKGKEGDC_JKPIANMFEMO_OFFSET UNITYSDK_OFFSET(0x1D30)
#define PEGBKGKEGDC_NLOPAOJDOAG_OFFSET UNITYSDK_OFFSET(0x1D40)
#define PEGBKGKEGDC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3EDDCD0)
#define PEGBKGKEGDC_MCEPPPJPEGG_OFFSET UNITYSDK_OFFSET(0x1D30)
#define PEGBKGKEGDC_EICEIEHKMBB_OFFSET UNITYSDK_OFFSET(0x3EDDCF0)

namespace offsets {
struct PEGBKGKEGDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIPJPGOLEJH = 0x0u;
    static constexpr ::std::size_t kField_OCMIKFFIAIN = 0x8u;
    static constexpr ::std::uintptr_t kRva_GBMNPHELINJ = 0x3EDDCC0u;
    static constexpr ::std::uintptr_t kRva_JKPIANMFEMO = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_NLOPAOJDOAG = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3EDDCD0u;
    static constexpr ::std::uintptr_t kRva_MCEPPPJPEGG = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_EICEIEHKMBB = 0x3EDDCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEGBKGKEGDC_TypeDefinitionIndex = 10078u;
#pragma pack(push, 1)
struct PEGBKGKEGDC {
    ::System::Int64 KIPJPGOLEJH; // 0x0
    ::RPG::GameCore::FixPoint OCMIKFFIAIN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GBMNPHELINJ = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GBMNPHELINJ { static constexpr ::std::uintptr_t rva = 0x3EDDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMNPHELINJ"; using Fn = Fn_GBMNPHELINJ; };
    ::System::Void GBMNPHELINJ(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGBKGKEGDC_GBMNPHELINJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGBKGKEGDC_GBMNPHELINJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKPIANMFEMO = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_JKPIANMFEMO { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKPIANMFEMO"; using Fn = Fn_JKPIANMFEMO; };
    ::System::Int64 JKPIANMFEMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGBKGKEGDC_JKPIANMFEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGBKGKEGDC_JKPIANMFEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLOPAOJDOAG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_NLOPAOJDOAG { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLOPAOJDOAG"; using Fn = Fn_NLOPAOJDOAG; };
    ::RPG::GameCore::FixPoint NLOPAOJDOAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGBKGKEGDC_NLOPAOJDOAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGBKGKEGDC_NLOPAOJDOAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3EDDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGBKGKEGDC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGBKGKEGDC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCEPPPJPEGG = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_MCEPPPJPEGG { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCEPPPJPEGG"; using Fn = Fn_MCEPPPJPEGG; };
    ::System::Int64 MCEPPPJPEGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGBKGKEGDC_MCEPPPJPEGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGBKGKEGDC_MCEPPPJPEGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EICEIEHKMBB = ::System::Decimal (*)(void*, const ::MethodInfo*);
    struct Hook_EICEIEHKMBB { static constexpr ::std::uintptr_t rva = 0x3EDDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICEIEHKMBB"; using Fn = Fn_EICEIEHKMBB; };
    ::System::Decimal EICEIEHKMBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGBKGKEGDC_EICEIEHKMBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGBKGKEGDC_EICEIEHKMBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEGBKGKEGDC) == 0x10, "PEGBKGKEGDC size mismatch");
static_assert(offsetof(PEGBKGKEGDC, KIPJPGOLEJH) == 0x0, "PEGBKGKEGDC.KIPJPGOLEJH offset mismatch");
static_assert(offsetof(PEGBKGKEGDC, OCMIKFFIAIN) == 0x8, "PEGBKGKEGDC.OCMIKFFIAIN offset mismatch");
UNITYSDK_DIAG_POP
