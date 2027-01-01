#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_CTOR_OFFSET UNITYSDK_OFFSET(0xF7D3070)
#define RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF7D2A30)
#define RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF7D2FB0)
#define RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_REFRESHADJUSTMENT_OFFSET UNITYSDK_OFFSET(0xF7D2B00)
#define RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_BLFLBLENGMA_OFFSET UNITYSDK_OFFSET(0xF7D3020)

namespace RPG::Client {
namespace offsets {
struct UIAdjustMainCameraViewport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76361u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDCKDFJEMON = 0x18u;
    static constexpr ::std::size_t kField_OffsetMin = 0x20u;
    static constexpr ::std::size_t kField_OffsetMax = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7D3070u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF7D2A30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF7D2FB0u;
    static constexpr ::std::uintptr_t kRva_RefreshAdjustment = 0xF7D2B00u;
    static constexpr ::std::uintptr_t kRva_BLFLBLENGMA = 0xF7D3020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdjustMainCameraViewport_TypeDefinitionIndex = 76361u;
#pragma pack(push, 1)
class UIAdjustMainCameraViewport : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::NotifyHandler* CDCKDFJEMON; // 0x18
    ::UnityEngine::Vector2 OffsetMin; // 0x20
    ::UnityEngine::Vector2 OffsetMax; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7D3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF7D2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF7D2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAdjustment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAdjustment { static constexpr ::std::uintptr_t rva = 0xF7D2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAdjustment"; using Fn = Fn_RefreshAdjustment; };
    ::System::Void RefreshAdjustment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_REFRESHADJUSTMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_REFRESHADJUSTMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLFLBLENGMA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BLFLBLENGMA { static constexpr ::std::uintptr_t rva = 0xF7D3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFLBLENGMA"; using Fn = Fn_BLFLBLENGMA; };
    ::System::Void BLFLBLENGMA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_BLFLBLENGMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADJUSTMAINCAMERAVIEWPORT_BLFLBLENGMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdjustMainCameraViewport) == 0x30, "UIAdjustMainCameraViewport size mismatch");
static_assert(offsetof(UIAdjustMainCameraViewport, CDCKDFJEMON) == 0x18, "UIAdjustMainCameraViewport.CDCKDFJEMON offset mismatch");
static_assert(offsetof(UIAdjustMainCameraViewport, OffsetMin) == 0x20, "UIAdjustMainCameraViewport.OffsetMin offset mismatch");
static_assert(offsetof(UIAdjustMainCameraViewport, OffsetMax) == 0x28, "UIAdjustMainCameraViewport.OffsetMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
