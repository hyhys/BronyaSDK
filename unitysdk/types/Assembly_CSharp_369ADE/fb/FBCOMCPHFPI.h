#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IEJMFJKDEHJ.h"

#define FBCOMCPHFPI_CTOR_OFFSET UNITYSDK_OFFSET(0x170C9F70)
#define FBCOMCPHFPI_ONENVOBJENABLE_OFFSET UNITYSDK_OFFSET(0x170CA010)
#define FBCOMCPHFPI_ONFADING_OFFSET UNITYSDK_OFFSET(0x170CA060)
#define FBCOMCPHFPI_ONFADINGEND_OFFSET UNITYSDK_OFFSET(0x170CA1A0)

namespace offsets {
struct FBCOMCPHFPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51240u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C9F70u;
    static constexpr ::std::uintptr_t kRva_OnEnvObjEnable = 0x170CA010u;
    static constexpr int kSlot_OnEnvObjEnable = 17;
    static constexpr ::std::uintptr_t kRva_OnFading = 0x170CA060u;
    static constexpr int kSlot_OnFading = 21;
    static constexpr ::std::uintptr_t kRva_OnFadingEnd = 0x170CA1A0u;
    static constexpr int kSlot_OnFadingEnd = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBCOMCPHFPI_TypeDefinitionIndex = 51240u;
#pragma pack(push, 1)
class FBCOMCPHFPI : public ::IEJMFJKDEHJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::GameCore::BlockNodeConfig*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, ::RPG::GameCore::BlockNodeConfig* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Int32 a6, ::KLEFGGIHGMI* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCOMCPHFPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::RPG::GameCore::BlockNodeConfig*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCOMCPHFPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OnEnvObjEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnEnvObjEnable { static constexpr ::std::uintptr_t rva = 0x170CA010u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnEnvObjEnable"; using Fn = Fn_OnEnvObjEnable; };
    ::System::Void OnEnvObjEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCOMCPHFPI_ONENVOBJENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCOMCPHFPI_ONENVOBJENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnvObjEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_OnFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFading { static constexpr ::std::uintptr_t rva = 0x170CA060u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnFading"; using Fn = Fn_OnFading; };
    ::System::Void OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCOMCPHFPI_ONFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCOMCPHFPI_ONFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_OnFadingEnd = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingEnd { static constexpr ::std::uintptr_t rva = 0x170CA1A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnFadingEnd"; using Fn = Fn_OnFadingEnd; };
    ::System::Void OnFadingEnd(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCOMCPHFPI_ONFADINGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCOMCPHFPI_ONFADINGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingEnd(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBCOMCPHFPI) == 0x28, "FBCOMCPHFPI size mismatch");
UNITYSDK_DIAG_POP
