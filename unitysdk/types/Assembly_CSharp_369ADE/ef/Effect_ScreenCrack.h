#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_SCREENCRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C3F50)
#define RPG_CLIENT_EFFECT_SCREENCRACK_UPDATE_OFFSET UNITYSDK_OFFSET(0xE0C34B0)
#define RPG_CLIENT_EFFECT_SCREENCRACK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0C3790)
#define RPG_CLIENT_EFFECT_SCREENCRACK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE0C3980)
#define RPG_CLIENT_EFFECT_SCREENCRACK_FANKOLBNJDE_OFFSET UNITYSDK_OFFSET(0xE0C3510)
#define RPG_CLIENT_EFFECT_SCREENCRACK_OICHBKFOPKO_OFFSET UNITYSDK_OFFSET(0xE0C3C20)
#define RPG_CLIENT_EFFECT_SCREENCRACK_AENBMEGIGLB_OFFSET UNITYSDK_OFFSET(0xE0C3BC0)
#define RPG_CLIENT_EFFECT_SCREENCRACK_EFBCIMCABLC_OFFSET UNITYSDK_OFFSET(0xE0C3D50)
#define RPG_CLIENT_EFFECT_SCREENCRACK_JNEBFJDGHMD_OFFSET UNITYSDK_OFFSET(0xE0C3A10)

namespace RPG::Client {
namespace offsets {
struct Effect_ScreenCrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73740u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MatTexMapping = 0x18u;
    static constexpr ::std::size_t kField_IsFrameCapture = 0x20u;
    static constexpr ::std::size_t kField_IGJIBAIEPCK = 0x24u;
    static constexpr ::std::size_t kField_OJGMDHEHCMM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C3F50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE0C34B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0C3790u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE0C3980u;
    static constexpr ::std::uintptr_t kRva_FANKOLBNJDE = 0xE0C3510u;
    static constexpr ::std::uintptr_t kRva_OICHBKFOPKO = 0xE0C3C20u;
    static constexpr ::std::uintptr_t kRva_AENBMEGIGLB = 0xE0C3BC0u;
    static constexpr ::std::uintptr_t kRva_EFBCIMCABLC = 0xE0C3D50u;
    static constexpr ::std::uintptr_t kRva_JNEBFJDGHMD = 0xE0C3A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ScreenCrack_TypeDefinitionIndex = 73740u;
#pragma pack(push, 1)
class Effect_ScreenCrack : public ::UnityEngine::MonoBehaviour {
public:
    using MatTexItem = ::RPG::Client::Effect_ScreenCrack__MatTexItem;
    ::Il2CppArray<::RPG::Client::Effect_ScreenCrack__MatTexItem*>* MatTexMapping; // 0x18
    ::System::Boolean IsFrameCapture; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector3 IGJIBAIEPCK; // 0x24
    ::System::Boolean OJGMDHEHCMM; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE0C34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0C3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE0C3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FANKOLBNJDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FANKOLBNJDE { static constexpr ::std::uintptr_t rva = 0xE0C3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FANKOLBNJDE"; using Fn = Fn_FANKOLBNJDE; };
    ::System::Void FANKOLBNJDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_FANKOLBNJDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_FANKOLBNJDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICHBKFOPKO = ::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*);
    struct Hook_OICHBKFOPKO { static constexpr ::std::uintptr_t rva = 0xE0C3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICHBKFOPKO"; using Fn = Fn_OICHBKFOPKO; };
    ::System::Boolean OICHBKFOPKO(::RPG::CustomRP::FrameCapture__CaptureType a1, ::RPG::CustomRP::FrameCapture__CaptureFeature a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_OICHBKFOPKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::CustomRP::FrameCapture__CaptureFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_OICHBKFOPKO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AENBMEGIGLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AENBMEGIGLB { static constexpr ::std::uintptr_t rva = 0xE0C3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENBMEGIGLB"; using Fn = Fn_AENBMEGIGLB; };
    ::System::Void AENBMEGIGLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_AENBMEGIGLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_AENBMEGIGLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFBCIMCABLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFBCIMCABLC { static constexpr ::std::uintptr_t rva = 0xE0C3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBCIMCABLC"; using Fn = Fn_EFBCIMCABLC; };
    ::System::Void EFBCIMCABLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_EFBCIMCABLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_EFBCIMCABLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNEBFJDGHMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNEBFJDGHMD { static constexpr ::std::uintptr_t rva = 0xE0C3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEBFJDGHMD"; using Fn = Fn_JNEBFJDGHMD; };
    ::System::Void JNEBFJDGHMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_SCREENCRACK_JNEBFJDGHMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_SCREENCRACK_JNEBFJDGHMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ScreenCrack) == 0x38, "Effect_ScreenCrack size mismatch");
static_assert(offsetof(Effect_ScreenCrack, MatTexMapping) == 0x18, "Effect_ScreenCrack.MatTexMapping offset mismatch");
static_assert(offsetof(Effect_ScreenCrack, IsFrameCapture) == 0x20, "Effect_ScreenCrack.IsFrameCapture offset mismatch");
static_assert(offsetof(Effect_ScreenCrack, IGJIBAIEPCK) == 0x24, "Effect_ScreenCrack.IGJIBAIEPCK offset mismatch");
static_assert(offsetof(Effect_ScreenCrack, OJGMDHEHCMM) == 0x30, "Effect_ScreenCrack.OJGMDHEHCMM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
