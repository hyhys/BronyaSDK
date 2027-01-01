#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EOKBDDNBFDN_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA56E0)
#define EOKBDDNBFDN_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0x16FA5760)
#define EOKBDDNBFDN_PJKPAPJLCGK_OFFSET UNITYSDK_OFFSET(0x16FA6760)
#define EOKBDDNBFDN_PJKPAPJLCGK_OFFSET_2 UNITYSDK_OFFSET(0x16FA67C0)
#define EOKBDDNBFDN_EDCGHHEKMAL_OFFSET UNITYSDK_OFFSET(0x16FA6390)
#define EOKBDDNBFDN_KMPPPKGMIKJ_OFFSET UNITYSDK_OFFSET(0x16FA6490)
#define EOKBDDNBFDN_KAJFEOGIMNA_OFFSET UNITYSDK_OFFSET(0x16FA5C50)
#define EOKBDDNBFDN_HGOLKBFLCMH_OFFSET UNITYSDK_OFFSET(0x16FA6210)
#define EOKBDDNBFDN_DGCCHLOKMKO_OFFSET UNITYSDK_OFFSET(0x16FA5EB0)

namespace offsets {
struct EOKBDDNBFDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82771u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA56E0u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0x16FA5760u;
    static constexpr ::std::uintptr_t kRva_PJKPAPJLCGK = 0x16FA6760u;
    static constexpr ::std::uintptr_t kRva_PJKPAPJLCGK_2 = 0x16FA67C0u;
    static constexpr ::std::uintptr_t kRva_EDCGHHEKMAL = 0x16FA6390u;
    static constexpr ::std::uintptr_t kRva_KMPPPKGMIKJ = 0x16FA6490u;
    static constexpr ::std::uintptr_t kRva_KAJFEOGIMNA = 0x16FA5C50u;
    static constexpr ::std::uintptr_t kRva_HGOLKBFLCMH = 0x16FA6210u;
    static constexpr ::std::uintptr_t kRva_DGCCHLOKMKO = 0x16FA5EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOKBDDNBFDN_TypeDefinitionIndex = 82771u;
#pragma pack(push, 1)
class EOKBDDNBFDN : public ::Il2CppObject {
public:
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLAJMFHDHNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLAJMFHDHNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKBDDNBFDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLAJMFHDHNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKBDDNBFDN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0x16FA5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::RPG::GameCore::FixPoint KHJNHDOJDDP(::RPG::GameCore::BangbooVsChenlingValueProvierConfig* a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKBDDNBFDN_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingValueProvierConfig*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKBDDNBFDN_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJKPAPJLCGK = ::System::String* (*)(void*, ::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig*, ::HKFPKFFNFLK*, const ::MethodInfo*);
    struct Hook_PJKPAPJLCGK { static constexpr ::std::uintptr_t rva = 0x16FA6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKPAPJLCGK"; using Fn = Fn_PJKPAPJLCGK; };
    ::System::String* PJKPAPJLCGK(::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* a1, ::HKFPKFFNFLK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKBDDNBFDN_PJKPAPJLCGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig*, ::HKFPKFFNFLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKBDDNBFDN_PJKPAPJLCGK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJKPAPJLCGK_2 = ::System::String* (*)(::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig*, ::BMKBCAEIOIJ*, const ::MethodInfo*);
    struct Hook_PJKPAPJLCGK_2 { static constexpr ::std::uintptr_t rva = 0x16FA67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKPAPJLCGK"; using Fn = Fn_PJKPAPJLCGK_2; };
    static ::System::String* PJKPAPJLCGK_2(::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* a1, ::BMKBCAEIOIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKBDDNBFDN_PJKPAPJLCGK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig*, ::BMKBCAEIOIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKBDDNBFDN_PJKPAPJLCGK_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDCGHHEKMAL = ::RPG::GameCore::FixPoint (*)(::System::String*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_EDCGHHEKMAL { static constexpr ::std::uintptr_t rva = 0x16FA6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDCGHHEKMAL"; using Fn = Fn_EDCGHHEKMAL; };
    static ::RPG::GameCore::FixPoint EDCGHHEKMAL(::System::String* a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKBDDNBFDN_EDCGHHEKMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::String*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKBDDNBFDN_EDCGHHEKMAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KMPPPKGMIKJ = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingPositionAxis, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_KMPPPKGMIKJ { static constexpr ::std::uintptr_t rva = 0x16FA6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMPPPKGMIKJ"; using Fn = Fn_KMPPPKGMIKJ; };
    ::RPG::GameCore::FixPoint KMPPPKGMIKJ(::RPG::GameCore::BangbooVsChenlingPositionAxis a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKBDDNBFDN_KMPPPKGMIKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingPositionAxis, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKBDDNBFDN_KMPPPKGMIKJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAJFEOGIMNA = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_KAJFEOGIMNA { static constexpr ::std::uintptr_t rva = 0x16FA5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJFEOGIMNA"; using Fn = Fn_KAJFEOGIMNA; };
    ::RPG::GameCore::FixPoint KAJFEOGIMNA(::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig* a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKBDDNBFDN_KAJFEOGIMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingExpressionValueProviderConfig*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKBDDNBFDN_KAJFEOGIMNA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HGOLKBFLCMH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingTakenHealthDamageValueProviderConfig*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_HGOLKBFLCMH { static constexpr ::std::uintptr_t rva = 0x16FA6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOLKBFLCMH"; using Fn = Fn_HGOLKBFLCMH; };
    ::RPG::GameCore::FixPoint HGOLKBFLCMH(::RPG::GameCore::BangbooVsChenlingTakenHealthDamageValueProviderConfig* a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKBDDNBFDN_HGOLKBFLCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::BangbooVsChenlingTakenHealthDamageValueProviderConfig*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKBDDNBFDN_HGOLKBFLCMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DGCCHLOKMKO = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook_DGCCHLOKMKO { static constexpr ::std::uintptr_t rva = 0x16FA5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCCHLOKMKO"; using Fn = Fn_DGCCHLOKMKO; };
    ::RPG::GameCore::FixPoint DGCCHLOKMKO(::System::UInt32 a1, ::HKFPKFFNFLK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKBDDNBFDN_DGCCHLOKMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKBDDNBFDN_DGCCHLOKMKO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOKBDDNBFDN) == 0x18, "EOKBDDNBFDN size mismatch");
static_assert(offsetof(EOKBDDNBFDN, ALMIHDCMPHG) == 0x10, "EOKBDDNBFDN.ALMIHDCMPHG offset mismatch");
UNITYSDK_DIAG_POP
