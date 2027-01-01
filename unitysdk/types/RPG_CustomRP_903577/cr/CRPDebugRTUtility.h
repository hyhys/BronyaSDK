#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPDEBUGRTUTILITY_INITDEBUGRT_OFFSET UNITYSDK_OFFSET(0x1EC0FD30)
#define RPG_CUSTOMRP_CRPDEBUGRTUTILITY_SETDEBUG_OFFSET UNITYSDK_OFFSET(0x1EC0FD40)
#define RPG_CUSTOMRP_CRPDEBUGRTUTILITY_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x1EC0FD50)
#define RPG_CUSTOMRP_CRPDEBUGRTUTILITY_GETDEBUGINFO_OFFSET_2 UNITYSDK_OFFSET(0x1EC0FD60)
#define RPG_CUSTOMRP_CRPDEBUGRTUTILITY_GETDEBUGSUBINFO_OFFSET UNITYSDK_OFFSET(0x1EC0FD70)

namespace RPG::CustomRP {
namespace offsets {
struct CRPDebugRTUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39468u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InitDebugRT = 0x1EC0FD30u;
    static constexpr ::std::uintptr_t kRva_SetDebug = 0x1EC0FD40u;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo = 0x1EC0FD50u;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo_2 = 0x1EC0FD60u;
    static constexpr ::std::uintptr_t kRva_GetDebugSubInfo = 0x1EC0FD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPDebugRTUtility_TypeDefinitionIndex = 39468u;
#pragma pack(push, 1)
class CRPDebugRTUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InitDebugRT = ::System::Void (*)(::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*);
    struct Hook_InitDebugRT { static constexpr ::std::uintptr_t rva = 0x1EC0FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDebugRT"; using Fn = Fn_InitDebugRT; };
    static ::System::Void InitDebugRT(::RPG::CustomRP::CRPRendererData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPDEBUGRTUTILITY_INITDEBUGRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPDEBUGRTUTILITY_INITDEBUGRT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDebug = ::System::Void (*)(::UnityEngine::Rendering::EDebugRT, ::System::Int32, ::RPG::CustomRP::EDebugChanelMask, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDebug { static constexpr ::std::uintptr_t rva = 0x1EC0FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDebug"; using Fn = Fn_SetDebug; };
    static ::System::Void SetDebug(::UnityEngine::Rendering::EDebugRT a1, ::System::Int32 a2, ::RPG::CustomRP::EDebugChanelMask a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPDEBUGRTUTILITY_SETDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::EDebugRT, ::System::Int32, ::RPG::CustomRP::EDebugChanelMask, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPDEBUGRTUTILITY_SETDEBUG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetDebugInfo = ::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetDebugInfo { static constexpr ::std::uintptr_t rva = 0x1EC0FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo; };
    static ::System::Void GetDebugInfo(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPDEBUGRTUTILITY_GETDEBUGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPDEBUGRTUTILITY_GETDEBUGINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDebugInfo_2 = ::System::Void (*)(::Il2CppArray<::System::String*>**, const ::MethodInfo*);
    struct Hook_GetDebugInfo_2 { static constexpr ::std::uintptr_t rva = 0x1EC0FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo_2; };
    static ::System::Void GetDebugInfo_2(::Il2CppArray<::System::String*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPDEBUGRTUTILITY_GETDEBUGINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPDEBUGRTUTILITY_GETDEBUGINFO_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDebugSubInfo = ::System::Void (*)(::Il2CppArray<::System::String*>**, const ::MethodInfo*);
    struct Hook_GetDebugSubInfo { static constexpr ::std::uintptr_t rva = 0x1EC0FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDebugSubInfo"; using Fn = Fn_GetDebugSubInfo; };
    static ::System::Void GetDebugSubInfo(::Il2CppArray<::System::String*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPDEBUGRTUTILITY_GETDEBUGSUBINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPDEBUGRTUTILITY_GETDEBUGSUBINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPDebugRTUtility) == 0x10, "CRPDebugRTUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
