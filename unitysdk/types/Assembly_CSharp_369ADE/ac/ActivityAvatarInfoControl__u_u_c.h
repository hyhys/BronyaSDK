#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFCBE50)
#define RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCBE90)

namespace RPG::Client::DirectDeliveryNotice {
namespace offsets {
struct ActivityAvatarInfoControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85945u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3C290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDFCBE50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCBE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityAvatarInfoControl__u_u_c_TypeDefinitionIndex = 85945u;
#pragma pack(push, 1)
class ActivityAvatarInfoControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DirectDeliveryNotice::ActivityAvatarInfoControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DirectDeliveryNotice::ActivityAvatarInfoControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityAvatarInfoControl__u_u_c_TypeDefinitionIndex, 0x3C290u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDFCBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityAvatarInfoControl__u_u_c) == 0x10, "ActivityAvatarInfoControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DirectDeliveryNotice
