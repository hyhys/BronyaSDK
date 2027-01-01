#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOTRAINPARTYBUILDITEMDYNAMICBIND_DYNAMICBIND_CTOR_OFFSET UNITYSDK_OFFSET(0xEC76C70)

namespace RPG::Client {
namespace offsets {
struct MonoTrainPartyBuildItemDynamicBind__DynamicBind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72039u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BindValue = 0x10u;
    static constexpr ::std::size_t kField_BindGameObject = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC76C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTrainPartyBuildItemDynamicBind__DynamicBind_TypeDefinitionIndex = 72039u;
#pragma pack(push, 1)
class MonoTrainPartyBuildItemDynamicBind__DynamicBind : public ::Il2CppObject {
public:
    ::RPG::Client::TrainPartyBuildItemDynamicBindValue* BindValue; // 0x10
    ::UnityEngine::GameObject* BindGameObject; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC76C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAINPARTYBUILDITEMDYNAMICBIND_DYNAMICBIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAINPARTYBUILDITEMDYNAMICBIND_DYNAMICBIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTrainPartyBuildItemDynamicBind__DynamicBind) == 0x20, "MonoTrainPartyBuildItemDynamicBind__DynamicBind size mismatch");
static_assert(offsetof(MonoTrainPartyBuildItemDynamicBind__DynamicBind, BindValue) == 0x10, "MonoTrainPartyBuildItemDynamicBind__DynamicBind.BindValue offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItemDynamicBind__DynamicBind, BindGameObject) == 0x18, "MonoTrainPartyBuildItemDynamicBind__DynamicBind.BindGameObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
