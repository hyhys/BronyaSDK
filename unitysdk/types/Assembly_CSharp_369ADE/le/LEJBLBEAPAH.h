#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LEJBLBEAPAH_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0xC63D5D0)

namespace offsets {
struct LEJBLBEAPAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0xC63D5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEJBLBEAPAH_TypeDefinitionIndex = 81280u;
#pragma pack(push, 1)
class LEJBLBEAPAH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CJDNCBHLOGD = ::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::LittleGameValueCompareType, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0xC63D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    static ::System::Boolean CJDNCBHLOGD(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::LittleGameValueCompareType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJBLBEAPAH_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::LittleGameValueCompareType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJBLBEAPAH_CJDNCBHLOGD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEJBLBEAPAH) == 0x10, "LEJBLBEAPAH size mismatch");
UNITYSDK_DIAG_POP
