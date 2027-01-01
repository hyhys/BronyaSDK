#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCBFF0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDFCBEA0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOVIEWMODEL_CTOR_B_1_0_OFFSET UNITYSDK_OFFSET(0xDFCC0B0)

namespace RPG::Client::DirectDeliveryNotice {
namespace offsets {
struct ActivityAvatarInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85948u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProfessionName = 0x18u;
    static constexpr ::std::size_t kField_AvatarName = 0x20u;
    static constexpr ::std::size_t kField_DamageTypeIcon = 0x28u;
    static constexpr ::std::size_t kField_OnAvatarDetailClick = 0x30u;
    static constexpr ::std::size_t kField_ProfessionIcon = 0x38u;
    static constexpr ::std::size_t kField_AvatarID = 0x40u;
    static constexpr ::std::size_t kField_Rarity = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCBFF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDFCBEA0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_0 = 0xDFCC0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityAvatarInfoViewModel_TypeDefinitionIndex = 85948u;
#pragma pack(push, 1)
class ActivityAvatarInfoViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::System::String* ProfessionName; // 0x18
    ::System::String* AvatarName; // 0x20
    ::System::String* DamageTypeIcon; // 0x28
    ::Sofa::Core::SimpleCommand* OnAvatarDetailClick; // 0x30
    ::System::String* ProfessionIcon; // 0x38
    ::System::UInt32 AvatarID; // 0x40
    ::System::UInt32 Rarity; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DirectDeliveryNotice::ActivityAvatarInfoViewModel* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDFCBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DirectDeliveryNotice::ActivityAvatarInfoViewModel* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DirectDeliveryNotice::ActivityAvatarInfoViewModel* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xDFCC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_0"; using Fn = Fn_u_u_ctor_b_u_1_0; };
    ::System::Void u_u_ctor_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOVIEWMODEL_CTOR_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOVIEWMODEL_CTOR_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityAvatarInfoViewModel) == 0x48, "ActivityAvatarInfoViewModel size mismatch");
static_assert(offsetof(ActivityAvatarInfoViewModel, ProfessionName) == 0x18, "ActivityAvatarInfoViewModel.ProfessionName offset mismatch");
static_assert(offsetof(ActivityAvatarInfoViewModel, AvatarName) == 0x20, "ActivityAvatarInfoViewModel.AvatarName offset mismatch");
static_assert(offsetof(ActivityAvatarInfoViewModel, DamageTypeIcon) == 0x28, "ActivityAvatarInfoViewModel.DamageTypeIcon offset mismatch");
static_assert(offsetof(ActivityAvatarInfoViewModel, OnAvatarDetailClick) == 0x30, "ActivityAvatarInfoViewModel.OnAvatarDetailClick offset mismatch");
static_assert(offsetof(ActivityAvatarInfoViewModel, ProfessionIcon) == 0x38, "ActivityAvatarInfoViewModel.ProfessionIcon offset mismatch");
static_assert(offsetof(ActivityAvatarInfoViewModel, AvatarID) == 0x40, "ActivityAvatarInfoViewModel.AvatarID offset mismatch");
static_assert(offsetof(ActivityAvatarInfoViewModel, Rarity) == 0x44, "ActivityAvatarInfoViewModel.Rarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DirectDeliveryNotice
