#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_UI_SAMPLES_GRIDFIGHTSETTLETABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C0050)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct GridFightSettleTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76812u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8C0050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSettleTabViewModel_TypeDefinitionIndex = 76812u;
#pragma pack(push, 1)
class GridFightSettleTabViewModel : public ::Sofa::BaseViewModel {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8C0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_GRIDFIGHTSETTLETABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_GRIDFIGHTSETTLETABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSettleTabViewModel) == 0x20, "GridFightSettleTabViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
