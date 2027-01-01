#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/rt/RTIDHandle.h"

#define RPG_CUSTOMRP_PASSRTRES_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC49AC0)
#define RPG_CUSTOMRP_PASSRTRES_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1EC49AD0)
#define RPG_CUSTOMRP_PASSRTRES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC4A350)
#define RPG_CUSTOMRP_PASSRTRES_RESET_OFFSET UNITYSDK_OFFSET(0x1EC49C10)
#define RPG_CUSTOMRP_PASSRTRES_GET_OFFSET UNITYSDK_OFFSET(0x1EC49C20)
#define RPG_CUSTOMRP_PASSRTRES_FIND_OFFSET UNITYSDK_OFFSET(0x1EC49D70)
#define RPG_CUSTOMRP_PASSRTRES_GET_OFFSET_2 UNITYSDK_OFFSET(0x1EC45C20)
#define RPG_CUSTOMRP_PASSRTRES_INIT_OFFSET UNITYSDK_OFFSET(0x1EC49E80)
#define RPG_CUSTOMRP_PASSRTRES_RESETALL_OFFSET UNITYSDK_OFFSET(0x1EC49F60)
#define RPG_CUSTOMRP_PASSRTRES_ISEQUAL_OFFSET UNITYSDK_OFFSET(0x1EC4A040)
#define RPG_CUSTOMRP_PASSRTRES_ISEQUAL_OFFSET_2 UNITYSDK_OFFSET(0x1EC4A080)
#define RPG_CUSTOMRP_PASSRTRES_GETRT_OFFSET UNITYSDK_OFFSET(0x1EC4A140)
#define RPG_CUSTOMRP_PASSRTRES_SETTEX_OFFSET UNITYSDK_OFFSET(0x1EC44D80)
#define RPG_CUSTOMRP_PASSRTRES_RTRELEASE_OFFSET UNITYSDK_OFFSET(0x1EC4A260)
#define RPG_CUSTOMRP_PASSRTRES_ISVALID_OFFSET UNITYSDK_OFFSET(0x1EC4A2A0)
#define RPG_CUSTOMRP_PASSRTRES_GETRTID_OFFSET UNITYSDK_OFFSET(0x1EC4A2F0)

namespace RPG::CustomRP {
namespace offsets {
struct PassRTRes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39458u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rtHandler = 0x10u;
    static constexpr ::std::size_t kField_index = 0x48u;
    static constexpr ::std::uint32_t kStatic_CameraRT = 0x2A90u;
    static constexpr ::std::uint32_t kStatic_m_InternalRTPool = 0x2A98u;
    static constexpr ::std::uint32_t kStatic_CameraTarget = 0x2760u;
    static constexpr ::std::uint32_t kStatic_NullTarget = 0x2764u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC49AC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1EC49AD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC4A350u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EC49C10u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Get = 0x1EC49C20u;
    static constexpr ::std::uintptr_t kRva_Find = 0x1EC49D70u;
    static constexpr ::std::uintptr_t kRva_Get_2 = 0x1EC45C20u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC49E80u;
    static constexpr ::std::uintptr_t kRva_ResetAll = 0x1EC49F60u;
    static constexpr ::std::uintptr_t kRva_IsEqual = 0x1EC4A040u;
    static constexpr ::std::uintptr_t kRva_IsEqual_2 = 0x1EC4A080u;
    static constexpr ::std::uintptr_t kRva_GetRT = 0x1EC4A140u;
    static constexpr ::std::uintptr_t kRva_SetTex = 0x1EC44D80u;
    static constexpr ::std::uintptr_t kRva_RTRelease = 0x1EC4A260u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x1EC4A2A0u;
    static constexpr ::std::uintptr_t kRva_GetRTID = 0x1EC4A2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PassRTRes_TypeDefinitionIndex = 39458u;
#pragma pack(push, 1)
class PassRTRes : public ::Il2CppObject {
public:
    ::RPG::CustomRP::RTIDHandle rtHandler; // 0x10
    ::System::Int32 index; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::PassRTRes** StaticGet_CameraRT() noexcept {
        return reinterpret_cast<::RPG::CustomRP::PassRTRes**>(::Il2CppClass::GetStaticFieldFromIndex(PassRTRes_TypeDefinitionIndex, 0x2A90u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::CustomRP::PassRTRes*>** StaticGet_m_InternalRTPool() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::CustomRP::PassRTRes*>**>(::Il2CppClass::GetStaticFieldFromIndex(PassRTRes_TypeDefinitionIndex, 0x2A98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CameraTarget() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PassRTRes_TypeDefinitionIndex, 0x2760u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NullTarget() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PassRTRes_TypeDefinitionIndex, 0x2764u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC49AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1EC49AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC4A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EC49C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Get = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1EC49C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::System::Int32 Get(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_GET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_GET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Find = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x1EC49D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    static ::System::Int32 Find(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_FIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_FIND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Get_2 = ::RPG::CustomRP::PassRTRes* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Get_2 { static constexpr ::std::uintptr_t rva = 0x1EC45C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_2; };
    static ::RPG::CustomRP::PassRTRes* Get_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_GET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::PassRTRes* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_GET_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC49E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResetAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetAll { static constexpr ::std::uintptr_t rva = 0x1EC49F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAll"; using Fn = Fn_ResetAll; };
    static ::System::Void ResetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_RESETALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_RESETALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsEqual = ::System::Boolean (*)(::RPG::CustomRP::PassRTRes*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsEqual { static constexpr ::std::uintptr_t rva = 0x1EC4A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqual"; using Fn = Fn_IsEqual; };
    static ::System::Boolean IsEqual(::RPG::CustomRP::PassRTRes* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_ISEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::PassRTRes*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_ISEQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsEqual_2 = ::System::Boolean (*)(::RPG::CustomRP::PassRTRes*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*);
    struct Hook_IsEqual_2 { static constexpr ::std::uintptr_t rva = 0x1EC4A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqual"; using Fn = Fn_IsEqual_2; };
    static ::System::Boolean IsEqual_2(::RPG::CustomRP::PassRTRes* a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_ISEQUAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::PassRTRes*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_ISEQUAL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRT = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetRT { static constexpr ::std::uintptr_t rva = 0x1EC4A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRT"; using Fn = Fn_GetRT; };
    static ::System::Int32 GetRT(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_GETRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_GETRT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetTex = ::System::Void (*)(::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTex { static constexpr ::std::uintptr_t rva = 0x1EC44D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTex"; using Fn = Fn_SetTex; };
    static ::System::Void SetTex(::System::Int32 a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_SETTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_SETTEX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RTRelease = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RTRelease { static constexpr ::std::uintptr_t rva = 0x1EC4A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RTRelease"; using Fn = Fn_RTRelease; };
    static ::System::Void RTRelease(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_RTRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_RTRELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x1EC4A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRTID = ::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*);
    struct Hook_GetRTID { static constexpr ::std::uintptr_t rva = 0x1EC4A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRTID"; using Fn = Fn_GetRTID; };
    static ::System::Void GetRTID(::System::Int32 a1, ::UnityEngine::Rendering::RenderTargetIdentifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PASSRTRES_GETRTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PASSRTRES_GETRTID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PassRTRes) == 0x50, "PassRTRes size mismatch");
static_assert(offsetof(PassRTRes, rtHandler) == 0x10, "PassRTRes.rtHandler offset mismatch");
static_assert(offsetof(PassRTRes, index) == 0x48, "PassRTRes.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
