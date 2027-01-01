#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AMABLEIDDAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1708B6F0)
#define AMABLEIDDAP_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0x1708B730)
#define AMABLEIDDAP_JDHBJCNLGGG_OFFSET UNITYSDK_OFFSET(0x1708B980)

namespace offsets {
struct AMABLEIDDAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82696u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBLGADCPAHI = 0x10u;
    static constexpr ::std::size_t kField_LPCDHEMDNEL = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x70u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708B6F0u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0x1708B730u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
    static constexpr ::std::uintptr_t kRva_JDHBJCNLGGG = 0x1708B980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMABLEIDDAP_TypeDefinitionIndex = 82696u;
#pragma pack(push, 1)
class AMABLEIDDAP : public ::NAJJJACIAHJ {
public:
    ::EOKBDDNBFDN* MBLGADCPAHI; // 0x10
    ::HKFPKFFNFLK LPCDHEMDNEL; // 0x18
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* HBDJCFFDGDD; // 0x70
    ::System::Boolean HKOPHLNFBIO; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOKBDDNBFDN* a1, ::HKFPKFFNFLK a2, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMABLEIDDAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMABLEIDDAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0x1708B730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMABLEIDDAP_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMABLEIDDAP_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JDHBJCNLGGG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_JDHBJCNLGGG { static constexpr ::std::uintptr_t rva = 0x1708B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHBJCNLGGG"; using Fn = Fn_JDHBJCNLGGG; };
    ::RPG::GameCore::FixPoint JDHBJCNLGGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMABLEIDDAP_JDHBJCNLGGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMABLEIDDAP_JDHBJCNLGGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMABLEIDDAP) == 0x80, "AMABLEIDDAP size mismatch");
static_assert(offsetof(AMABLEIDDAP, MBLGADCPAHI) == 0x10, "AMABLEIDDAP.MBLGADCPAHI offset mismatch");
static_assert(offsetof(AMABLEIDDAP, LPCDHEMDNEL) == 0x18, "AMABLEIDDAP.LPCDHEMDNEL offset mismatch");
static_assert(offsetof(AMABLEIDDAP, HBDJCFFDGDD) == 0x70, "AMABLEIDDAP.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(AMABLEIDDAP, HKOPHLNFBIO) == 0x78, "AMABLEIDDAP.HKOPHLNFBIO offset mismatch");
UNITYSDK_DIAG_POP
