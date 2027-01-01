#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"

#define RPG_CUSTOMRP_UIPPFILTERSTACK_CTOR_OFFSET UNITYSDK_OFFSET(0xF94C690)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF94B250)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF94B520)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_GET_KEY_OFFSET UNITYSDK_OFFSET(0xF94B5E0)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xF94B5F0)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_SETMATERIALANIMATIONBINDING_OFFSET UNITYSDK_OFFSET(0xF94B400)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_CHECKALLMATERIALS_OFFSET UNITYSDK_OFFSET(0xF94BEF0)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET UNITYSDK_OFFSET(0xF94BD70)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET_2 UNITYSDK_OFFSET(0xF94C0C0)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET_3 UNITYSDK_OFFSET(0xF94C280)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET_4 UNITYSDK_OFFSET(0xF94C440)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_DRAWUIPP_OFFSET UNITYSDK_OFFSET(0xF94BA20)
#define RPG_CUSTOMRP_UIPPFILTERSTACK_DRAWUIPPPATTERNONLY_OFFSET UNITYSDK_OFFSET(0xF94BAB0)

namespace RPG::CustomRP {
namespace offsets {
struct UIPPFilterStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54063u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIPPMats = 0x18u;
    static constexpr ::std::size_t kField_m_PatternOnly = 0x20u;
    static constexpr ::std::size_t kField_m_UIPPRTCopy = 0x28u;
    static constexpr ::std::size_t kField_m_UIPPRT = 0x30u;
    static constexpr ::std::size_t kField_m_UIPPRTDesc = 0x38u;
    static constexpr ::std::size_t kField_m_MatAniBinding = 0x68u;
    static constexpr ::std::size_t kField_m_SrcBlendShaderProperty = 0x70u;
    static constexpr ::std::size_t kField_m_DstBlendShaderProperty = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF94C690u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF94B250u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF94B520u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xF94B5E0u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xF94B5F0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_m_SetMaterialAnimationBinding = 0xF94B400u;
    static constexpr ::std::uintptr_t kRva_m_CheckAllMaterials = 0xF94BEF0u;
    static constexpr ::std::uintptr_t kRva_m_Blit = 0xF94BD70u;
    static constexpr ::std::uintptr_t kRva_m_Blit_2 = 0xF94C0C0u;
    static constexpr ::std::uintptr_t kRva_m_Blit_3 = 0xF94C280u;
    static constexpr ::std::uintptr_t kRva_m_Blit_4 = 0xF94C440u;
    static constexpr ::std::uintptr_t kRva_m_DrawUIPP = 0xF94BA20u;
    static constexpr ::std::uintptr_t kRva_m_DrawUIPPPatternOnly = 0xF94BAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPPFilterStack_TypeDefinitionIndex = 54063u;
#pragma pack(push, 1)
class UIPPFilterStack : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::CustomRP::MaterialInfo*>* UIPPMats; // 0x18
    ::System::Boolean m_PatternOnly; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::RenderTexture* m_UIPPRTCopy; // 0x28
    ::UnityEngine::RenderTexture* m_UIPPRT; // 0x30
    ::UnityEngine::RenderTextureDescriptor m_UIPPRTDesc; // 0x38
    ::UnityEngine::MaterialAnimationBinding* m_MatAniBinding; // 0x68
    ::System::Int32 m_SrcBlendShaderProperty; // 0x70
    ::System::Int32 m_DstBlendShaderProperty; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF94C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF94B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF94B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xF94B5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xF94B5F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_m_SetMaterialAnimationBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMaterialAnimationBinding { static constexpr ::std::uintptr_t rva = 0xF94B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMaterialAnimationBinding"; using Fn = Fn_m_SetMaterialAnimationBinding; };
    ::System::Void m_SetMaterialAnimationBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_SETMATERIALANIMATIONBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_SETMATERIALANIMATIONBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAllMaterials = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAllMaterials { static constexpr ::std::uintptr_t rva = 0xF94BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAllMaterials"; using Fn = Fn_m_CheckAllMaterials; };
    ::System::Void m_CheckAllMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_CHECKALLMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_CHECKALLMATERIALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Blit = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_m_Blit { static constexpr ::std::uintptr_t rva = 0xF94BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Blit"; using Fn = Fn_m_Blit; };
    ::System::Void m_Blit(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::RenderTexture* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Blit_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_Blit_2 { static constexpr ::std::uintptr_t rva = 0xF94C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Blit"; using Fn = Fn_m_Blit_2; };
    ::System::Void m_Blit_2(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::RenderTexture* a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_Blit_3 = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Blit_3 { static constexpr ::std::uintptr_t rva = 0xF94C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Blit"; using Fn = Fn_m_Blit_3; };
    ::System::Void m_Blit_3(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::RenderTexture* a3, ::UnityEngine::Material* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_Blit_4 = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_Blit_4 { static constexpr ::std::uintptr_t rva = 0xF94C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Blit"; using Fn = Fn_m_Blit_4; };
    ::System::Void m_Blit_4(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::RenderTexture* a3, ::UnityEngine::Material* a4, ::Il2CppList<::System::Int32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_BLIT_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_DrawUIPP = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::RPG::CustomRP::MaterialInfo*, const ::MethodInfo*);
    struct Hook_m_DrawUIPP { static constexpr ::std::uintptr_t rva = 0xF94BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DrawUIPP"; using Fn = Fn_m_DrawUIPP; };
    ::System::Void m_DrawUIPP(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::RenderTexture* a3, ::RPG::CustomRP::MaterialInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_DRAWUIPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::RPG::CustomRP::MaterialInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_DRAWUIPP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_DrawUIPPPatternOnly = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::RPG::CustomRP::MaterialInfo*, const ::MethodInfo*);
    struct Hook_m_DrawUIPPPatternOnly { static constexpr ::std::uintptr_t rva = 0xF94BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DrawUIPPPatternOnly"; using Fn = Fn_m_DrawUIPPPatternOnly; };
    ::System::Void m_DrawUIPPPatternOnly(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::RenderTexture* a2, ::RPG::CustomRP::MaterialInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPPFILTERSTACK_DRAWUIPPPATTERNONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::RPG::CustomRP::MaterialInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPPFILTERSTACK_DRAWUIPPPATTERNONLY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPPFilterStack) == 0x78, "UIPPFilterStack size mismatch");
static_assert(offsetof(UIPPFilterStack, UIPPMats) == 0x18, "UIPPFilterStack.UIPPMats offset mismatch");
static_assert(offsetof(UIPPFilterStack, m_PatternOnly) == 0x20, "UIPPFilterStack.m_PatternOnly offset mismatch");
static_assert(offsetof(UIPPFilterStack, m_UIPPRTCopy) == 0x28, "UIPPFilterStack.m_UIPPRTCopy offset mismatch");
static_assert(offsetof(UIPPFilterStack, m_UIPPRT) == 0x30, "UIPPFilterStack.m_UIPPRT offset mismatch");
static_assert(offsetof(UIPPFilterStack, m_UIPPRTDesc) == 0x38, "UIPPFilterStack.m_UIPPRTDesc offset mismatch");
static_assert(offsetof(UIPPFilterStack, m_MatAniBinding) == 0x68, "UIPPFilterStack.m_MatAniBinding offset mismatch");
static_assert(offsetof(UIPPFilterStack, m_SrcBlendShaderProperty) == 0x70, "UIPPFilterStack.m_SrcBlendShaderProperty offset mismatch");
static_assert(offsetof(UIPPFilterStack, m_DstBlendShaderProperty) == 0x74, "UIPPFilterStack.m_DstBlendShaderProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
