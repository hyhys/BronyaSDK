#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_PICKEDOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x17E79FF0)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch__PickedObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41921u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pickedObj = 0x10u;
    static constexpr ::std::size_t kField_pickedCamera = 0x18u;
    static constexpr ::std::size_t kField_isGUI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E79FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyTouch__PickedObject_TypeDefinitionIndex = 41921u;
#pragma pack(push, 1)
class EasyTouch__PickedObject : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* pickedObj; // 0x10
    ::UnityEngine::Camera* pickedCamera; // 0x18
    ::System::Boolean isGUI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E79FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_PICKEDOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_PICKEDOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyTouch__PickedObject) == 0x28, "EasyTouch__PickedObject size mismatch");
static_assert(offsetof(EasyTouch__PickedObject, pickedObj) == 0x10, "EasyTouch__PickedObject.pickedObj offset mismatch");
static_assert(offsetof(EasyTouch__PickedObject, pickedCamera) == 0x18, "EasyTouch__PickedObject.pickedCamera offset mismatch");
static_assert(offsetof(EasyTouch__PickedObject, isGUI) == 0x20, "EasyTouch__PickedObject.isGUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
