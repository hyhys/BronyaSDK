#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_SCALE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C3480)
#define RPG_CLIENT_EFFECT_SCALE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE0C3270)
#define RPG_CLIENT_EFFECT_SCALE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE0C3300)
#define RPG_CLIENT_EFFECT_SCALE_KOBCCHAGFLC_OFFSET UNITYSDK_OFFSET(0xE0C3390)

namespace RPG::Client {
namespace offsets {
struct Effect_Scale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73739u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitialScala = 0x18u;
    static constexpr ::std::size_t kField_AddScala = 0x24u;
    static constexpr ::std::size_t kField_OverrideAnimation = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C3480u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE0C3270u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE0C3300u;
    static constexpr ::std::uintptr_t kRva_KOBCCHAGFLC = 0xE0C3390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_Scale_TypeDefinitionIndex = 73739u;
#pragma pack(push, 1)
class Effect_Scale : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 InitialScala; // 0x18
    ::UnityEngine::Vector3 AddScala; // 0x24
    ::System::Boolean OverrideAnimation; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE0C3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCALE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCALE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE0C3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCALE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCALE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOBCCHAGFLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOBCCHAGFLC { static constexpr ::std::uintptr_t rva = 0xE0C3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBCCHAGFLC"; using Fn = Fn_KOBCCHAGFLC; };
    ::System::Void KOBCCHAGFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCALE_KOBCCHAGFLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCALE_KOBCCHAGFLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_Scale) == 0x38, "Effect_Scale size mismatch");
static_assert(offsetof(Effect_Scale, InitialScala) == 0x18, "Effect_Scale.InitialScala offset mismatch");
static_assert(offsetof(Effect_Scale, AddScala) == 0x24, "Effect_Scale.AddScala offset mismatch");
static_assert(offsetof(Effect_Scale, OverrideAnimation) == 0x30, "Effect_Scale.OverrideAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
