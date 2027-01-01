#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_RPGDEPTHOFFIELDSMALLWINDOWMASK_SET_OFFSET UNITYSDK_OFFSET(0x1EC5B5B0)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDSMALLWINDOWMASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EC5B5D0)
#define RPG_CUSTOMRP_RPGDEPTHOFFIELDSMALLWINDOWMASK_TRYGET_OFFSET UNITYSDK_OFFSET(0x1EC5B2A0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGDepthOfFieldSmallWindowMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39395u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_MaskRenderer = 0x3440u;
    static constexpr ::std::uint32_t kStatic_s_Camera = 0x3448u;
    static constexpr ::std::uint32_t kStatic_s_VirtualCamera = 0x3450u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1EC5B5B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EC5B5D0u;
    static constexpr ::std::uintptr_t kRva_TryGet = 0x1EC5B2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDepthOfFieldSmallWindowMask_TypeDefinitionIndex = 39395u;
#pragma pack(push, 1)
class RPGDepthOfFieldSmallWindowMask : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::MeshRenderer** StaticGet_s_MaskRenderer() noexcept {
        return reinterpret_cast<::UnityEngine::MeshRenderer**>(::Il2CppClass::GetStaticFieldFromIndex(RPGDepthOfFieldSmallWindowMask_TypeDefinitionIndex, 0x3440u));
    }
    [[nodiscard]] static ::UnityEngine::Camera** StaticGet_s_Camera() noexcept {
        return reinterpret_cast<::UnityEngine::Camera**>(::Il2CppClass::GetStaticFieldFromIndex(RPGDepthOfFieldSmallWindowMask_TypeDefinitionIndex, 0x3448u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::CRPVirtualCamera** StaticGet_s_VirtualCamera() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CRPVirtualCamera**>(::Il2CppClass::GetStaticFieldFromIndex(RPGDepthOfFieldSmallWindowMask_TypeDefinitionIndex, 0x3450u));
    }
    using Fn_Set = ::System::Void (*)(::UnityEngine::MeshRenderer*, ::UnityEngine::Rendering::CRPVirtualCamera*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1EC5B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    static ::System::Void Set(::UnityEngine::MeshRenderer* a1, ::UnityEngine::Rendering::CRPVirtualCamera* a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDSMALLWINDOWMASK_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::MeshRenderer*, ::UnityEngine::Rendering::CRPVirtualCamera*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDSMALLWINDOWMASK_SET_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EC5B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    static ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDSMALLWINDOWMASK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDSMALLWINDOWMASK_CLEAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryGet = ::System::Boolean (*)(::UnityEngine::MeshRenderer**, ::UnityEngine::Rect*, ::UnityEngine::Camera**, const ::MethodInfo*);
    struct Hook_TryGet { static constexpr ::std::uintptr_t rva = 0x1EC5B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGet"; using Fn = Fn_TryGet; };
    static ::System::Boolean TryGet(::UnityEngine::MeshRenderer** a1, ::UnityEngine::Rect* a2, ::UnityEngine::Camera** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGDEPTHOFFIELDSMALLWINDOWMASK_TRYGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::MeshRenderer**, ::UnityEngine::Rect*, ::UnityEngine::Camera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGDEPTHOFFIELDSMALLWINDOWMASK_TRYGET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDepthOfFieldSmallWindowMask) == 0x10, "RPGDepthOfFieldSmallWindowMask size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
