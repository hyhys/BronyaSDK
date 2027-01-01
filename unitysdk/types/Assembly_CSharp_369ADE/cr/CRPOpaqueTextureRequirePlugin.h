#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cr/CRPOpaqueTextureRequirePlugin__CaptureType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CRPOPAQUETEXTUREREQUIREPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF310560)
#define CRPOPAQUETEXTUREREQUIREPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xF310570)
#define CRPOPAQUETEXTUREREQUIREPLUGIN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF310110)
#define CRPOPAQUETEXTUREREQUIREPLUGIN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF3103B0)

namespace offsets {
struct CRPOpaqueTextureRequirePlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49199u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CaptureAfterOpaque = 0x18u;
    static constexpr ::std::size_t kField_CapType = 0x1Cu;
    static constexpr ::std::size_t kField_FallBackToOpaque = 0x20u;
    static constexpr ::std::size_t kField_MobileDisable = 0x21u;
    static constexpr ::std::uint32_t kStatic_GCOHFDBEJMP = 0x6F00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF310560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF310570u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF310110u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF3103B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPOpaqueTextureRequirePlugin_TypeDefinitionIndex = 49199u;
#pragma pack(push, 1)
class CRPOpaqueTextureRequirePlugin : public ::UnityEngine::MonoBehaviour {
public:
    using CaptureType = ::CRPOpaqueTextureRequirePlugin__CaptureType;
    ::System::Boolean CaptureAfterOpaque; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::CRPOpaqueTextureRequirePlugin__CaptureType CapType; // 0x1C
    ::System::Boolean FallBackToOpaque; // 0x20
    ::System::Boolean MobileDisable; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GCOHFDBEJMP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPOpaqueTextureRequirePlugin_TypeDefinitionIndex, 0x6F00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF310560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPOPAQUETEXTUREREQUIREPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPOPAQUETEXTUREREQUIREPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF310570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPOPAQUETEXTUREREQUIREPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPOPAQUETEXTUREREQUIREPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF310110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPOPAQUETEXTUREREQUIREPLUGIN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPOPAQUETEXTUREREQUIREPLUGIN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF3103B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRPOPAQUETEXTUREREQUIREPLUGIN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRPOPAQUETEXTUREREQUIREPLUGIN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPOpaqueTextureRequirePlugin) == 0x28, "CRPOpaqueTextureRequirePlugin size mismatch");
static_assert(offsetof(CRPOpaqueTextureRequirePlugin, CaptureAfterOpaque) == 0x18, "CRPOpaqueTextureRequirePlugin.CaptureAfterOpaque offset mismatch");
static_assert(offsetof(CRPOpaqueTextureRequirePlugin, CapType) == 0x1C, "CRPOpaqueTextureRequirePlugin.CapType offset mismatch");
static_assert(offsetof(CRPOpaqueTextureRequirePlugin, FallBackToOpaque) == 0x20, "CRPOpaqueTextureRequirePlugin.FallBackToOpaque offset mismatch");
static_assert(offsetof(CRPOpaqueTextureRequirePlugin, MobileDisable) == 0x21, "CRPOpaqueTextureRequirePlugin.MobileDisable offset mismatch");
UNITYSDK_DIAG_POP
