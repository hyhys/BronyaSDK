#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CUSTOMRP_CAPSULEAOPASS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC01B90)
#define RPG_CUSTOMRP_CAPSULEAOPASS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC1AF60)
#define RPG_CUSTOMRP_CAPSULEAOPASS_CREATERES_OFFSET UNITYSDK_OFFSET(0x1EC0E080)
#define RPG_CUSTOMRP_CAPSULEAOPASS_INNEREXCUTE_OFFSET UNITYSDK_OFFSET(0x1EC0E170)
#define RPG_CUSTOMRP_CAPSULEAOPASS_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC0EB40)
#define RPG_CUSTOMRP_CAPSULEAOPASS_BUFFERDISPOSE_OFFSET UNITYSDK_OFFSET(0x1EC07180)
#define RPG_CUSTOMRP_CAPSULEAOPASS_GETHIZTEXSIZE_OFFSET UNITYSDK_OFFSET(0x1EC1AD30)
#define RPG_CUSTOMRP_CAPSULEAOPASS_COMPUTEHIZLEVEL_OFFSET UNITYSDK_OFFSET(0x1EC1AF30)

namespace RPG::CustomRP {
namespace offsets {
struct CapsuleAOPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39139u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_capsuleBakeTex = 0x10u;
    static constexpr ::std::size_t kField_m_DynamicOccluderBuffer = 0x18u;
    static constexpr ::std::size_t kField_m_OccluderListBufferRW = 0x20u;
    static constexpr ::std::size_t kField_cs_CapsuleAO = 0x28u;
    static constexpr ::std::size_t kField_m_OccluderListLookupTextureRW = 0x30u;
    static constexpr ::std::size_t kField_m_CapsuleCoutDesc = 0x34u;
    static constexpr ::std::uint32_t kStatic_m_CapsuleMainCount = 0x158E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC01B90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC1AF60u;
    static constexpr ::std::uintptr_t kRva_CreateRes = 0x1EC0E080u;
    static constexpr ::std::uintptr_t kRva_InnerExcute = 0x1EC0E170u;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC0EB40u;
    static constexpr ::std::uintptr_t kRva_BufferDispose = 0x1EC07180u;
    static constexpr ::std::uintptr_t kRva_GetHiZTexSize = 0x1EC1AD30u;
    static constexpr ::std::uintptr_t kRva_ComputeHiZLevel = 0x1EC1AF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CapsuleAOPass_TypeDefinitionIndex = 39139u;
#pragma pack(push, 1)
class CapsuleAOPass : public ::Il2CppObject {
public:
    using ShaderIDs = ::RPG::CustomRP::CapsuleAOPass__ShaderIDs;
    ::UnityEngine::Texture2D* capsuleBakeTex; // 0x10
    ::UnityEngine::ComputeBuffer* m_DynamicOccluderBuffer; // 0x18
    ::UnityEngine::ComputeBuffer* m_OccluderListBufferRW; // 0x20
    ::UnityEngine::ComputeShader* cs_CapsuleAO; // 0x28
    ::System::Int32 m_OccluderListLookupTextureRW; // 0x30
    ::UnityEngine::RenderTextureDescriptor m_CapsuleCoutDesc; // 0x34
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_CapsuleMainCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CapsuleAOPass_TypeDefinitionIndex, 0x158E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC01B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::CRPRendererData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEAOPASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEAOPASS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC1AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEAOPASS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEAOPASS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateRes = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_CreateRes { static constexpr ::std::uintptr_t rva = 0x1EC0E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRes"; using Fn = Fn_CreateRes; };
    ::System::Boolean CreateRes(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEAOPASS_CREATERES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEAOPASS_CREATERES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerExcute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_InnerExcute { static constexpr ::std::uintptr_t rva = 0x1EC0E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerExcute"; using Fn = Fn_InnerExcute; };
    ::System::Void InnerExcute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEAOPASS_INNEREXCUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEAOPASS_INNEREXCUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC0EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEAOPASS_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEAOPASS_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BufferDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BufferDispose { static constexpr ::std::uintptr_t rva = 0x1EC07180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BufferDispose"; using Fn = Fn_BufferDispose; };
    ::System::Void BufferDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEAOPASS_BUFFERDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEAOPASS_BUFFERDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHiZTexSize = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_GetHiZTexSize { static constexpr ::std::uintptr_t rva = 0x1EC1AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHiZTexSize"; using Fn = Fn_GetHiZTexSize; };
    ::UnityEngine::Vector2Int GetHiZTexSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEAOPASS_GETHIZTEXSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEAOPASS_GETHIZTEXSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ComputeHiZLevel = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ComputeHiZLevel { static constexpr ::std::uintptr_t rva = 0x1EC1AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeHiZLevel"; using Fn = Fn_ComputeHiZLevel; };
    ::System::Int32 ComputeHiZLevel(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEAOPASS_COMPUTEHIZLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEAOPASS_COMPUTEHIZLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CapsuleAOPass) == 0x68, "CapsuleAOPass size mismatch");
static_assert(offsetof(CapsuleAOPass, capsuleBakeTex) == 0x10, "CapsuleAOPass.capsuleBakeTex offset mismatch");
static_assert(offsetof(CapsuleAOPass, m_DynamicOccluderBuffer) == 0x18, "CapsuleAOPass.m_DynamicOccluderBuffer offset mismatch");
static_assert(offsetof(CapsuleAOPass, m_OccluderListBufferRW) == 0x20, "CapsuleAOPass.m_OccluderListBufferRW offset mismatch");
static_assert(offsetof(CapsuleAOPass, cs_CapsuleAO) == 0x28, "CapsuleAOPass.cs_CapsuleAO offset mismatch");
static_assert(offsetof(CapsuleAOPass, m_OccluderListLookupTextureRW) == 0x30, "CapsuleAOPass.m_OccluderListLookupTextureRW offset mismatch");
static_assert(offsetof(CapsuleAOPass, m_CapsuleCoutDesc) == 0x34, "CapsuleAOPass.m_CapsuleCoutDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
