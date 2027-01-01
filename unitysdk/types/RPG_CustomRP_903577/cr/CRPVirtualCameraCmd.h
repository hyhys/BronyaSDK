#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC199A0)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_GETCMDREADONLY_OFFSET UNITYSDK_OFFSET(0x1EC19730)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_GETCMD_OFFSET UNITYSDK_OFFSET(0x1EC19760)
#define RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC198B0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPVirtualCameraCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39275u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vcCmds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC199A0u;
    static constexpr ::std::uintptr_t kRva_GetCmdReadonly = 0x1EC19730u;
    static constexpr ::std::uintptr_t kRva_GetCmd = 0x1EC19760u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC198B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPVirtualCameraCmd_TypeDefinitionIndex = 39275u;
#pragma pack(push, 1)
class CRPVirtualCameraCmd : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Rendering::CommandBuffer*>* vcCmds; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC199A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCmdReadonly = ::UnityEngine::Rendering::CommandBuffer* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCmdReadonly { static constexpr ::std::uintptr_t rva = 0x1EC19730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCmdReadonly"; using Fn = Fn_GetCmdReadonly; };
    ::UnityEngine::Rendering::CommandBuffer* GetCmdReadonly(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_GETCMDREADONLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CommandBuffer* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_GETCMDREADONLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCmd = ::UnityEngine::Rendering::CommandBuffer* (*)(void*, ::RPG::CustomRP::VirtualCameraCmd, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCmd { static constexpr ::std::uintptr_t rva = 0x1EC19760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCmd"; using Fn = Fn_GetCmd; };
    ::UnityEngine::Rendering::CommandBuffer* GetCmd(::RPG::CustomRP::VirtualCameraCmd a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_GETCMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CommandBuffer* (*)(void*, ::RPG::CustomRP::VirtualCameraCmd, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_GETCMD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC198B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPVIRTUALCAMERACMD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPVirtualCameraCmd) == 0x20, "CRPVirtualCameraCmd size mismatch");
static_assert(offsetof(CRPVirtualCameraCmd, vcCmds) == 0x18, "CRPVirtualCameraCmd.vcCmds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
