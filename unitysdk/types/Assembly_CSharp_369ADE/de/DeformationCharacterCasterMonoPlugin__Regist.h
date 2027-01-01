#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_REGISTEREDCASTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA6220)

namespace RPG::Client {
namespace offsets {
struct DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73451u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttatchedBone = 0x10u;
    static constexpr ::std::size_t kField_Renderer = 0x18u;
    static constexpr ::std::size_t kField_InstanceId = 0x20u;
    static constexpr ::std::size_t kField_Registered = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA6220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo_TypeDefinitionIndex = 73451u;
#pragma pack(push, 1)
class DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo : public ::Il2CppObject {
public:
    ::System::String* AttatchedBone; // 0x10
    ::UnityEngine::Renderer* Renderer; // 0x18
    ::System::Int32 InstanceId; // 0x20
    ::System::Boolean Registered; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_REGISTEREDCASTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_REGISTEREDCASTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo) == 0x28, "DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo size mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo, AttatchedBone) == 0x10, "DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo.AttatchedBone offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo, Renderer) == 0x18, "DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo.Renderer offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo, InstanceId) == 0x20, "DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo.InstanceId offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo, Registered) == 0x24, "DeformationCharacterCasterMonoPlugin__RegisteredCasterInfo.Registered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
