#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_AVATAREFFECTHELPER_DRAWCMD_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3ED10F0)
#define RPG_CUSTOMRP_AVATAREFFECTHELPER_DRAWCMD_COMPARETO_G_PASSTAGIDTOINDEX_7_0_OFFSET UNITYSDK_OFFSET(0x1EBFCEB0)

namespace RPG::CustomRP {
namespace offsets {
struct AvatarEffectHelper__DrawCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39178u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_render = 0x0u;
    static constexpr ::std::size_t kField_mat = 0x8u;
    static constexpr ::std::size_t kField_subMesh = 0x10u;
    static constexpr ::std::size_t kField_shaderPass = 0x14u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::size_t kField_RLM = 0x1Cu;
    static constexpr ::std::size_t kField_ignoreMpb = 0x20u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3ED10F0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_m_CompareTo_g_u_PassTagIDToIndex_7_0 = 0x1EBFCEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectHelper__DrawCmd_TypeDefinitionIndex = 39178u;
#pragma pack(push, 1)
struct AvatarEffectHelper__DrawCmd {
    ::UnityEngine::Renderer* render; // 0x0
    ::UnityEngine::Material* mat; // 0x8
    ::System::Int32 subMesh; // 0x10
    ::System::Int32 shaderPass; // 0x14
    ::System::Int32 index; // 0x18
    ::System::UInt32 RLM; // 0x1C
    ::System::Boolean ignoreMpb; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::CustomRP::AvatarEffectHelper__DrawCmd, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3ED10F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::CustomRP::AvatarEffectHelper__DrawCmd a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_DRAWCMD_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::CustomRP::AvatarEffectHelper__DrawCmd, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_DRAWCMD_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::CustomRP::AvatarEffectHelper__DrawCmd a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_CompareTo_g_u_PassTagIDToIndex_7_0 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_m_CompareTo_g_u_PassTagIDToIndex_7_0 { static constexpr ::std::uintptr_t rva = 0x1EBFCEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CompareTo>g__PassTagIDToIndex|7_0"; using Fn = Fn_m_CompareTo_g_u_PassTagIDToIndex_7_0; };
    static ::System::Int32 m_CompareTo_g_u_PassTagIDToIndex_7_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTHELPER_DRAWCMD_COMPARETO_G_PASSTAGIDTOINDEX_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTHELPER_DRAWCMD_COMPARETO_G_PASSTAGIDTOINDEX_7_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectHelper__DrawCmd) == 0x28, "AvatarEffectHelper__DrawCmd size mismatch");
static_assert(offsetof(AvatarEffectHelper__DrawCmd, render) == 0x0, "AvatarEffectHelper__DrawCmd.render offset mismatch");
static_assert(offsetof(AvatarEffectHelper__DrawCmd, mat) == 0x8, "AvatarEffectHelper__DrawCmd.mat offset mismatch");
static_assert(offsetof(AvatarEffectHelper__DrawCmd, subMesh) == 0x10, "AvatarEffectHelper__DrawCmd.subMesh offset mismatch");
static_assert(offsetof(AvatarEffectHelper__DrawCmd, shaderPass) == 0x14, "AvatarEffectHelper__DrawCmd.shaderPass offset mismatch");
static_assert(offsetof(AvatarEffectHelper__DrawCmd, index) == 0x18, "AvatarEffectHelper__DrawCmd.index offset mismatch");
static_assert(offsetof(AvatarEffectHelper__DrawCmd, RLM) == 0x1C, "AvatarEffectHelper__DrawCmd.RLM offset mismatch");
static_assert(offsetof(AvatarEffectHelper__DrawCmd, ignoreMpb) == 0x20, "AvatarEffectHelper__DrawCmd.ignoreMpb offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
