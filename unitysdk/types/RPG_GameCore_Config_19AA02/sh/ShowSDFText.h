#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sd/SDFTextAlignType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWSDFTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3D7C0)
#define RPG_GAMECORE_SHOWSDFTEXT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3D710)
#define RPG_GAMECORE_SHOWSDFTEXT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3D850)

namespace RPG::GameCore {
namespace offsets {
struct ShowSDFText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21895u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsShow = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_IsFaceToCamera = 0x28u;
    static constexpr ::std::size_t kField_SDFTextID = 0x30u;
    static constexpr ::std::size_t kField_SDFText = 0x38u;
    static constexpr ::std::size_t kField_SDFTextEffect = 0x40u;
    static constexpr ::std::size_t kField_AnimatorParamName = 0x48u;
    static constexpr ::std::size_t kField_AnimatorParam = 0x50u;
    static constexpr ::std::size_t kField_FontSize = 0x58u;
    static constexpr ::std::size_t kField_IsSetScale = 0x60u;
    static constexpr ::std::size_t kField_DenseTypeScale = 0x68u;
    static constexpr ::std::size_t kField_TallTypeScale = 0x70u;
    static constexpr ::std::size_t kField_EnglishLikeScale = 0x78u;
    static constexpr ::std::size_t kField_OverrideAlignType = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3D7C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3D710u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3D850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowSDFText_TypeDefinitionIndex = 21895u;
#pragma pack(push, 1)
class ShowSDFText : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsShow; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicFloat* IsFaceToCamera; // 0x28
    ::RPG::GameCore::DynamicFloat* SDFTextID; // 0x30
    ::RPG::GameCore::DynamicString* SDFText; // 0x38
    ::RPG::GameCore::DynamicFloat* SDFTextEffect; // 0x40
    ::System::String* AnimatorParamName; // 0x48
    ::RPG::GameCore::DynamicFloat* AnimatorParam; // 0x50
    ::RPG::GameCore::DynamicFloat* FontSize; // 0x58
    ::RPG::GameCore::DynamicFloat* IsSetScale; // 0x60
    ::RPG::GameCore::DynamicFloat* DenseTypeScale; // 0x68
    ::RPG::GameCore::DynamicFloat* TallTypeScale; // 0x70
    ::RPG::GameCore::DynamicFloat* EnglishLikeScale; // 0x78
    ::RPG::GameCore::SDFTextAlignType OverrideAlignType; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSDFTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSDFTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSDFText**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowSDFText** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSDFTEXT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSDFText**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSDFTEXT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSDFText*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowSDFText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSDFTEXT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSDFText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSDFTEXT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowSDFText) == 0x88, "ShowSDFText size mismatch");
static_assert(offsetof(ShowSDFText, IsShow) == 0x18, "ShowSDFText.IsShow offset mismatch");
static_assert(offsetof(ShowSDFText, TargetType) == 0x20, "ShowSDFText.TargetType offset mismatch");
static_assert(offsetof(ShowSDFText, IsFaceToCamera) == 0x28, "ShowSDFText.IsFaceToCamera offset mismatch");
static_assert(offsetof(ShowSDFText, SDFTextID) == 0x30, "ShowSDFText.SDFTextID offset mismatch");
static_assert(offsetof(ShowSDFText, SDFText) == 0x38, "ShowSDFText.SDFText offset mismatch");
static_assert(offsetof(ShowSDFText, SDFTextEffect) == 0x40, "ShowSDFText.SDFTextEffect offset mismatch");
static_assert(offsetof(ShowSDFText, AnimatorParamName) == 0x48, "ShowSDFText.AnimatorParamName offset mismatch");
static_assert(offsetof(ShowSDFText, AnimatorParam) == 0x50, "ShowSDFText.AnimatorParam offset mismatch");
static_assert(offsetof(ShowSDFText, FontSize) == 0x58, "ShowSDFText.FontSize offset mismatch");
static_assert(offsetof(ShowSDFText, IsSetScale) == 0x60, "ShowSDFText.IsSetScale offset mismatch");
static_assert(offsetof(ShowSDFText, DenseTypeScale) == 0x68, "ShowSDFText.DenseTypeScale offset mismatch");
static_assert(offsetof(ShowSDFText, TallTypeScale) == 0x70, "ShowSDFText.TallTypeScale offset mismatch");
static_assert(offsetof(ShowSDFText, EnglishLikeScale) == 0x78, "ShowSDFText.EnglishLikeScale offset mismatch");
static_assert(offsetof(ShowSDFText, OverrideAlignType) == 0x80, "ShowSDFText.OverrideAlignType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
