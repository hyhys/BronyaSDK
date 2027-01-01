#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCC180)

namespace RPG::Client::DirectDeliveryNotice {
namespace offsets {
struct DirectDeliveryAvatarRewardToastViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85949u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarInfo = 0x18u;
    static constexpr ::std::size_t kField_OnBtnCollectClick = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCC180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryAvatarRewardToastViewModel_TypeDefinitionIndex = 85949u;
#pragma pack(push, 1)
class DirectDeliveryAvatarRewardToastViewModel : public ::Sofa::Core::ObservableObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::DirectDeliveryNotice::DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::DirectDeliveryNotice::ActivityAvatarInfoViewModel* AvatarInfo; // 0x18
    ::Sofa::Core::SimpleCommand* OnBtnCollectClick; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeToastData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DirectDeliveryNoticeToastData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeToastData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryAvatarRewardToastViewModel) == 0x28, "DirectDeliveryAvatarRewardToastViewModel size mismatch");
static_assert(offsetof(DirectDeliveryAvatarRewardToastViewModel, AvatarInfo) == 0x18, "DirectDeliveryAvatarRewardToastViewModel.AvatarInfo offset mismatch");
static_assert(offsetof(DirectDeliveryAvatarRewardToastViewModel, OnBtnCollectClick) == 0x20, "DirectDeliveryAvatarRewardToastViewModel.OnBtnCollectClick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DirectDeliveryNotice
