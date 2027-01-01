#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE53A60)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDFACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDE53340)
#define RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDFACTORY_CREATEGROUP_OFFSET UNITYSDK_OFFSET(0xDE53820)

namespace RPG::Client {
namespace offsets {
struct CommonActivityLightConeRewardFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64263u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE53A60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE53340u;
    static constexpr ::std::uintptr_t kRva_CreateGroup = 0xDE53820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonActivityLightConeRewardFactory_TypeDefinitionIndex = 64263u;
#pragma pack(push, 1)
class CommonActivityLightConeRewardFactory : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CommonActivityLightConeRewardFactory__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE53A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CommonActivityLightConeRewardData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE53340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CommonActivityLightConeRewardData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDFACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CommonActivityLightConeRewardData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDFACTORY_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateGroup = ::RPG::Client::CommonActivityLightConeRewardGroup* (*)(::RPG::GameCore::ActivityEquipmentRewardMaterialRow*, const ::MethodInfo*);
    struct Hook_CreateGroup { static constexpr ::std::uintptr_t rva = 0xDE53820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGroup"; using Fn = Fn_CreateGroup; };
    static ::RPG::Client::CommonActivityLightConeRewardGroup* CreateGroup(::RPG::GameCore::ActivityEquipmentRewardMaterialRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDFACTORY_CREATEGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CommonActivityLightConeRewardGroup* (*)(::RPG::GameCore::ActivityEquipmentRewardMaterialRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYLIGHTCONEREWARDFACTORY_CREATEGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonActivityLightConeRewardFactory) == 0x10, "CommonActivityLightConeRewardFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
