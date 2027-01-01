#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERADYNAMICOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD1EB0)

namespace RPG::Client {
namespace offsets {
struct CameraDynamicOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72889u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorOffsetMax = 0x10u;
    static constexpr ::std::size_t kField_AimOffsetMax = 0x1Cu;
    static constexpr ::std::size_t kField_AngleRange = 0x28u;
    static constexpr ::std::size_t kField_AnchorOffsetRatioCurve = 0x30u;
    static constexpr ::std::size_t kField_AimOffsetRatioCurve = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD1EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraDynamicOffset_TypeDefinitionIndex = 72889u;
#pragma pack(push, 1)
class CameraDynamicOffset : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 AnchorOffsetMax; // 0x10
    ::UnityEngine::Vector3 AimOffsetMax; // 0x1C
    ::UnityEngine::Vector2 AngleRange; // 0x28
    ::UnityEngine::AnimationCurve* AnchorOffsetRatioCurve; // 0x30
    ::UnityEngine::AnimationCurve* AimOffsetRatioCurve; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERADYNAMICOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERADYNAMICOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraDynamicOffset) == 0x40, "CameraDynamicOffset size mismatch");
static_assert(offsetof(CameraDynamicOffset, AnchorOffsetMax) == 0x10, "CameraDynamicOffset.AnchorOffsetMax offset mismatch");
static_assert(offsetof(CameraDynamicOffset, AimOffsetMax) == 0x1C, "CameraDynamicOffset.AimOffsetMax offset mismatch");
static_assert(offsetof(CameraDynamicOffset, AngleRange) == 0x28, "CameraDynamicOffset.AngleRange offset mismatch");
static_assert(offsetof(CameraDynamicOffset, AnchorOffsetRatioCurve) == 0x30, "CameraDynamicOffset.AnchorOffsetRatioCurve offset mismatch");
static_assert(offsetof(CameraDynamicOffset, AimOffsetRatioCurve) == 0x38, "CameraDynamicOffset.AimOffsetRatioCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
