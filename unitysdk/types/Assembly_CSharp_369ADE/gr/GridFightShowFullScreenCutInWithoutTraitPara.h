#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINWITHOUTTRAITPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB57500)
#define RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINWITHOUTTRAITPARAM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xFB574E0)
#define RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINWITHOUTTRAITPARAM_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xFB574F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowFullScreenCutInWithoutTraitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60524u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_Quality = 0x20u;
    static constexpr ::std::size_t kField_OverrideDelayFadeOutTime = 0x24u;
    static constexpr ::std::size_t kField_TitleTextID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB57500u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xFB574E0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xFB574F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShowFullScreenCutInWithoutTraitParam_TypeDefinitionIndex = 60524u;
#pragma pack(push, 1)
class GridFightShowFullScreenCutInWithoutTraitParam : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::Int32 Quality; // 0x20
    ::std::uint8_t OverrideDelayFadeOutTime[0x8]; // 0x24 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID TitleTextID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB57500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINWITHOUTTRAITPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINWITHOUTTRAITPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xFB574E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINWITHOUTTRAITPARAM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINWITHOUTTRAITPARAM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xFB574F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINWITHOUTTRAITPARAM_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWFULLSCREENCUTINWITHOUTTRAITPARAM_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShowFullScreenCutInWithoutTraitParam) == 0x40, "GridFightShowFullScreenCutInWithoutTraitParam size mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInWithoutTraitParam, m_IconPath_k_u_BackingField) == 0x10, "GridFightShowFullScreenCutInWithoutTraitParam.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInWithoutTraitParam, ImagePath) == 0x18, "GridFightShowFullScreenCutInWithoutTraitParam.ImagePath offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInWithoutTraitParam, Quality) == 0x20, "GridFightShowFullScreenCutInWithoutTraitParam.Quality offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInWithoutTraitParam, OverrideDelayFadeOutTime) == 0x24, "GridFightShowFullScreenCutInWithoutTraitParam.OverrideDelayFadeOutTime offset mismatch");
static_assert(offsetof(GridFightShowFullScreenCutInWithoutTraitParam, TitleTextID) == 0x30, "GridFightShowFullScreenCutInWithoutTraitParam.TitleTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
