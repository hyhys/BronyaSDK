#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_FATEMATHHELPER_FIXPOINT2PERCENTAGEINT_OFFSET UNITYSDK_OFFSET(0xE204750)

namespace RPG::Client {
namespace offsets {
struct FateMathHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66658u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FixPoint2PercentageInt = 0xE204750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateMathHelper_TypeDefinitionIndex = 66658u;
#pragma pack(push, 1)
class FateMathHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FixPoint2PercentageInt = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FixPoint2PercentageInt { static constexpr ::std::uintptr_t rva = 0xE204750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixPoint2PercentageInt"; using Fn = Fn_FixPoint2PercentageInt; };
    static ::System::Int32 FixPoint2PercentageInt(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEMATHHELPER_FIXPOINT2PERCENTAGEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEMATHHELPER_FIXPOINT2PERCENTAGEINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateMathHelper) == 0x10, "FateMathHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
