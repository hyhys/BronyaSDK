#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_DISPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x21590370)
#define UNITYENGINE_DISPLAY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21590380)
#define UNITYENGINE_DISPLAY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21590810)
#define UNITYENGINE_DISPLAY_GET_RENDERINGWIDTH_OFFSET UNITYSDK_OFFSET(0x21590390)
#define UNITYENGINE_DISPLAY_GET_RENDERINGHEIGHT_OFFSET UNITYSDK_OFFSET(0x215903F0)
#define UNITYENGINE_DISPLAY_GET_SYSTEMWIDTH_OFFSET UNITYSDK_OFFSET(0x21590440)
#define UNITYENGINE_DISPLAY_GET_SYSTEMHEIGHT_OFFSET UNITYSDK_OFFSET(0x215904A0)
#define UNITYENGINE_DISPLAY_RELATIVEMOUSEAT_OFFSET UNITYSDK_OFFSET(0x215904F0)
#define UNITYENGINE_DISPLAY_GET_MAIN_OFFSET UNITYSDK_OFFSET(0x21590590)
#define UNITYENGINE_DISPLAY_RECREATEDISPLAYLIST_OFFSET UNITYSDK_OFFSET(0x215905C0)
#define UNITYENGINE_DISPLAY_FIREDISPLAYSUPDATED_OFFSET UNITYSDK_OFFSET(0x21590770)
#define UNITYENGINE_DISPLAY_GETSYSTEMEXTIMPL_OFFSET UNITYSDK_OFFSET(0x21590490)
#define UNITYENGINE_DISPLAY_GETRENDERINGEXTIMPL_OFFSET UNITYSDK_OFFSET(0x215903E0)
#define UNITYENGINE_DISPLAY_RELATIVEMOUSEATIMPL_OFFSET UNITYSDK_OFFSET(0x21590580)

namespace UnityEngine {
namespace offsets {
struct Display_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4112u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nativeDisplay = 0x10u;
    static constexpr ::std::uint32_t kStatic__mainDisplay = 0x360u;
    static constexpr ::std::uint32_t kStatic_displays = 0x368u;
    static constexpr ::std::uint32_t kStatic_onDisplaysUpdated = 0x370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21590370u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21590380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21590810u;
    static constexpr ::std::uintptr_t kRva_get_renderingWidth = 0x21590390u;
    static constexpr ::std::uintptr_t kRva_get_renderingHeight = 0x215903F0u;
    static constexpr ::std::uintptr_t kRva_get_systemWidth = 0x21590440u;
    static constexpr ::std::uintptr_t kRva_get_systemHeight = 0x215904A0u;
    static constexpr ::std::uintptr_t kRva_RelativeMouseAt = 0x215904F0u;
    static constexpr ::std::uintptr_t kRva_get_main = 0x21590590u;
    static constexpr ::std::uintptr_t kRva_RecreateDisplayList = 0x215905C0u;
    static constexpr ::std::uintptr_t kRva_FireDisplaysUpdated = 0x21590770u;
    static constexpr ::std::uintptr_t kRva_GetSystemExtImpl = 0x21590490u;
    static constexpr ::std::uintptr_t kRva_GetRenderingExtImpl = 0x215903E0u;
    static constexpr ::std::uintptr_t kRva_RelativeMouseAtImpl = 0x21590580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Display_TypeDefinitionIndex = 4112u;
#pragma pack(push, 1)
class Display : public ::Il2CppObject {
public:
    using DisplaysUpdatedDelegate = ::UnityEngine::Display__DisplaysUpdatedDelegate;
    ::System::IntPtr nativeDisplay; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Display** StaticGet__mainDisplay() noexcept {
        return reinterpret_cast<::UnityEngine::Display**>(::Il2CppClass::GetStaticFieldFromIndex(Display_TypeDefinitionIndex, 0x360u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Display*>** StaticGet_displays() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Display*>**>(::Il2CppClass::GetStaticFieldFromIndex(Display_TypeDefinitionIndex, 0x368u));
    }
    [[nodiscard]] static ::UnityEngine::Display__DisplaysUpdatedDelegate** StaticGet_onDisplaysUpdated() noexcept {
        return reinterpret_cast<::UnityEngine::Display__DisplaysUpdatedDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(Display_TypeDefinitionIndex, 0x370u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21590370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21590380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21590810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_renderingWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingWidth { static constexpr ::std::uintptr_t rva = 0x21590390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingWidth"; using Fn = Fn_get_renderingWidth; };
    ::System::Int32 get_renderingWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_GET_RENDERINGWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_GET_RENDERINGWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderingHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingHeight { static constexpr ::std::uintptr_t rva = 0x215903F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingHeight"; using Fn = Fn_get_renderingHeight; };
    ::System::Int32 get_renderingHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_GET_RENDERINGHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_GET_RENDERINGHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_systemWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_systemWidth { static constexpr ::std::uintptr_t rva = 0x21590440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemWidth"; using Fn = Fn_get_systemWidth; };
    ::System::Int32 get_systemWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_GET_SYSTEMWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_GET_SYSTEMWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_systemHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_systemHeight { static constexpr ::std::uintptr_t rva = 0x215904A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemHeight"; using Fn = Fn_get_systemHeight; };
    ::System::Int32 get_systemHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_GET_SYSTEMHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_GET_SYSTEMHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RelativeMouseAt = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_RelativeMouseAt { static constexpr ::std::uintptr_t rva = 0x215904F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RelativeMouseAt"; using Fn = Fn_RelativeMouseAt; };
    static ::UnityEngine::Vector3 RelativeMouseAt(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_RELATIVEMOUSEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_RELATIVEMOUSEAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_main = ::UnityEngine::Display* (*)(const ::MethodInfo*);
    struct Hook_get_main { static constexpr ::std::uintptr_t rva = 0x21590590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_main"; using Fn = Fn_get_main; };
    static ::UnityEngine::Display* get_main(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_GET_MAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Display* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_GET_MAIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RecreateDisplayList = ::System::Void (*)(::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*);
    struct Hook_RecreateDisplayList { static constexpr ::std::uintptr_t rva = 0x215905C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecreateDisplayList"; using Fn = Fn_RecreateDisplayList; };
    static ::System::Void RecreateDisplayList(::Il2CppArray<::System::IntPtr>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_RECREATEDISPLAYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_RECREATEDISPLAYLIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FireDisplaysUpdated = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FireDisplaysUpdated { static constexpr ::std::uintptr_t rva = 0x21590770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireDisplaysUpdated"; using Fn = Fn_FireDisplaysUpdated; };
    static ::System::Void FireDisplaysUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_FIREDISPLAYSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_FIREDISPLAYSUPDATED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSystemExtImpl = ::System::Void (*)(::System::IntPtr, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetSystemExtImpl { static constexpr ::std::uintptr_t rva = 0x21590490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemExtImpl"; using Fn = Fn_GetSystemExtImpl; };
    static ::System::Void GetSystemExtImpl(::System::IntPtr a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_GETSYSTEMEXTIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_GETSYSTEMEXTIMPL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRenderingExtImpl = ::System::Void (*)(::System::IntPtr, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetRenderingExtImpl { static constexpr ::std::uintptr_t rva = 0x215903E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderingExtImpl"; using Fn = Fn_GetRenderingExtImpl; };
    static ::System::Void GetRenderingExtImpl(::System::IntPtr a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_GETRENDERINGEXTIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_GETRENDERINGEXTIMPL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RelativeMouseAtImpl = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RelativeMouseAtImpl { static constexpr ::std::uintptr_t rva = 0x21590580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RelativeMouseAtImpl"; using Fn = Fn_RelativeMouseAtImpl; };
    static ::System::Int32 RelativeMouseAtImpl(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DISPLAY_RELATIVEMOUSEATIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DISPLAY_RELATIVEMOUSEATIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Display) == 0x18, "Display size mismatch");
static_assert(offsetof(Display, nativeDisplay) == 0x10, "Display.nativeDisplay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
