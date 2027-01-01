#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hh/HHCLFOHEKNM__CharaProp.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hh/HHCLFOHEKNM__FaceProp.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hh/HHCLFOHEKNM__HairProp.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hh/HHCLFOHEKNM__OtherProp.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEBEC210)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEBEBEA0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBEBF10)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEBEBFA0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBEC060)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBEC140)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropOverlayManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73145u;
    static constexpr ::std::size_t kSize = 0x238u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharaProps = 0x220u;
    static constexpr ::std::size_t kField_FaceProps = 0x224u;
    static constexpr ::std::size_t kField_HairProps = 0x228u;
    static constexpr ::std::size_t kField_OtherProps = 0x22Cu;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBEC210u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEBEBEA0u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEBEBF10u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEBEBFA0u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBEC060u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBEC140u;
    static constexpr int kSlot_DestroyPlugin = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropOverlayManager_TypeDefinitionIndex = 73145u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropOverlayManager : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    ::HHCLFOHEKNM__CharaProp CharaProps; // 0x220
    ::HHCLFOHEKNM__FaceProp FaceProps; // 0x224
    ::HHCLFOHEKNM__HairProp HairProps; // 0x228
    ::HHCLFOHEKNM__OtherProp OtherProps; // 0x22C
    ::HHCLFOHEKNM* KADDKEGNCHE; // 0x230
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBEC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEBEBEA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEBEBF10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEBEBFA0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBEC060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBEC140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERLAYMANAGER_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropOverlayManager) == 0x238, "MonoEffectPluginCharaPropOverlayManager size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOverlayManager, CharaProps) == 0x220, "MonoEffectPluginCharaPropOverlayManager.CharaProps offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOverlayManager, FaceProps) == 0x224, "MonoEffectPluginCharaPropOverlayManager.FaceProps offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOverlayManager, HairProps) == 0x228, "MonoEffectPluginCharaPropOverlayManager.HairProps offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOverlayManager, OtherProps) == 0x22C, "MonoEffectPluginCharaPropOverlayManager.OtherProps offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOverlayManager, KADDKEGNCHE) == 0x230, "MonoEffectPluginCharaPropOverlayManager.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
