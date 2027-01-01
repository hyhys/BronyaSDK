#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_EMOEYECTRLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8F7E0)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoEyeCtrlData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49999u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Eye_L_Rotation = 0x10u;
    static constexpr ::std::size_t kField_Eye_R_Rotation = 0x20u;
    static constexpr ::std::size_t kField_EyeEnd_L_Scale = 0x30u;
    static constexpr ::std::size_t kField_EyeEnd_R_Scale = 0x3Cu;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Position = 0x48u;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Position = 0x54u;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Rotation = 0x60u;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Rotation = 0x70u;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Scale = 0x80u;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Scale = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8F7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeCtrlData_TypeDefinitionIndex = 49999u;
#pragma pack(push, 1)
class EmoEyeCtrlData : public ::Il2CppObject {
public:
    ::UnityEngine::Quaternion Eye_L_Rotation; // 0x10
    ::UnityEngine::Quaternion Eye_R_Rotation; // 0x20
    ::UnityEngine::Vector3 EyeEnd_L_Scale; // 0x30
    ::UnityEngine::Vector3 EyeEnd_R_Scale; // 0x3C
    ::UnityEngine::Vector3 EyeEnd_L_01_Position; // 0x48
    ::UnityEngine::Vector3 EyeEnd_R_01_Position; // 0x54
    ::UnityEngine::Quaternion EyeEnd_L_01_Rotation; // 0x60
    ::UnityEngine::Quaternion EyeEnd_R_01_Rotation; // 0x70
    ::UnityEngine::Vector3 EyeEnd_L_01_Scale; // 0x80
    ::UnityEngine::Vector3 EyeEnd_R_01_Scale; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeCtrlData) == 0x98, "EmoEyeCtrlData size mismatch");
static_assert(offsetof(EmoEyeCtrlData, Eye_L_Rotation) == 0x10, "EmoEyeCtrlData.Eye_L_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlData, Eye_R_Rotation) == 0x20, "EmoEyeCtrlData.Eye_R_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlData, EyeEnd_L_Scale) == 0x30, "EmoEyeCtrlData.EyeEnd_L_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlData, EyeEnd_R_Scale) == 0x3C, "EmoEyeCtrlData.EyeEnd_R_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlData, EyeEnd_L_01_Position) == 0x48, "EmoEyeCtrlData.EyeEnd_L_01_Position offset mismatch");
static_assert(offsetof(EmoEyeCtrlData, EyeEnd_R_01_Position) == 0x54, "EmoEyeCtrlData.EyeEnd_R_01_Position offset mismatch");
static_assert(offsetof(EmoEyeCtrlData, EyeEnd_L_01_Rotation) == 0x60, "EmoEyeCtrlData.EyeEnd_L_01_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlData, EyeEnd_R_01_Rotation) == 0x70, "EmoEyeCtrlData.EyeEnd_R_01_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlData, EyeEnd_L_01_Scale) == 0x80, "EmoEyeCtrlData.EyeEnd_L_01_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlData, EyeEnd_R_01_Scale) == 0x8C, "EmoEyeCtrlData.EyeEnd_R_01_Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
