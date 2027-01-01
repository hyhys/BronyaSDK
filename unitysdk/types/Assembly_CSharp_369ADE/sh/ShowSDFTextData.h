#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sd/SDFTextAlignType.h"

#define RPGTOOLS_TIMELINE_SHOWSDFTEXTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE0EC0)

namespace RPGTools::Timeline {
namespace offsets {
struct ShowSDFTextData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50150u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SDFTextID = 0x10u;
    static constexpr ::std::size_t kField_AnimatorParamName = 0x18u;
    static constexpr ::std::size_t kField_AnimatorParam = 0x20u;
    static constexpr ::std::size_t kField_IsSetScale = 0x24u;
    static constexpr ::std::size_t kField_DenseTypeScale = 0x28u;
    static constexpr ::std::size_t kField_TallTypeScale = 0x2Cu;
    static constexpr ::std::size_t kField_EnglishLikeScale = 0x30u;
    static constexpr ::std::size_t kField_OverrallScale = 0x34u;
    static constexpr ::std::size_t kField_OverrideRenderQueue = 0x38u;
    static constexpr ::std::size_t kField_RenderQueue = 0x3Cu;
    static constexpr ::std::size_t kField_AlignType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE0EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowSDFTextData_TypeDefinitionIndex = 50150u;
#pragma pack(push, 1)
class ShowSDFTextData : public ::Il2CppObject {
public:
    ::System::UInt32 SDFTextID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* AnimatorParamName; // 0x18
    ::System::Int32 AnimatorParam; // 0x20
    ::System::Boolean IsSetScale; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single DenseTypeScale; // 0x28
    ::System::Single TallTypeScale; // 0x2C
    ::System::Single EnglishLikeScale; // 0x30
    ::System::Single OverrallScale; // 0x34
    ::System::Boolean OverrideRenderQueue; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 RenderQueue; // 0x3C
    ::RPG::GameCore::SDFTextAlignType AlignType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWSDFTEXTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWSDFTEXTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowSDFTextData) == 0x48, "ShowSDFTextData size mismatch");
static_assert(offsetof(ShowSDFTextData, SDFTextID) == 0x10, "ShowSDFTextData.SDFTextID offset mismatch");
static_assert(offsetof(ShowSDFTextData, AnimatorParamName) == 0x18, "ShowSDFTextData.AnimatorParamName offset mismatch");
static_assert(offsetof(ShowSDFTextData, AnimatorParam) == 0x20, "ShowSDFTextData.AnimatorParam offset mismatch");
static_assert(offsetof(ShowSDFTextData, IsSetScale) == 0x24, "ShowSDFTextData.IsSetScale offset mismatch");
static_assert(offsetof(ShowSDFTextData, DenseTypeScale) == 0x28, "ShowSDFTextData.DenseTypeScale offset mismatch");
static_assert(offsetof(ShowSDFTextData, TallTypeScale) == 0x2C, "ShowSDFTextData.TallTypeScale offset mismatch");
static_assert(offsetof(ShowSDFTextData, EnglishLikeScale) == 0x30, "ShowSDFTextData.EnglishLikeScale offset mismatch");
static_assert(offsetof(ShowSDFTextData, OverrallScale) == 0x34, "ShowSDFTextData.OverrallScale offset mismatch");
static_assert(offsetof(ShowSDFTextData, OverrideRenderQueue) == 0x38, "ShowSDFTextData.OverrideRenderQueue offset mismatch");
static_assert(offsetof(ShowSDFTextData, RenderQueue) == 0x3C, "ShowSDFTextData.RenderQueue offset mismatch");
static_assert(offsetof(ShowSDFTextData, AlignType) == 0x40, "ShowSDFTextData.AlignType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
