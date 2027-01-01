#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingStatType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD975A30)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDevelopResultValueUpToastViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87469u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoostLevel = 0x10u;
    static constexpr ::std::size_t kField_ResultText = 0x18u;
    static constexpr ::std::size_t kField_StatType = 0x28u;
    static constexpr ::std::size_t kField_DeltaValue = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD975A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDevelopResultValueUpToastViewModel_TypeDefinitionIndex = 87469u;
#pragma pack(push, 1)
class B51RacingCarDevelopResultValueUpToastViewModel : public ::Il2CppObject {
public:
    ::System::UInt32 BoostLevel; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID ResultText; // 0x18
    ::RPG::GameCore::B51RacingStatType StatType; // 0x28
    ::System::UInt32 DeltaValue; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD975A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPRESULTVALUEUPTOASTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDevelopResultValueUpToastViewModel) == 0x30, "B51RacingCarDevelopResultValueUpToastViewModel size mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastViewModel, BoostLevel) == 0x10, "B51RacingCarDevelopResultValueUpToastViewModel.BoostLevel offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastViewModel, ResultText) == 0x18, "B51RacingCarDevelopResultValueUpToastViewModel.ResultText offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastViewModel, StatType) == 0x28, "B51RacingCarDevelopResultValueUpToastViewModel.StatType offset mismatch");
static_assert(offsetof(B51RacingCarDevelopResultValueUpToastViewModel, DeltaValue) == 0x2C, "B51RacingCarDevelopResultValueUpToastViewModel.DeltaValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
