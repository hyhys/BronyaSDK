#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_TALKIMAGEV2TRANSFORMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3D870)

namespace RPGTools::Timeline {
namespace offsets {
struct TalkImageV2TransformData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50294u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Scale = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3D870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkImageV2TransformData_TypeDefinitionIndex = 50294u;
#pragma pack(push, 1)
class TalkImageV2TransformData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Position; // 0x10
    ::UnityEngine::Vector3 Rotation; // 0x1C
    ::UnityEngine::Vector3 Scale; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2TRANSFORMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2TRANSFORMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkImageV2TransformData) == 0x38, "TalkImageV2TransformData size mismatch");
static_assert(offsetof(TalkImageV2TransformData, Position) == 0x10, "TalkImageV2TransformData.Position offset mismatch");
static_assert(offsetof(TalkImageV2TransformData, Rotation) == 0x1C, "TalkImageV2TransformData.Rotation offset mismatch");
static_assert(offsetof(TalkImageV2TransformData, Scale) == 0x28, "TalkImageV2TransformData.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
