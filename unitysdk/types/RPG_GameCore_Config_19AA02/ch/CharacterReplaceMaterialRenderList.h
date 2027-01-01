#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDERLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F638150)
#define RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDERLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F637E30)

namespace RPG::GameCore {
namespace offsets {
struct CharacterReplaceMaterialRenderList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18228u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderList = 0x10u;
    static constexpr ::std::size_t kField_OriginProperty = 0x18u;
    static constexpr ::std::size_t kField_NeedAdditionalDepth = 0x20u;
    static constexpr ::std::size_t kField_NeedTransparentPreDapth = 0x21u;
    static constexpr ::std::size_t kField_NoShadowCaster = 0x22u;
    static constexpr ::std::size_t kField_HideArtModelEffects = 0x23u;
    static constexpr ::std::size_t kField_HideInEditor = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F638150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F637E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterReplaceMaterialRenderList_TypeDefinitionIndex = 18228u;
#pragma pack(push, 1)
class CharacterReplaceMaterialRenderList : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::CharacterReplaceMaterialRender*>* RenderList; // 0x10
    ::System::String* OriginProperty; // 0x18
    ::System::Boolean NeedAdditionalDepth; // 0x20
    ::System::Boolean NeedTransparentPreDapth; // 0x21
    ::System::Boolean NoShadowCaster; // 0x22
    ::System::Boolean HideArtModelEffects; // 0x23
    ::System::Boolean HideInEditor; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F638150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDERLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDERLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialRenderList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F637E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterReplaceMaterialRenderList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDERLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialRenderList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALRENDERLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterReplaceMaterialRenderList) == 0x28, "CharacterReplaceMaterialRenderList size mismatch");
static_assert(offsetof(CharacterReplaceMaterialRenderList, RenderList) == 0x10, "CharacterReplaceMaterialRenderList.RenderList offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialRenderList, OriginProperty) == 0x18, "CharacterReplaceMaterialRenderList.OriginProperty offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialRenderList, NeedAdditionalDepth) == 0x20, "CharacterReplaceMaterialRenderList.NeedAdditionalDepth offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialRenderList, NeedTransparentPreDapth) == 0x21, "CharacterReplaceMaterialRenderList.NeedTransparentPreDapth offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialRenderList, NoShadowCaster) == 0x22, "CharacterReplaceMaterialRenderList.NoShadowCaster offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialRenderList, HideArtModelEffects) == 0x23, "CharacterReplaceMaterialRenderList.HideArtModelEffects offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialRenderList, HideInEditor) == 0x24, "CharacterReplaceMaterialRenderList.HideInEditor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
