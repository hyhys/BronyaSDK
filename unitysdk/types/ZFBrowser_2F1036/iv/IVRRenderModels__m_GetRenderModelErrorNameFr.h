#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_CTOR_OFFSET UNITYSDK_OFFSET(0x2182D600)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_INVOKE_OFFSET UNITYSDK_OFFSET(0x2182D670)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x2182D680)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x2182D6F0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRRenderModels__m_GetRenderModelErrorNameFromEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40746u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2182D600u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x2182D670u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x2182D680u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x2182D6F0u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRRenderModels__m_GetRenderModelErrorNameFromEnum_TypeDefinitionIndex = 40746u;
#pragma pack(push, 1)
class IVRRenderModels__m_GetRenderModelErrorNameFromEnum : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2182D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::IntPtr (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x2182D670u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::IntPtr Invoke(::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_INVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IntPtr CallVirtual_Invoke(::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError a1) {
        return ::unitysdk::invoke_virtual<::System::IntPtr>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x2182D680u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVRRenderModelError a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_EndInvoke = ::System::IntPtr (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x2182D6F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::IntPtr EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRRENDERMODELS_M_GETRENDERMODELERRORNAMEFROMENUM_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IntPtr CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::IntPtr>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRRenderModels__m_GetRenderModelErrorNameFromEnum) == 0x70, "IVRRenderModels__m_GetRenderModelErrorNameFromEnum size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
