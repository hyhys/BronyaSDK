#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCC290)
#define RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xDFCC560)

namespace RPG::Client::DirectDeliveryNotice {
namespace offsets {
struct DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85950u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_avatarID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCC290u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xDFCC560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 85950u;
#pragma pack(push, 1)
class DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DirectDeliveryNoticeToastData* data; // 0x10
    ::System::UInt32 avatarID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDFCC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Void u_u_ctor_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTVIEWMODEL_U_U_C_U_DISPLAYCLASS2_0_CTOR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0) == 0x20, "DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0, data) == 0x10, "DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0.data offset mismatch");
static_assert(offsetof(DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0, avatarID) == 0x18, "DirectDeliveryAvatarRewardToastViewModel__u_u_c_u_DisplayClass2_0.avatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DirectDeliveryNotice
