#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOPAMSKINPROCESSCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5BF90)
#define RPG_CLIENT_MONOPAMSKINPROCESSCONTROLLER_GET_PAMPOSITION_OFFSET UNITYSDK_OFFSET(0xEC5BE50)
#define RPG_CLIENT_MONOPAMSKINPROCESSCONTROLLER_GET_PAMROTATION_OFFSET UNITYSDK_OFFSET(0xEC5BF30)

namespace RPG::Client {
namespace offsets {
struct MonoPamSkinProcessController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76156u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PostionOffset = 0x18u;
    static constexpr ::std::size_t kField_m_RotationOffset = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5BF90u;
    static constexpr ::std::uintptr_t kRva_get_PamPosition = 0xEC5BE50u;
    static constexpr ::std::uintptr_t kRva_get_PamRotation = 0xEC5BF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPamSkinProcessController_TypeDefinitionIndex = 76156u;
#pragma pack(push, 1)
class MonoPamSkinProcessController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 m_PostionOffset; // 0x18
    ::UnityEngine::Quaternion m_RotationOffset; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPAMSKINPROCESSCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPAMSKINPROCESSCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PamPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PamPosition { static constexpr ::std::uintptr_t rva = 0xEC5BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PamPosition"; using Fn = Fn_get_PamPosition; };
    ::UnityEngine::Vector3 get_PamPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPAMSKINPROCESSCONTROLLER_GET_PAMPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPAMSKINPROCESSCONTROLLER_GET_PAMPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PamRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_PamRotation { static constexpr ::std::uintptr_t rva = 0xEC5BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PamRotation"; using Fn = Fn_get_PamRotation; };
    ::UnityEngine::Quaternion get_PamRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPAMSKINPROCESSCONTROLLER_GET_PAMROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPAMSKINPROCESSCONTROLLER_GET_PAMROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPamSkinProcessController) == 0x38, "MonoPamSkinProcessController size mismatch");
static_assert(offsetof(MonoPamSkinProcessController, m_PostionOffset) == 0x18, "MonoPamSkinProcessController.m_PostionOffset offset mismatch");
static_assert(offsetof(MonoPamSkinProcessController, m_RotationOffset) == 0x24, "MonoPamSkinProcessController.m_RotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
