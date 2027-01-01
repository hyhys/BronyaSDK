#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRResources.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x2181D290)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_LOADSHAREDRESOURCE_OFFSET UNITYSDK_OFFSET(0x2181D360)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_GETRESOURCEFULLPATH_OFFSET UNITYSDK_OFFSET(0x2181D390)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40799u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181D290u;
    static constexpr ::std::uintptr_t kRva_LoadSharedResource = 0x2181D360u;
    static constexpr ::std::uintptr_t kRva_GetResourceFullPath = 0x2181D390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRResources_TypeDefinitionIndex = 40799u;
#pragma pack(push, 1)
class CVRResources : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRResources FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadSharedResource = ::System::UInt32 (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadSharedResource { static constexpr ::std::uintptr_t rva = 0x2181D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSharedResource"; using Fn = Fn_LoadSharedResource; };
    ::System::UInt32 LoadSharedResource(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_LOADSHAREDRESOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_LOADSHAREDRESOURCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetResourceFullPath = ::System::UInt32 (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetResourceFullPath { static constexpr ::std::uintptr_t rva = 0x2181D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceFullPath"; using Fn = Fn_GetResourceFullPath; };
    ::System::UInt32 GetResourceFullPath(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_GETRESOURCEFULLPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRRESOURCES_GETRESOURCEFULLPATH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRResources) == 0x20, "CVRResources size mismatch");
static_assert(offsetof(CVRResources, FnTable) == 0x10, "CVRResources.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
