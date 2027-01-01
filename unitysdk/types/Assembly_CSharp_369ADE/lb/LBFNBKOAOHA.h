#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBFNBKOAOHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CAF10)
#define LBFNBKOAOHA_KCKGIPDMOAI_OFFSET UNITYSDK_OFFSET(0xC5CAFC0)
#define LBFNBKOAOHA_IBMABKBNMGB_OFFSET UNITYSDK_OFFSET(0xC5CB270)

namespace offsets {
struct LBFNBKOAOHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87565u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CAF10u;
    static constexpr ::std::uintptr_t kRva_KCKGIPDMOAI = 0xC5CAFC0u;
    static constexpr int kSlot_KCKGIPDMOAI = 4;
    static constexpr ::std::uintptr_t kRva_IBMABKBNMGB = 0xC5CB270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBFNBKOAOHA_TypeDefinitionIndex = 87565u;
#pragma pack(push, 1)
class LBFNBKOAOHA : public ::Il2CppObject {
public:
    ::FHNIKPHKIOH* FPNMIGDJBIE; // 0x10
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MINAKLCBJMO* a1, ::FHNIKPHKIOH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFNBKOAOHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFNBKOAOHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCKGIPDMOAI = ::RPG::Client::ActivityRealityShow::RealityShowBattlePauseViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_KCKGIPDMOAI { static constexpr ::std::uintptr_t rva = 0xC5CAFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KCKGIPDMOAI"; using Fn = Fn_KCKGIPDMOAI; };
    ::RPG::Client::ActivityRealityShow::RealityShowBattlePauseViewModel* KCKGIPDMOAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFNBKOAOHA_KCKGIPDMOAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowBattlePauseViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFNBKOAOHA_KCKGIPDMOAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityRealityShow::RealityShowBattlePauseViewModel* CallVirtual_KCKGIPDMOAI() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityRealityShow::RealityShowBattlePauseViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IBMABKBNMGB = ::System::UInt32 (*)(::RPG::Client::BattleGamePhase*, const ::MethodInfo*);
    struct Hook_IBMABKBNMGB { static constexpr ::std::uintptr_t rva = 0xC5CB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBMABKBNMGB"; using Fn = Fn_IBMABKBNMGB; };
    static ::System::UInt32 IBMABKBNMGB(::RPG::Client::BattleGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFNBKOAOHA_IBMABKBNMGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::BattleGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFNBKOAOHA_IBMABKBNMGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBFNBKOAOHA) == 0x20, "LBFNBKOAOHA size mismatch");
static_assert(offsetof(LBFNBKOAOHA, FPNMIGDJBIE) == 0x10, "LBFNBKOAOHA.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(LBFNBKOAOHA, JDGBDKHIEGG) == 0x18, "LBFNBKOAOHA.JDGBDKHIEGG offset mismatch");
UNITYSDK_DIAG_POP
