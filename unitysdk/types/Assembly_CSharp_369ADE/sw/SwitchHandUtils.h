#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWITCHHANDUTILS_ISSWITCHHANDBANROCKETPUNCH_OFFSET UNITYSDK_OFFSET(0xF6026E0)
#define RPG_CLIENT_SWITCHHANDUTILS_ISSHOWMAPSELFICON_OFFSET UNITYSDK_OFFSET(0xF6027E0)
#define RPG_CLIENT_SWITCHHANDUTILS_GETHANDMAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xF602A10)

namespace RPG::Client {
namespace offsets {
struct SwitchHandUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsSwitchHandBanRocketPunch = 0xF6026E0u;
    static constexpr ::std::uintptr_t kRva_IsShowMapSelfIcon = 0xF6027E0u;
    static constexpr ::std::uintptr_t kRva_GetHandMapIconType = 0xF602A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandUtils_TypeDefinitionIndex = 71159u;
#pragma pack(push, 1)
class SwitchHandUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsSwitchHandBanRocketPunch = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsSwitchHandBanRocketPunch { static constexpr ::std::uintptr_t rva = 0xF6026E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSwitchHandBanRocketPunch"; using Fn = Fn_IsSwitchHandBanRocketPunch; };
    static ::System::Boolean IsSwitchHandBanRocketPunch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDUTILS_ISSWITCHHANDBANROCKETPUNCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDUTILS_ISSWITCHHANDBANROCKETPUNCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsShowMapSelfIcon = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsShowMapSelfIcon { static constexpr ::std::uintptr_t rva = 0xF6027E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowMapSelfIcon"; using Fn = Fn_IsShowMapSelfIcon; };
    static ::System::Boolean IsShowMapSelfIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDUTILS_ISSHOWMAPSELFICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDUTILS_ISSHOWMAPSELFICON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHandMapIconType = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetHandMapIconType { static constexpr ::std::uintptr_t rva = 0xF602A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHandMapIconType"; using Fn = Fn_GetHandMapIconType; };
    static ::System::UInt32 GetHandMapIconType(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDUTILS_GETHANDMAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDUTILS_GETHANDMAPICONTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandUtils) == 0x10, "SwitchHandUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
