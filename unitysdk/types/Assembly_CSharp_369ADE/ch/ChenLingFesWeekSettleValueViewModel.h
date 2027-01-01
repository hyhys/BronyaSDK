#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEVALUEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD1C070)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesWeekSettleValueViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86847u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Score = 0x20u;
    static constexpr ::std::size_t kField_Star = 0x24u;
    static constexpr ::std::size_t kField_IsShowStar = 0x28u;
    static constexpr ::std::size_t kField_TotalStar = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD1C070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesWeekSettleValueViewModel_TypeDefinitionIndex = 86847u;
#pragma pack(push, 1)
class ChenLingFesWeekSettleValueViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::Int32 Score; // 0x20
    ::System::Int32 Star; // 0x24
    ::System::Boolean IsShowStar; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 TotalStar; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD1C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEVALUEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESWEEKSETTLEVALUEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesWeekSettleValueViewModel) == 0x30, "ChenLingFesWeekSettleValueViewModel size mismatch");
static_assert(offsetof(ChenLingFesWeekSettleValueViewModel, Score) == 0x20, "ChenLingFesWeekSettleValueViewModel.Score offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleValueViewModel, Star) == 0x24, "ChenLingFesWeekSettleValueViewModel.Star offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleValueViewModel, IsShowStar) == 0x28, "ChenLingFesWeekSettleValueViewModel.IsShowStar offset mismatch");
static_assert(offsetof(ChenLingFesWeekSettleValueViewModel, TotalStar) == 0x2C, "ChenLingFesWeekSettleValueViewModel.TotalStar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
