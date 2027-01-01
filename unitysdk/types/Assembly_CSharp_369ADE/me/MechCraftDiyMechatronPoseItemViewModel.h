#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftDiyEditItemViewModelBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONPOSEITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEABDF50)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyMechatronPoseItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84288u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABDF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiyMechatronPoseItemViewModel_TypeDefinitionIndex = 84288u;
#pragma pack(push, 1)
class MechCraftDiyMechatronPoseItemViewModel : public ::RPG::Client::MechCraft::ViewModel::MechCraftDiyEditItemViewModelBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HEFLLOIJAOF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HEFLLOIJAOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONPOSEITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEFLLOIJAOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONPOSEITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiyMechatronPoseItemViewModel) == 0x20, "MechCraftDiyMechatronPoseItemViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
