#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTargetIdentifier.h"

#define RPG_CUSTOMRP_RTIDHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED2550)
#define RPG_CUSTOMRP_RTIDHANDLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC7AA20)
#define RPG_CUSTOMRP_RTIDHANDLE_INIT_OFFSET UNITYSDK_OFFSET(0x3ED2550)
#define RPG_CUSTOMRP_RTIDHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED25F0)
#define RPG_CUSTOMRP_RTIDHANDLE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3ED2630)
#define RPG_CUSTOMRP_RTIDHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)

namespace RPG::CustomRP {
namespace offsets {
struct RTIDHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39165u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_mip = 0x4u;
    static constexpr ::std::size_t kField_rtID = 0x8u;
    static constexpr ::std::size_t kField_IsCreate = 0x30u;
    static constexpr ::std::uint32_t kStatic_CameraTarget = 0x2920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED2550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC7AA20u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3ED2550u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED25F0u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3ED2630u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTIDHandle_TypeDefinitionIndex = 39165u;
#pragma pack(push, 1)
struct RTIDHandle {
    ::System::Int32 id; // 0x0
    ::System::Int32 mip; // 0x4
    ::UnityEngine::Rendering::RenderTargetIdentifier rtID; // 0x8
    ::System::Boolean IsCreate; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::RTIDHandle* StaticGet_CameraTarget() noexcept {
        return reinterpret_cast<::RPG::CustomRP::RTIDHandle*>(::Il2CppClass::GetStaticFieldFromIndex(RTIDHandle_TypeDefinitionIndex, 0x2920u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RTIDHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RTIDHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC7AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RTIDHANDLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RTIDHANDLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3ED2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RTIDHANDLE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RTIDHANDLE_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::CustomRP::RTIDHandle*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::CustomRP::RTIDHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RTIDHANDLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::RTIDHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RTIDHANDLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3ED2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Rendering::RenderTargetIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RTIDHANDLE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::RenderTargetIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RTIDHANDLE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RTIDHANDLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RTIDHANDLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTIDHandle) == 0x38, "RTIDHandle size mismatch");
static_assert(offsetof(RTIDHandle, id) == 0x0, "RTIDHandle.id offset mismatch");
static_assert(offsetof(RTIDHandle, mip) == 0x4, "RTIDHandle.mip offset mismatch");
static_assert(offsetof(RTIDHandle, rtID) == 0x8, "RTIDHandle.rtID offset mismatch");
static_assert(offsetof(RTIDHandle, IsCreate) == 0x30, "RTIDHandle.IsCreate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
