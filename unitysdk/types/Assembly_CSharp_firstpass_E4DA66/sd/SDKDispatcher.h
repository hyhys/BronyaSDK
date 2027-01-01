#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKDISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9D2160)
#define MIHOYO_SDK_SDKDISPATCHER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9D2170)
#define MIHOYO_SDK_SDKDISPATCHER_INITAPM_OFFSET UNITYSDK_OFFSET(0xB9D0B60)
#define MIHOYO_SDK_SDKDISPATCHER_INIT_OFFSET UNITYSDK_OFFSET(0xB9D0D90)
#define MIHOYO_SDK_SDKDISPATCHER_CHECKINVOKE_OFFSET UNITYSDK_OFFSET(0xB9D0DC0)
#define MIHOYO_SDK_SDKDISPATCHER_SDKINVOKE_OFFSET UNITYSDK_OFFSET(0xB9D1100)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKDispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_supportModuleList = 0xA3E0u;
    static constexpr ::std::uint32_t kStatic_parameters0 = 0xA3E8u;
    static constexpr ::std::uint32_t kStatic_parameters2 = 0xA3F0u;
    static constexpr ::std::uint32_t kStatic_h5logFilteredFuncList = 0xA3F8u;
    static constexpr ::std::uint32_t kStatic_parameters1 = 0xA400u;
    static constexpr ::std::uint32_t kStatic_initialVOXThreadId = 0x4500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9D2160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9D2170u;
    static constexpr ::std::uintptr_t kRva_InitAPM = 0xB9D0B60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB9D0D90u;
    static constexpr ::std::uintptr_t kRva_CheckInvoke = 0xB9D0DC0u;
    static constexpr ::std::uintptr_t kRva_SDKInvoke = 0xB9D1100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKDispatcher_TypeDefinitionIndex = 48126u;
#pragma pack(push, 1)
class SDKDispatcher : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::SDKDispatcher__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_supportModuleList() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDispatcher_TypeDefinitionIndex, 0xA3E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters0() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDispatcher_TypeDefinitionIndex, 0xA3E8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters2() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDispatcher_TypeDefinitionIndex, 0xA3F0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_h5logFilteredFuncList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDispatcher_TypeDefinitionIndex, 0xA3F8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters1() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDispatcher_TypeDefinitionIndex, 0xA400u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_initialVOXThreadId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SDKDispatcher_TypeDefinitionIndex, 0x4500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9D2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDISPATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9D2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDISPATCHER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDISPATCHER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitAPM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitAPM { static constexpr ::std::uintptr_t rva = 0xB9D0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAPM"; using Fn = Fn_InitAPM; };
    static ::System::Void InitAPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDISPATCHER_INITAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDISPATCHER_INITAPM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB9D0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDISPATCHER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDISPATCHER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckInvoke = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckInvoke { static constexpr ::std::uintptr_t rva = 0xB9D0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInvoke"; using Fn = Fn_CheckInvoke; };
    static ::System::Boolean CheckInvoke(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDISPATCHER_CHECKINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDISPATCHER_CHECKINVOKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SDKInvoke = ::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SDKInvoke { static constexpr ::std::uintptr_t rva = 0xB9D1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKInvoke"; using Fn = Fn_SDKInvoke; };
    static ::System::String* SDKInvoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDISPATCHER_SDKINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDISPATCHER_SDKINVOKE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKDispatcher) == 0x10, "SDKDispatcher size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
