#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRDriverManager.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x2181AF60)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERCOUNT_OFFSET UNITYSDK_OFFSET(0x2181B030)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERNAME_OFFSET UNITYSDK_OFFSET(0x2181B060)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRDriverManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40800u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181AF60u;
    static constexpr ::std::uintptr_t kRva_GetDriverCount = 0x2181B030u;
    static constexpr ::std::uintptr_t kRva_GetDriverName = 0x2181B060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRDriverManager_TypeDefinitionIndex = 40800u;
#pragma pack(push, 1)
class CVRDriverManager : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRDriverManager FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDriverCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDriverCount { static constexpr ::std::uintptr_t rva = 0x2181B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDriverCount"; using Fn = Fn_GetDriverCount; };
    ::System::UInt32 GetDriverCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDriverName = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDriverName { static constexpr ::std::uintptr_t rva = 0x2181B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDriverName"; using Fn = Fn_GetDriverName; };
    ::System::UInt32 GetDriverName(::System::UInt32 a1, ::System::Text::StringBuilder* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRDriverManager) == 0x20, "CVRDriverManager size mismatch");
static_assert(offsetof(CVRDriverManager, FnTable) == 0x10, "CVRDriverManager.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
