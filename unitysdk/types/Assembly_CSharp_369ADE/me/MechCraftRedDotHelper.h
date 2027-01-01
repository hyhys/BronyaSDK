#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_MECHCRAFTREDDOTHELPER_HASNEWSPECIALMECHATRON_OFFSET UNITYSDK_OFFSET(0xE9FA7E0)
#define RPG_CLIENT_MECHCRAFT_MECHCRAFTREDDOTHELPER_HASNEWNORMALMECHATRON_OFFSET UNITYSDK_OFFSET(0xE9FADB0)

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftRedDotHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HasNewSpecialMechatron = 0xE9FA7E0u;
    static constexpr ::std::uintptr_t kRva_HasNewNormalMechatron = 0xE9FADB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftRedDotHelper_TypeDefinitionIndex = 84100u;
#pragma pack(push, 1)
class MechCraftRedDotHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HasNewSpecialMechatron = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasNewSpecialMechatron { static constexpr ::std::uintptr_t rva = 0xE9FA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewSpecialMechatron"; using Fn = Fn_HasNewSpecialMechatron; };
    static ::System::Boolean HasNewSpecialMechatron(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_MECHCRAFTREDDOTHELPER_HASNEWSPECIALMECHATRON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_MECHCRAFTREDDOTHELPER_HASNEWSPECIALMECHATRON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasNewNormalMechatron = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasNewNormalMechatron { static constexpr ::std::uintptr_t rva = 0xE9FADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewNormalMechatron"; using Fn = Fn_HasNewNormalMechatron; };
    static ::System::Boolean HasNewNormalMechatron(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_MECHCRAFTREDDOTHELPER_HASNEWNORMALMECHATRON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_MECHCRAFTREDDOTHELPER_HASNEWNORMALMECHATRON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftRedDotHelper) == 0x10, "MechCraftRedDotHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft
