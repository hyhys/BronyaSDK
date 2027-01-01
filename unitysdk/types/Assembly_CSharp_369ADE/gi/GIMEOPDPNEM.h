#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIMEOPDPNEM_KDJANOAPAFO_OFFSET UNITYSDK_OFFSET(0x174DAD70)
#define GIMEOPDPNEM_EHDCKOLNEPI_OFFSET UNITYSDK_OFFSET(0x174DAF30)
#define GIMEOPDPNEM_CAGMCJHAOMJ_OFFSET UNITYSDK_OFFSET(0x174DAFC0)

namespace offsets {
struct GIMEOPDPNEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KDJANOAPAFO = 0x174DAD70u;
    static constexpr ::std::uintptr_t kRva_EHDCKOLNEPI = 0x174DAF30u;
    static constexpr ::std::uintptr_t kRva_CAGMCJHAOMJ = 0x174DAFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIMEOPDPNEM_TypeDefinitionIndex = 87600u;
#pragma pack(push, 1)
class GIMEOPDPNEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KDJANOAPAFO = ::System::String* (*)(::RPG::Client::ActivityRealityShow::RealityShowMedalTier, ::RPG::Client::ActivityRealityShow::RealityShowMedalIconSize, const ::MethodInfo*);
    struct Hook_KDJANOAPAFO { static constexpr ::std::uintptr_t rva = 0x174DAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJANOAPAFO"; using Fn = Fn_KDJANOAPAFO; };
    static ::System::String* KDJANOAPAFO(::RPG::Client::ActivityRealityShow::RealityShowMedalTier a1, ::RPG::Client::ActivityRealityShow::RealityShowMedalIconSize a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMEOPDPNEM_KDJANOAPAFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ActivityRealityShow::RealityShowMedalTier, ::RPG::Client::ActivityRealityShow::RealityShowMedalIconSize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMEOPDPNEM_KDJANOAPAFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EHDCKOLNEPI = ::System::String* (*)(::RPG::Client::ActivityRealityShow::RealityShowMedalTier, const ::MethodInfo*);
    struct Hook_EHDCKOLNEPI { static constexpr ::std::uintptr_t rva = 0x174DAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDCKOLNEPI"; using Fn = Fn_EHDCKOLNEPI; };
    static ::System::String* EHDCKOLNEPI(::RPG::Client::ActivityRealityShow::RealityShowMedalTier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMEOPDPNEM_EHDCKOLNEPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ActivityRealityShow::RealityShowMedalTier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMEOPDPNEM_EHDCKOLNEPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CAGMCJHAOMJ = ::System::String* (*)(::RPG::Client::ActivityRealityShow::RealityShowMedalIconSize, const ::MethodInfo*);
    struct Hook_CAGMCJHAOMJ { static constexpr ::std::uintptr_t rva = 0x174DAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAGMCJHAOMJ"; using Fn = Fn_CAGMCJHAOMJ; };
    static ::System::String* CAGMCJHAOMJ(::RPG::Client::ActivityRealityShow::RealityShowMedalIconSize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMEOPDPNEM_CAGMCJHAOMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ActivityRealityShow::RealityShowMedalIconSize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMEOPDPNEM_CAGMCJHAOMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIMEOPDPNEM) == 0x10, "GIMEOPDPNEM size mismatch");
UNITYSDK_DIAG_POP
