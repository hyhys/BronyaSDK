#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C3230)
#define RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF4C3190)

namespace RPG::Client {
namespace offsets {
struct Scene_InstanceArrayExternalInputBridgeBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74046u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C3230u;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF4C3190u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_InstanceArrayExternalInputBridgeBehavior_TypeDefinitionIndex = 74046u;
#pragma pack(push, 1)
class Scene_InstanceArrayExternalInputBridgeBehavior : public ::RPG::Client::TABehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF4C3190u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYEXTERNALINPUTBRIDGEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene_InstanceArrayExternalInputBridgeBehavior) == 0x38, "Scene_InstanceArrayExternalInputBridgeBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
