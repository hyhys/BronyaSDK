#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFFECT_FAKEBILLBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0x16FCE610)
#define EFFECT_FAKEBILLBOARD_RESET_OFFSET UNITYSDK_OFFSET(0x16FCDC20)
#define EFFECT_FAKEBILLBOARD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16FCDFD0)
#define EFFECT_FAKEBILLBOARD_START_OFFSET UNITYSDK_OFFSET(0x16FCE020)
#define EFFECT_FAKEBILLBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0x16FCE070)

namespace offsets {
struct Effect_FakeBillboard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49327u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LookAtCamera = 0x18u;
    static constexpr ::std::size_t kField_LookAtMainCamera = 0x20u;
    static constexpr ::std::size_t kField_BillboardGameObjects = 0x28u;
    static constexpr ::std::size_t kField_Rotation = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FCE610u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x16FCDC20u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x16FCDFD0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x16FCE020u;
    static constexpr ::std::uintptr_t kRva_Update = 0x16FCE070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_FakeBillboard_TypeDefinitionIndex = 49327u;
#pragma pack(push, 1)
class Effect_FakeBillboard : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Camera* LookAtCamera; // 0x18
    ::System::Boolean LookAtMainCamera; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppList<::UnityEngine::GameObject*>* BillboardGameObjects; // 0x28
    ::UnityEngine::Vector3 Rotation; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FCE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_FAKEBILLBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_FAKEBILLBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x16FCDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_FAKEBILLBOARD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_FAKEBILLBOARD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x16FCDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_FAKEBILLBOARD_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_FAKEBILLBOARD_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x16FCE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_FAKEBILLBOARD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_FAKEBILLBOARD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x16FCE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_FAKEBILLBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_FAKEBILLBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_FakeBillboard) == 0x40, "Effect_FakeBillboard size mismatch");
static_assert(offsetof(Effect_FakeBillboard, LookAtCamera) == 0x18, "Effect_FakeBillboard.LookAtCamera offset mismatch");
static_assert(offsetof(Effect_FakeBillboard, LookAtMainCamera) == 0x20, "Effect_FakeBillboard.LookAtMainCamera offset mismatch");
static_assert(offsetof(Effect_FakeBillboard, BillboardGameObjects) == 0x28, "Effect_FakeBillboard.BillboardGameObjects offset mismatch");
static_assert(offsetof(Effect_FakeBillboard, Rotation) == 0x30, "Effect_FakeBillboard.Rotation offset mismatch");
UNITYSDK_DIAG_POP
