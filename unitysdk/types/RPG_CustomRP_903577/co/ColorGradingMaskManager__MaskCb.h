#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC2D760)
#define RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC2E550)
#define RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1EC2D770)
#define RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC2D780)
#define RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_ENSUREMASKRT_OFFSET UNITYSDK_OFFSET(0x1EC2E340)
#define RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_RELEASEMASKRT_OFFSET UNITYSDK_OFFSET(0x1EC2D6C0)

namespace RPG::CustomRP {
namespace offsets {
struct ColorGradingMaskManager__MaskCb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39357u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__maskRT = 0x10u;
    static constexpr ::std::uint32_t kStatic__halfResOutlineKeywords = 0x6E4C0u;
    static constexpr ::std::uint32_t kStatic__outputValID = 0x15A60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC2D760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC2E550u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1EC2D770u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EC2D780u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_m_EnsureMaskRT = 0x1EC2E340u;
    static constexpr ::std::uintptr_t kRva_ReleaseMaskRT = 0x1EC2D6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingMaskManager__MaskCb_TypeDefinitionIndex = 39357u;
#pragma pack(push, 1)
class ColorGradingMaskManager__MaskCb : public ::Il2CppObject {
public:
    ::UnityEngine::RenderTexture* _maskRT; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet__halfResOutlineKeywords() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskManager__MaskCb_TypeDefinitionIndex, 0x6E4C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__outputValID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskManager__MaskCb_TypeDefinitionIndex, 0x15A60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC2D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC2E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1EC2D770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EC2D780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_m_EnsureMaskRT = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_EnsureMaskRT { static constexpr ::std::uintptr_t rva = 0x1EC2E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureMaskRT"; using Fn = Fn_m_EnsureMaskRT; };
    ::System::Void m_EnsureMaskRT(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_ENSUREMASKRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_ENSUREMASKRT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReleaseMaskRT = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseMaskRT { static constexpr ::std::uintptr_t rva = 0x1EC2D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMaskRT"; using Fn = Fn_ReleaseMaskRT; };
    ::System::Void ReleaseMaskRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_RELEASEMASKRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_MASKCB_RELEASEMASKRT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingMaskManager__MaskCb) == 0x18, "ColorGradingMaskManager__MaskCb size mismatch");
static_assert(offsetof(ColorGradingMaskManager__MaskCb, _maskRT) == 0x10, "ColorGradingMaskManager__MaskCb._maskRT offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
