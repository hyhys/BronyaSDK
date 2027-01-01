#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHAUTILS_ISCUMULATIVECONSUMPTIONEXEIDOLONRECOMMENDPOOL_OFFSET UNITYSDK_OFFSET(0xE3B30C0)
#define RPG_CLIENT_GACHAUTILS_GOTOCUMULATIVECONSUMPTIONEXEIDOLONRECOMMENDPAGE_OFFSET UNITYSDK_OFFSET(0xE3B3160)

namespace RPG::Client {
namespace offsets {
struct GachaUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66958u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsCumulativeConsumptionExEidolonRecommendPool = 0xE3B30C0u;
    static constexpr ::std::uintptr_t kRva_GotoCumulativeConsumptionExEidolonRecommendPage = 0xE3B3160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaUtils_TypeDefinitionIndex = 66958u;
#pragma pack(push, 1)
class GachaUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::GachaUtils__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsCumulativeConsumptionExEidolonRecommendPool = ::System::Boolean (*)(::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*);
    struct Hook_IsCumulativeConsumptionExEidolonRecommendPool { static constexpr ::std::uintptr_t rva = 0xE3B30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCumulativeConsumptionExEidolonRecommendPool"; using Fn = Fn_IsCumulativeConsumptionExEidolonRecommendPool; };
    static ::System::Boolean IsCumulativeConsumptionExEidolonRecommendPool(::RPG::Client::BaseGachaPoolData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAUTILS_ISCUMULATIVECONSUMPTIONEXEIDOLONRECOMMENDPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAUTILS_ISCUMULATIVECONSUMPTIONEXEIDOLONRECOMMENDPOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GotoCumulativeConsumptionExEidolonRecommendPage = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GotoCumulativeConsumptionExEidolonRecommendPage { static constexpr ::std::uintptr_t rva = 0xE3B3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoCumulativeConsumptionExEidolonRecommendPage"; using Fn = Fn_GotoCumulativeConsumptionExEidolonRecommendPage; };
    static ::System::Void GotoCumulativeConsumptionExEidolonRecommendPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAUTILS_GOTOCUMULATIVECONSUMPTIONEXEIDOLONRECOMMENDPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAUTILS_GOTOCUMULATIVECONSUMPTIONEXEIDOLONRECOMMENDPAGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaUtils) == 0x10, "GachaUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
