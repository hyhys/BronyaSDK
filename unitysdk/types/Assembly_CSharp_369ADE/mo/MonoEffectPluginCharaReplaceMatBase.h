#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaEffectBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBEA6F0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEBEA0B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_FAJAHACNNOH_OFFSET UNITYSDK_OFFSET(0xEBF5880)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBEA310)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_NNOPFHDNCAF_OFFSET UNITYSDK_OFFSET(0xEBF5910)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEBEA430)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_GNKGFIMEKOL_OFFSET UNITYSDK_OFFSET(0xEBF5980)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JKBFGDEPNMP_OFFSET UNITYSDK_OFFSET(0xEBF5570)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JCIAPIBLFOF_OFFSET UNITYSDK_OFFSET(0xEBF5B00)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_BPKHPKAKPGF_OFFSET UNITYSDK_OFFSET(0xEBF5E50)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_HKDLCOOKECA_OFFSET UNITYSDK_OFFSET(0xEBF6030)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaReplaceMatBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73158u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectMat = 0x158u;
    static constexpr ::std::size_t kField_EffectMatBlocks = 0x160u;
    static constexpr ::std::size_t kField_ForceOverlayInheritMatProperties = 0x168u;
    static constexpr ::std::size_t kField_AlignInheritedVolumeStencil = 0x169u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBEA6F0u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEBEA0B0u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_FAJAHACNNOH = 0xEBF5880u;
    static constexpr int kSlot_FAJAHACNNOH = 16;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEBEA310u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_NNOPFHDNCAF = 0xEBF5910u;
    static constexpr int kSlot_NNOPFHDNCAF = 18;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEBEA430u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
    static constexpr ::std::uintptr_t kRva_GNKGFIMEKOL = 0xEBF5980u;
    static constexpr ::std::uintptr_t kRva_JKBFGDEPNMP = 0xEBF5570u;
    static constexpr ::std::uintptr_t kRva_JCIAPIBLFOF = 0xEBF5B00u;
    static constexpr ::std::uintptr_t kRva_BPKHPKAKPGF = 0xEBF5E50u;
    static constexpr ::std::uintptr_t kRva_HKDLCOOKECA = 0xEBF6030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaReplaceMatBase_TypeDefinitionIndex = 73158u;
#pragma pack(push, 1)
class MonoEffectPluginCharaReplaceMatBase : public ::RPG::Client::MonoEffectPluginCharaEffectBase {
public:
    ::UnityEngine::Material* EffectMat; // 0x158
    ::Il2CppArray<::RPG::Client::ReplaceMaterialsBlock>* EffectMatBlocks; // 0x160
    ::System::Boolean ForceOverlayInheritMatProperties; // 0x168
    ::System::Boolean AlignInheritedVolumeStencil; // 0x169
    ::std::uint8_t _tail_pad_0x16A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBEA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEBEA0B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FAJAHACNNOH = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FAJAHACNNOH { static constexpr ::std::uintptr_t rva = 0xEBF5880u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FAJAHACNNOH"; using Fn = Fn_FAJAHACNNOH; };
    ::System::Boolean FAJAHACNNOH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_FAJAHACNNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_FAJAHACNNOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FAJAHACNNOH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEBEA310u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_NNOPFHDNCAF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNOPFHDNCAF { static constexpr ::std::uintptr_t rva = 0xEBF5910u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NNOPFHDNCAF"; using Fn = Fn_NNOPFHDNCAF; };
    ::System::Void NNOPFHDNCAF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_NNOPFHDNCAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_NNOPFHDNCAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNOPFHDNCAF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEBEA430u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GNKGFIMEKOL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNKGFIMEKOL { static constexpr ::std::uintptr_t rva = 0xEBF5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNKGFIMEKOL"; using Fn = Fn_GNKGFIMEKOL; };
    ::System::Void GNKGFIMEKOL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_GNKGFIMEKOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_GNKGFIMEKOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKBFGDEPNMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKBFGDEPNMP { static constexpr ::std::uintptr_t rva = 0xEBF5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKBFGDEPNMP"; using Fn = Fn_JKBFGDEPNMP; };
    ::System::Void JKBFGDEPNMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JKBFGDEPNMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JKBFGDEPNMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCIAPIBLFOF = ::RPG::Client::MonoEffectPluginCharaPropStencil* (*)(void*, const ::MethodInfo*);
    struct Hook_JCIAPIBLFOF { static constexpr ::std::uintptr_t rva = 0xEBF5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCIAPIBLFOF"; using Fn = Fn_JCIAPIBLFOF; };
    ::RPG::Client::MonoEffectPluginCharaPropStencil* JCIAPIBLFOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JCIAPIBLFOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginCharaPropStencil* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JCIAPIBLFOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPKHPKAKPGF = ::System::Boolean (*)(::RPG::Client::MonoEffectPluginCharaPropStencil*, ::UnityEngine::Material*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_BPKHPKAKPGF { static constexpr ::std::uintptr_t rva = 0xEBF5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPKHPKAKPGF"; using Fn = Fn_BPKHPKAKPGF; };
    static ::System::Boolean BPKHPKAKPGF(::RPG::Client::MonoEffectPluginCharaPropStencil* a1, ::UnityEngine::Material* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_BPKHPKAKPGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MonoEffectPluginCharaPropStencil*, ::UnityEngine::Material*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_BPKHPKAKPGF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HKDLCOOKECA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKDLCOOKECA { static constexpr ::std::uintptr_t rva = 0xEBF6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDLCOOKECA"; using Fn = Fn_HKDLCOOKECA; };
    ::System::Void HKDLCOOKECA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_HKDLCOOKECA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_HKDLCOOKECA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaReplaceMatBase) == 0x170, "MonoEffectPluginCharaReplaceMatBase size mismatch");
static_assert(offsetof(MonoEffectPluginCharaReplaceMatBase, EffectMat) == 0x158, "MonoEffectPluginCharaReplaceMatBase.EffectMat offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaReplaceMatBase, EffectMatBlocks) == 0x160, "MonoEffectPluginCharaReplaceMatBase.EffectMatBlocks offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaReplaceMatBase, ForceOverlayInheritMatProperties) == 0x168, "MonoEffectPluginCharaReplaceMatBase.ForceOverlayInheritMatProperties offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaReplaceMatBase, AlignInheritedVolumeStencil) == 0x169, "MonoEffectPluginCharaReplaceMatBase.AlignInheritedVolumeStencil offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
