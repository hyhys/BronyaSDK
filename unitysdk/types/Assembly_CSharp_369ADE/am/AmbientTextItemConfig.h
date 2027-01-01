#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_AMBIENTTEXTITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD594A0)

namespace RPGTools::Timeline {
namespace offsets {
struct AmbientTextItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49724u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_TextID = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x28u;
    static constexpr ::std::size_t kField_Rotation = 0x34u;
    static constexpr ::std::size_t kField_Scale = 0x40u;
    static constexpr ::std::size_t kField_ShowDelay = 0x44u;
    static constexpr ::std::size_t kField_AnimatorParam = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD594A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AmbientTextItemConfig_TypeDefinitionIndex = 49724u;
#pragma pack(push, 1)
class AmbientTextItemConfig : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::Client::TextID TextID; // 0x18
    ::UnityEngine::Vector3 Offset; // 0x28
    ::UnityEngine::Vector3 Rotation; // 0x34
    ::System::Single Scale; // 0x40
    ::System::Single ShowDelay; // 0x44
    ::System::Int32 AnimatorParam; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD594A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AMBIENTTEXTITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AMBIENTTEXTITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AmbientTextItemConfig) == 0x50, "AmbientTextItemConfig size mismatch");
static_assert(offsetof(AmbientTextItemConfig, Enable) == 0x10, "AmbientTextItemConfig.Enable offset mismatch");
static_assert(offsetof(AmbientTextItemConfig, TextID) == 0x18, "AmbientTextItemConfig.TextID offset mismatch");
static_assert(offsetof(AmbientTextItemConfig, Offset) == 0x28, "AmbientTextItemConfig.Offset offset mismatch");
static_assert(offsetof(AmbientTextItemConfig, Rotation) == 0x34, "AmbientTextItemConfig.Rotation offset mismatch");
static_assert(offsetof(AmbientTextItemConfig, Scale) == 0x40, "AmbientTextItemConfig.Scale offset mismatch");
static_assert(offsetof(AmbientTextItemConfig, ShowDelay) == 0x44, "AmbientTextItemConfig.ShowDelay offset mismatch");
static_assert(offsetof(AmbientTextItemConfig, AnimatorParam) == 0x48, "AmbientTextItemConfig.AnimatorParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
