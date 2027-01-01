#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxCostCalculateResult.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxCostExchangeRatio.h"

#define EJOMCEBMHPA_CTOR_OFFSET UNITYSDK_OFFSET(0x16EFE860)
#define EJOMCEBMHPA_DFOFGONIDNM_OFFSET UNITYSDK_OFFSET(0x16EFE880)
#define EJOMCEBMHPA_DFACNDFPDHK_OFFSET UNITYSDK_OFFSET(0x16EFE8C0)

namespace offsets {
struct EJOMCEBMHPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78514u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCBGDLHMMHN = 0x10u;
    static constexpr ::std::size_t kField_KPDHEKMAFOA = 0x18u;
    static constexpr ::std::size_t kField_OJPOMMLGJMI = 0x20u;
    static constexpr ::std::size_t kField_BFPOCEDAOMA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EFE860u;
    static constexpr ::std::uintptr_t kRva_DFOFGONIDNM = 0x16EFE880u;
    static constexpr ::std::uintptr_t kRva_DFACNDFPDHK = 0x16EFE8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJOMCEBMHPA_TypeDefinitionIndex = 78514u;
#pragma pack(push, 1)
class EJOMCEBMHPA : public ::Il2CppObject {
public:
    ::AGADOMHIAHE* HCBGDLHMMHN; // 0x10
    ::AGADOMHIAHE* KPDHEKMAFOA; // 0x18
    ::AGADOMHIAHE* OJPOMMLGJMI; // 0x20
    ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio BFPOCEDAOMA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AGADOMHIAHE*, ::AGADOMHIAHE*, ::AGADOMHIAHE*, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EFE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AGADOMHIAHE* a1, ::AGADOMHIAHE* a2, ::AGADOMHIAHE* a3, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOMCEBMHPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGADOMHIAHE*, ::AGADOMHIAHE*, ::AGADOMHIAHE*, ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOMCEBMHPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DFOFGONIDNM = ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio (*)(void*, const ::MethodInfo*);
    struct Hook_DFOFGONIDNM { static constexpr ::std::uintptr_t rva = 0x16EFE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFOFGONIDNM"; using Fn = Fn_DFOFGONIDNM; };
    ::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio DFOFGONIDNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOMCEBMHPA_DFOFGONIDNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::BlindBoxCostExchangeRatio (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOMCEBMHPA_DFOFGONIDNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFACNDFPDHK = ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DFACNDFPDHK { static constexpr ::std::uintptr_t rva = 0x16EFE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFACNDFPDHK"; using Fn = Fn_DFACNDFPDHK; };
    ::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult DFACNDFPDHK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOMCEBMHPA_DFACNDFPDHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::BlindBoxCostCalculateResult (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOMCEBMHPA_DFACNDFPDHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJOMCEBMHPA) == 0x30, "EJOMCEBMHPA size mismatch");
static_assert(offsetof(EJOMCEBMHPA, HCBGDLHMMHN) == 0x10, "EJOMCEBMHPA.HCBGDLHMMHN offset mismatch");
static_assert(offsetof(EJOMCEBMHPA, KPDHEKMAFOA) == 0x18, "EJOMCEBMHPA.KPDHEKMAFOA offset mismatch");
static_assert(offsetof(EJOMCEBMHPA, OJPOMMLGJMI) == 0x20, "EJOMCEBMHPA.OJPOMMLGJMI offset mismatch");
static_assert(offsetof(EJOMCEBMHPA, BFPOCEDAOMA) == 0x28, "EJOMCEBMHPA.BFPOCEDAOMA offset mismatch");
UNITYSDK_DIAG_POP
