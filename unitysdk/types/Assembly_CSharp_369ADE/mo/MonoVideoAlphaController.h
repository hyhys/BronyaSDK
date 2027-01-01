#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOVIDEOALPHACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC87060)
#define RPG_CLIENT_MONOVIDEOALPHACONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC86EE0)
#define RPG_CLIENT_MONOVIDEOALPHACONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC86FB0)

namespace RPG::Client {
namespace offsets {
struct MonoVideoAlphaController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76555u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alpha = 0x18u;
    static constexpr ::std::size_t kField_m_Img = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC87060u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC86EE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC86FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoVideoAlphaController_TypeDefinitionIndex = 76555u;
#pragma pack(push, 1)
class MonoVideoAlphaController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Alpha; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::UI::Image* m_Img; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC87060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOVIDEOALPHACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOVIDEOALPHACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC86EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOVIDEOALPHACONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOVIDEOALPHACONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC86FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOVIDEOALPHACONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOVIDEOALPHACONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoVideoAlphaController) == 0x28, "MonoVideoAlphaController size mismatch");
static_assert(offsetof(MonoVideoAlphaController, Alpha) == 0x18, "MonoVideoAlphaController.Alpha offset mismatch");
static_assert(offsetof(MonoVideoAlphaController, m_Img) == 0x20, "MonoVideoAlphaController.m_Img offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
