#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"

#define OAPDNDPPBKP_CTOR_OFFSET UNITYSDK_OFFSET(0x2C3D0)
#define OAPDNDPPBKP_GET_ANCHOR_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OAPDNDPPBKP_GET_BLENDTYPE_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define OAPDNDPPBKP_GET_BLENDTIME_OFFSET UNITYSDK_OFFSET(0x1C80)

namespace offsets {
struct OAPDNDPPBKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83464u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Anchor_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_BlendType_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_BlendTime_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2C3D0u;
    static constexpr ::std::uintptr_t kRva_get_Anchor = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_BlendType = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_BlendTime = 0x1C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAPDNDPPBKP_TypeDefinitionIndex = 83464u;
#pragma pack(push, 1)
struct OAPDNDPPBKP {
    ::RPG::GameCore::AnchorInfo* m_Anchor_k_u_BackingField; // 0x0
    ::RPG::GameCore::VCameraBlendType m_BlendType_k_u_BackingField; // 0x8
    ::System::Single m_BlendTime_k_u_BackingField; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, ::RPG::GameCore::VCameraBlendType, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AnchorInfo* a1, ::RPG::GameCore::VCameraBlendType a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAPDNDPPBKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, ::RPG::GameCore::VCameraBlendType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAPDNDPPBKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Anchor = ::RPG::GameCore::AnchorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Anchor { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Anchor"; using Fn = Fn_get_Anchor; };
    ::RPG::GameCore::AnchorInfo* get_Anchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAPDNDPPBKP_GET_ANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAPDNDPPBKP_GET_ANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlendType = ::RPG::GameCore::VCameraBlendType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendType { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendType"; using Fn = Fn_get_BlendType; };
    ::RPG::GameCore::VCameraBlendType get_BlendType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAPDNDPPBKP_GET_BLENDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraBlendType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAPDNDPPBKP_GET_BLENDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlendTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendTime { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendTime"; using Fn = Fn_get_BlendTime; };
    ::System::Single get_BlendTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAPDNDPPBKP_GET_BLENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAPDNDPPBKP_GET_BLENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAPDNDPPBKP) == 0x10, "OAPDNDPPBKP size mismatch");
static_assert(offsetof(OAPDNDPPBKP, m_Anchor_k_u_BackingField) == 0x0, "OAPDNDPPBKP.m_Anchor_k_u_BackingField offset mismatch");
static_assert(offsetof(OAPDNDPPBKP, m_BlendType_k_u_BackingField) == 0x8, "OAPDNDPPBKP.m_BlendType_k_u_BackingField offset mismatch");
static_assert(offsetof(OAPDNDPPBKP, m_BlendTime_k_u_BackingField) == 0xC, "OAPDNDPPBKP.m_BlendTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
