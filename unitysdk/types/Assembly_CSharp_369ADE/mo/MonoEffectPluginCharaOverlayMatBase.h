#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaEffectBase.h"
#include "unitysdk/types/RPG_CustomRP_903577/av/AvatarEffectInfo__EExecutionOrder.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC7930)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBDAB70)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_MMMAADNPOOL_OFFSET UNITYSDK_OFFSET(0xEBD7100)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEBD74E0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_FAJAHACNNOH_OFFSET UNITYSDK_OFFSET(0xEBD7AB0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBC8E90)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_NNOPFHDNCAF_OFFSET UNITYSDK_OFFSET(0xEBD88B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEBD89E0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_EDGOAPJKCKK_OFFSET UNITYSDK_OFFSET(0xEBD78B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_GBPFMKKLFHJ_OFFSET UNITYSDK_OFFSET(0xEBD8AB0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_NGAJKFIBHJP_OFFSET UNITYSDK_OFFSET(0xEBD9990)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_MNDOLMPKOEF_OFFSET UNITYSDK_OFFSET(0xEBD9CC0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_HBAMPGEBMCH_OFFSET UNITYSDK_OFFSET(0xEBD9F70)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_LDJIBONHDIC_OFFSET UNITYSDK_OFFSET(0xEBDA260)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_LDNMGHPHMAF_OFFSET UNITYSDK_OFFSET(0xEBD7A30)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_PDIEPIBDGNC_OFFSET UNITYSDK_OFFSET(0xEBDA3D0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_JJKMJKDCNKJ_OFFSET UNITYSDK_OFFSET(0xEBDA9E0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_OIIHNNGMJBB_OFFSET UNITYSDK_OFFSET(0xEBD8320)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_GET_VCSYNCSTATE_OFFSET UNITYSDK_OFFSET(0xEBDAA90)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_HMGPMELMFPH_OFFSET UNITYSDK_OFFSET(0xEBDAAC0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaOverlayMatBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73119u;
    static constexpr ::std::size_t kSize = 0x220u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectMat = 0x158u;
    static constexpr ::std::size_t kField_RendererEffectMats = 0x160u;
    static constexpr ::std::size_t kField_OverlayPasses = 0x168u;
    static constexpr ::std::size_t kField_AfterTransparent = 0x170u;
    static constexpr ::std::size_t kField_AfterTransparentArray = 0x178u;
    static constexpr ::std::size_t kField_IgnoreMPB = 0x180u;
    static constexpr ::std::size_t kField_DrawMeshMode = 0x181u;
    static constexpr ::std::size_t kField_DisableOverlayForwardEmission = 0x182u;
    static constexpr ::std::size_t kField_UseGBufferEmission = 0x183u;
    static constexpr ::std::size_t kField_DrawReflection = 0x184u;
    static constexpr ::std::size_t kField_PassExecutionOrder = 0x188u;
    static constexpr ::std::size_t kField_EnableOverlayPassesHalfRes = 0x18Cu;
    static constexpr ::std::size_t kField_OverlayPassesHalfRes = 0x190u;
    static constexpr ::std::size_t kField_HalfResRendererNamesExcluded = 0x198u;
    static constexpr ::std::size_t kField_NGKENIHMJJO = 0x1A0u;
    static constexpr ::std::size_t kField_LOKGFIDLBML = 0x1A8u;
    static constexpr ::std::size_t kField_MMOOIKLJMFL = 0x1B0u;
    static constexpr ::std::size_t kField_LGMLIOABMHA = 0x1B8u;
    static constexpr ::std::size_t kField_DGNHKKJMNON = 0x1C0u;
    static constexpr ::std::size_t kField_LKEHCIFAJNK = 0x1D8u;
    static constexpr ::std::size_t kField_PDHIFDMAPML = 0x218u;
    static constexpr ::std::uint32_t kStatic_DPOBOPKPMHI = 0x6D620u;
    static constexpr ::std::uint32_t kStatic_MBDPEFHNBMI = 0x156E0u;
    static constexpr ::std::uint32_t kStatic_IGEJAHDKNMK = 0x156E4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBC7930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBDAB70u;
    static constexpr ::std::uintptr_t kRva_MMMAADNPOOL = 0xEBD7100u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEBD74E0u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_FAJAHACNNOH = 0xEBD7AB0u;
    static constexpr int kSlot_FAJAHACNNOH = 16;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEBC8E90u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_NNOPFHDNCAF = 0xEBD88B0u;
    static constexpr int kSlot_NNOPFHDNCAF = 18;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEBD89E0u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
    static constexpr ::std::uintptr_t kRva_EDGOAPJKCKK = 0xEBD78B0u;
    static constexpr ::std::uintptr_t kRva_GBPFMKKLFHJ = 0xEBD8AB0u;
    static constexpr ::std::uintptr_t kRva_NGAJKFIBHJP = 0xEBD9990u;
    static constexpr ::std::uintptr_t kRva_MNDOLMPKOEF = 0xEBD9CC0u;
    static constexpr ::std::uintptr_t kRva_HBAMPGEBMCH = 0xEBD9F70u;
    static constexpr ::std::uintptr_t kRva_LDJIBONHDIC = 0xEBDA260u;
    static constexpr ::std::uintptr_t kRva_LDNMGHPHMAF = 0xEBD7A30u;
    static constexpr ::std::uintptr_t kRva_PDIEPIBDGNC = 0xEBDA3D0u;
    static constexpr ::std::uintptr_t kRva_JJKMJKDCNKJ = 0xEBDA9E0u;
    static constexpr ::std::uintptr_t kRva_OIIHNNGMJBB = 0xEBD8320u;
    static constexpr ::std::uintptr_t kRva_get_VCSyncState = 0xEBDAA90u;
    static constexpr ::std::uintptr_t kRva_HMGPMELMFPH = 0xEBDAAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaOverlayMatBase_TypeDefinitionIndex = 73119u;
#pragma pack(push, 1)
class MonoEffectPluginCharaOverlayMatBase : public ::RPG::Client::MonoEffectPluginCharaEffectBase {
public:
    using CharaEffectRenderEffectMaterialItem = ::RPG::Client::MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem;
    ::UnityEngine::Material* EffectMat; // 0x158
    ::Il2CppArray<::RPG::Client::MonoEffectPluginCharaOverlayMatBase__CharaEffectRenderEffectMaterialItem>* RendererEffectMats; // 0x160
    ::Il2CppArray<::System::Int32>* OverlayPasses; // 0x168
    ::System::Boolean AfterTransparent; // 0x170
    ::std::uint8_t _pad_0x171[0x7];
    ::Il2CppArray<::System::Boolean>* AfterTransparentArray; // 0x178
    ::System::Boolean IgnoreMPB; // 0x180
    ::System::Boolean DrawMeshMode; // 0x181
    ::System::Boolean DisableOverlayForwardEmission; // 0x182
    ::System::Boolean UseGBufferEmission; // 0x183
    ::System::Boolean DrawReflection; // 0x184
    ::std::uint8_t _pad_0x185[0x3];
    ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder PassExecutionOrder; // 0x188
    ::System::Boolean EnableOverlayPassesHalfRes; // 0x18C
    ::std::uint8_t _pad_0x18D[0x3];
    ::Il2CppArray<::System::Int32>* OverlayPassesHalfRes; // 0x190
    ::Il2CppArray<::System::String*>* HalfResRendererNamesExcluded; // 0x198
    ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* NGKENIHMJJO; // 0x1A0
    ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* LOKGFIDLBML; // 0x1A8
    ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* MMOOIKLJMFL; // 0x1B0
    ::Il2CppArray<::System::Int32>* LGMLIOABMHA; // 0x1B8
    ::UnityEngine::Bounds DGNHKKJMNON; // 0x1C0
    ::UnityEngine::Matrix4x4 LKEHCIFAJNK; // 0x1D8
    ::Il2CppList<::RPG::Client::MonoEffectPluginCharaReplaceMatBase*>* PDHIFDMAPML; // 0x218
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DPOBOPKPMHI() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaOverlayMatBase_TypeDefinitionIndex, 0x6D620u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MBDPEFHNBMI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaOverlayMatBase_TypeDefinitionIndex, 0x156E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IGEJAHDKNMK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaOverlayMatBase_TypeDefinitionIndex, 0x156E4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBC7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBDAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MMMAADNPOOL = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Byte, const ::MethodInfo*);
    struct Hook_MMMAADNPOOL { static constexpr ::std::uintptr_t rva = 0xEBD7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMAADNPOOL"; using Fn = Fn_MMMAADNPOOL; };
    ::System::Void MMMAADNPOOL(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Byte a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_MMMAADNPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_MMMAADNPOOL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEBD74E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FAJAHACNNOH = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FAJAHACNNOH { static constexpr ::std::uintptr_t rva = 0xEBD7AB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FAJAHACNNOH"; using Fn = Fn_FAJAHACNNOH; };
    ::System::Boolean FAJAHACNNOH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_FAJAHACNNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_FAJAHACNNOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FAJAHACNNOH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEBC8E90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_NNOPFHDNCAF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNOPFHDNCAF { static constexpr ::std::uintptr_t rva = 0xEBD88B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NNOPFHDNCAF"; using Fn = Fn_NNOPFHDNCAF; };
    ::System::Void NNOPFHDNCAF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_NNOPFHDNCAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_NNOPFHDNCAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNOPFHDNCAF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEBD89E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_EDGOAPJKCKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDGOAPJKCKK { static constexpr ::std::uintptr_t rva = 0xEBD78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGOAPJKCKK"; using Fn = Fn_EDGOAPJKCKK; };
    ::System::Void EDGOAPJKCKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_EDGOAPJKCKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_EDGOAPJKCKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBPFMKKLFHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBPFMKKLFHJ { static constexpr ::std::uintptr_t rva = 0xEBD8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBPFMKKLFHJ"; using Fn = Fn_GBPFMKKLFHJ; };
    ::System::Void GBPFMKKLFHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_GBPFMKKLFHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_GBPFMKKLFHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGAJKFIBHJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGAJKFIBHJP { static constexpr ::std::uintptr_t rva = 0xEBD9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGAJKFIBHJP"; using Fn = Fn_NGAJKFIBHJP; };
    ::System::Void NGAJKFIBHJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_NGAJKFIBHJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_NGAJKFIBHJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNDOLMPKOEF = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MNDOLMPKOEF { static constexpr ::std::uintptr_t rva = 0xEBD9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDOLMPKOEF"; using Fn = Fn_MNDOLMPKOEF; };
    ::UnityEngine::Material* MNDOLMPKOEF(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_MNDOLMPKOEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_MNDOLMPKOEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBAMPGEBMCH = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_HBAMPGEBMCH { static constexpr ::std::uintptr_t rva = 0xEBD9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAMPGEBMCH"; using Fn = Fn_HBAMPGEBMCH; };
    ::UnityEngine::Material* HBAMPGEBMCH(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, ::UnityEngine::Renderer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_HBAMPGEBMCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_HBAMPGEBMCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LDJIBONHDIC = ::UnityEngine::Material* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LDJIBONHDIC { static constexpr ::std::uintptr_t rva = 0xEBDA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJIBONHDIC"; using Fn = Fn_LDJIBONHDIC; };
    ::UnityEngine::Material* LDJIBONHDIC(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_LDJIBONHDIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_LDJIBONHDIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDNMGHPHMAF = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_LDNMGHPHMAF { static constexpr ::std::uintptr_t rva = 0xEBD7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDNMGHPHMAF"; using Fn = Fn_LDNMGHPHMAF; };
    ::Il2CppArray<::System::Int32>* LDNMGHPHMAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_LDNMGHPHMAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_LDNMGHPHMAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDIEPIBDGNC = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PDIEPIBDGNC { static constexpr ::std::uintptr_t rva = 0xEBDA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDIEPIBDGNC"; using Fn = Fn_PDIEPIBDGNC; };
    ::System::Void PDIEPIBDGNC(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_PDIEPIBDGNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_PDIEPIBDGNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJKMJKDCNKJ = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_JJKMJKDCNKJ { static constexpr ::std::uintptr_t rva = 0xEBDA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKMJKDCNKJ"; using Fn = Fn_JJKMJKDCNKJ; };
    ::System::Void JJKMJKDCNKJ(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_JJKMJKDCNKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_JJKMJKDCNKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIIHNNGMJBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIIHNNGMJBB { static constexpr ::std::uintptr_t rva = 0xEBD8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIIHNNGMJBB"; using Fn = Fn_OIIHNNGMJBB; };
    ::System::Void OIIHNNGMJBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_OIIHNNGMJBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_OIIHNNGMJBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VCSyncState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VCSyncState { static constexpr ::std::uintptr_t rva = 0xEBDAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VCSyncState"; using Fn = Fn_get_VCSyncState; };
    ::System::String* get_VCSyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_GET_VCSYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_GET_VCSYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMGPMELMFPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMGPMELMFPH { static constexpr ::std::uintptr_t rva = 0xEBDAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGPMELMFPH"; using Fn = Fn_HMGPMELMFPH; };
    ::System::Void HMGPMELMFPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_HMGPMELMFPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAOVERLAYMATBASE_HMGPMELMFPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaOverlayMatBase) == 0x220, "MonoEffectPluginCharaOverlayMatBase size mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, EffectMat) == 0x158, "MonoEffectPluginCharaOverlayMatBase.EffectMat offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, RendererEffectMats) == 0x160, "MonoEffectPluginCharaOverlayMatBase.RendererEffectMats offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, OverlayPasses) == 0x168, "MonoEffectPluginCharaOverlayMatBase.OverlayPasses offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, AfterTransparent) == 0x170, "MonoEffectPluginCharaOverlayMatBase.AfterTransparent offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, AfterTransparentArray) == 0x178, "MonoEffectPluginCharaOverlayMatBase.AfterTransparentArray offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, IgnoreMPB) == 0x180, "MonoEffectPluginCharaOverlayMatBase.IgnoreMPB offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, DrawMeshMode) == 0x181, "MonoEffectPluginCharaOverlayMatBase.DrawMeshMode offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, DisableOverlayForwardEmission) == 0x182, "MonoEffectPluginCharaOverlayMatBase.DisableOverlayForwardEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, UseGBufferEmission) == 0x183, "MonoEffectPluginCharaOverlayMatBase.UseGBufferEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, DrawReflection) == 0x184, "MonoEffectPluginCharaOverlayMatBase.DrawReflection offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, PassExecutionOrder) == 0x188, "MonoEffectPluginCharaOverlayMatBase.PassExecutionOrder offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, EnableOverlayPassesHalfRes) == 0x18C, "MonoEffectPluginCharaOverlayMatBase.EnableOverlayPassesHalfRes offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, OverlayPassesHalfRes) == 0x190, "MonoEffectPluginCharaOverlayMatBase.OverlayPassesHalfRes offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, HalfResRendererNamesExcluded) == 0x198, "MonoEffectPluginCharaOverlayMatBase.HalfResRendererNamesExcluded offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, NGKENIHMJJO) == 0x1A0, "MonoEffectPluginCharaOverlayMatBase.NGKENIHMJJO offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, LOKGFIDLBML) == 0x1A8, "MonoEffectPluginCharaOverlayMatBase.LOKGFIDLBML offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, MMOOIKLJMFL) == 0x1B0, "MonoEffectPluginCharaOverlayMatBase.MMOOIKLJMFL offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, LGMLIOABMHA) == 0x1B8, "MonoEffectPluginCharaOverlayMatBase.LGMLIOABMHA offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, DGNHKKJMNON) == 0x1C0, "MonoEffectPluginCharaOverlayMatBase.DGNHKKJMNON offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, LKEHCIFAJNK) == 0x1D8, "MonoEffectPluginCharaOverlayMatBase.LKEHCIFAJNK offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaOverlayMatBase, PDHIFDMAPML) == 0x218, "MonoEffectPluginCharaOverlayMatBase.PDHIFDMAPML offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
