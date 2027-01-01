#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYINVITEUTILS_ISDISABLEINVITE_OFFSET UNITYSDK_OFFSET(0xD705080)
#define RPG_CLIENT_ACTIVITYINVITEUTILS_SETDISABLEINVITE_OFFSET UNITYSDK_OFFSET(0xD705110)
#define RPG_CLIENT_ACTIVITYINVITEUTILS_ISACTIVITYINVITING_OFFSET UNITYSDK_OFFSET(0xD7051E0)
#define RPG_CLIENT_ACTIVITYINVITEUTILS_SETISACTIVITYINVITING_OFFSET UNITYSDK_OFFSET(0xD705270)

namespace RPG::Client {
namespace offsets {
struct ActivityInviteUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64127u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsDisableInvite = 0xD705080u;
    static constexpr ::std::uintptr_t kRva_SetDisableInvite = 0xD705110u;
    static constexpr ::std::uintptr_t kRva_IsActivityInviting = 0xD7051E0u;
    static constexpr ::std::uintptr_t kRva_SetIsActivityInviting = 0xD705270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityInviteUtils_TypeDefinitionIndex = 64127u;
#pragma pack(push, 1)
class ActivityInviteUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsDisableInvite = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDisableInvite { static constexpr ::std::uintptr_t rva = 0xD705080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisableInvite"; using Fn = Fn_IsDisableInvite; };
    static ::System::Boolean IsDisableInvite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYINVITEUTILS_ISDISABLEINVITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYINVITEUTILS_ISDISABLEINVITE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetDisableInvite = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisableInvite { static constexpr ::std::uintptr_t rva = 0xD705110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisableInvite"; using Fn = Fn_SetDisableInvite; };
    static ::System::Void SetDisableInvite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYINVITEUTILS_SETDISABLEINVITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYINVITEUTILS_SETDISABLEINVITE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsActivityInviting = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsActivityInviting { static constexpr ::std::uintptr_t rva = 0xD7051E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityInviting"; using Fn = Fn_IsActivityInviting; };
    static ::System::Boolean IsActivityInviting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYINVITEUTILS_ISACTIVITYINVITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYINVITEUTILS_ISACTIVITYINVITING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetIsActivityInviting = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsActivityInviting { static constexpr ::std::uintptr_t rva = 0xD705270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsActivityInviting"; using Fn = Fn_SetIsActivityInviting; };
    static ::System::Void SetIsActivityInviting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYINVITEUTILS_SETISACTIVITYINVITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYINVITEUTILS_SETISACTIVITYINVITING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityInviteUtils) == 0x10, "ActivityInviteUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
