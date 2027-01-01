#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NPCBODYEYECONFIG_EYETRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE28980)

namespace RPG::Client {
namespace offsets {
struct NpcBodyEyeConfig__EyeTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62473u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_path = 0x10u;
    static constexpr ::std::size_t kField_isEyeball = 0x18u;
    static constexpr ::std::size_t kField_localPosition = 0x1Cu;
    static constexpr ::std::size_t kField_localRotation = 0x28u;
    static constexpr ::std::size_t kField_localScale = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE28980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcBodyEyeConfig__EyeTransform_TypeDefinitionIndex = 62473u;
#pragma pack(push, 1)
class NpcBodyEyeConfig__EyeTransform : public ::Il2CppObject {
public:
    ::System::String* path; // 0x10
    ::System::Boolean isEyeball; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector3 localPosition; // 0x1C
    ::UnityEngine::Quaternion localRotation; // 0x28
    ::UnityEngine::Vector3 localScale; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE28980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCBODYEYECONFIG_EYETRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCBODYEYECONFIG_EYETRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcBodyEyeConfig__EyeTransform) == 0x48, "NpcBodyEyeConfig__EyeTransform size mismatch");
static_assert(offsetof(NpcBodyEyeConfig__EyeTransform, path) == 0x10, "NpcBodyEyeConfig__EyeTransform.path offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig__EyeTransform, isEyeball) == 0x18, "NpcBodyEyeConfig__EyeTransform.isEyeball offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig__EyeTransform, localPosition) == 0x1C, "NpcBodyEyeConfig__EyeTransform.localPosition offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig__EyeTransform, localRotation) == 0x28, "NpcBodyEyeConfig__EyeTransform.localRotation offset mismatch");
static_assert(offsetof(NpcBodyEyeConfig__EyeTransform, localScale) == 0x38, "NpcBodyEyeConfig__EyeTransform.localScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
