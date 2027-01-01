#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_CARTOONTRANSFER_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD77B0)
#define RPG_CLIENT_CARTOONTRANSFER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBD7850)
#define RPG_CLIENT_CARTOONTRANSFER_SETCENTER_OFFSET UNITYSDK_OFFSET(0xDBD7250)
#define RPG_CLIENT_CARTOONTRANSFER_SETDURATION_OFFSET UNITYSDK_OFFSET(0xDBD7380)
#define RPG_CLIENT_CARTOONTRANSFER_SETRADIUSCURVE_OFFSET UNITYSDK_OFFSET(0xDBD73E0)
#define RPG_CLIENT_CARTOONTRANSFER_SETFINISHACTION_OFFSET UNITYSDK_OFFSET(0xDBD7430)
#define RPG_CLIENT_CARTOONTRANSFER_PLAY_OFFSET UNITYSDK_OFFSET(0xDBD7480)
#define RPG_CLIENT_CARTOONTRANSFER_AWAKE_OFFSET UNITYSDK_OFFSET(0xDBD74D0)
#define RPG_CLIENT_CARTOONTRANSFER_UPDATE_OFFSET UNITYSDK_OFFSET(0xDBD75B0)
#define RPG_CLIENT_CARTOONTRANSFER_END_OFFSET UNITYSDK_OFFSET(0xDBD7690)
#define RPG_CLIENT_CARTOONTRANSFER_SETRADIUSTOSHADER_OFFSET UNITYSDK_OFFSET(0xDBD76F0)
#define RPG_CLIENT_CARTOONTRANSFER_SETCENTERTOSHADER_OFFSET UNITYSDK_OFFSET(0xDBD72C0)

namespace RPG::Client {
namespace offsets {
struct CartoonTransfer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75805u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishAction = 0x18u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x20u;
    static constexpr ::std::size_t kField_m_Elapsed = 0x24u;
    static constexpr ::std::size_t kField_m_Duration = 0x28u;
    static constexpr ::std::size_t kField_m_Material = 0x30u;
    static constexpr ::std::size_t kField_m_Curve = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_Radius = 0x15F50u;
    static constexpr ::std::uint32_t kStatic_m_Center = 0x15F54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD77B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBD7850u;
    static constexpr ::std::uintptr_t kRva_SetCenter = 0xDBD7250u;
    static constexpr ::std::uintptr_t kRva_SetDuration = 0xDBD7380u;
    static constexpr ::std::uintptr_t kRva_SetRadiusCurve = 0xDBD73E0u;
    static constexpr ::std::uintptr_t kRva_SetFinishAction = 0xDBD7430u;
    static constexpr ::std::uintptr_t kRva_Play = 0xDBD7480u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDBD74D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDBD75B0u;
    static constexpr ::std::uintptr_t kRva_m_End = 0xDBD7690u;
    static constexpr ::std::uintptr_t kRva_m_SetRadiusToShader = 0xDBD76F0u;
    static constexpr ::std::uintptr_t kRva_m_SetCenterToShader = 0xDBD72C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CartoonTransfer_TypeDefinitionIndex = 75805u;
#pragma pack(push, 1)
class CartoonTransfer : public ::UnityEngine::MonoBehaviour {
public:
    using Config = ::RPG::Client::CartoonTransfer__Config;
    ::System::Action* m_FinishAction; // 0x18
    ::System::Boolean m_IsPlaying; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single m_Elapsed; // 0x24
    ::System::Single m_Duration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Material* m_Material; // 0x30
    ::UnityEngine::AnimationCurve* m_Curve; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_Radius() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CartoonTransfer_TypeDefinitionIndex, 0x15F50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Center() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CartoonTransfer_TypeDefinitionIndex, 0x15F54u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBD7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetCenter = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetCenter { static constexpr ::std::uintptr_t rva = 0xDBD7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCenter"; using Fn = Fn_SetCenter; };
    ::System::Void SetCenter(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_SETCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_SETCENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDuration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDuration { static constexpr ::std::uintptr_t rva = 0xDBD7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDuration"; using Fn = Fn_SetDuration; };
    ::System::Void SetDuration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_SETDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_SETDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRadiusCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetRadiusCurve { static constexpr ::std::uintptr_t rva = 0xDBD73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRadiusCurve"; using Fn = Fn_SetRadiusCurve; };
    ::System::Void SetRadiusCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_SETRADIUSCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_SETRADIUSCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFinishAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetFinishAction { static constexpr ::std::uintptr_t rva = 0xDBD7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishAction"; using Fn = Fn_SetFinishAction; };
    ::System::Void SetFinishAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_SETFINISHACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_SETFINISHACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xDBD7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDBD74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDBD75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_End = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_End { static constexpr ::std::uintptr_t rva = 0xDBD7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_End"; using Fn = Fn_m_End; };
    ::System::Void m_End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_END_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetRadiusToShader = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetRadiusToShader { static constexpr ::std::uintptr_t rva = 0xDBD76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRadiusToShader"; using Fn = Fn_m_SetRadiusToShader; };
    ::System::Void m_SetRadiusToShader(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_SETRADIUSTOSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_SETRADIUSTOSHADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetCenterToShader = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_SetCenterToShader { static constexpr ::std::uintptr_t rva = 0xDBD72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCenterToShader"; using Fn = Fn_m_SetCenterToShader; };
    ::System::Void m_SetCenterToShader(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CARTOONTRANSFER_SETCENTERTOSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CARTOONTRANSFER_SETCENTERTOSHADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CartoonTransfer) == 0x40, "CartoonTransfer size mismatch");
static_assert(offsetof(CartoonTransfer, m_FinishAction) == 0x18, "CartoonTransfer.m_FinishAction offset mismatch");
static_assert(offsetof(CartoonTransfer, m_IsPlaying) == 0x20, "CartoonTransfer.m_IsPlaying offset mismatch");
static_assert(offsetof(CartoonTransfer, m_Elapsed) == 0x24, "CartoonTransfer.m_Elapsed offset mismatch");
static_assert(offsetof(CartoonTransfer, m_Duration) == 0x28, "CartoonTransfer.m_Duration offset mismatch");
static_assert(offsetof(CartoonTransfer, m_Material) == 0x30, "CartoonTransfer.m_Material offset mismatch");
static_assert(offsetof(CartoonTransfer, m_Curve) == 0x38, "CartoonTransfer.m_Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
