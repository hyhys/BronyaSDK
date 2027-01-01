#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSELECTOUTLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC10560)
#define RPG_CLIENT_MONOEFFECTPLUGINSELECTOUTLINE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC10250)
#define RPG_CLIENT_MONOEFFECTPLUGINSELECTOUTLINE_SETSTENCIL_OFFSET UNITYSDK_OFFSET(0xEC10450)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSelectOutline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73190u;
    static constexpr ::std::size_t kSize = 0x258u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeyOutlineInnerColor = 0x220u;
    static constexpr ::std::size_t kField_KeyOutlineOuterColor = 0x230u;
    static constexpr ::std::size_t kField_HighlightPow = 0x240u;
    static constexpr ::std::size_t kField_OutlineWidth = 0x244u;
    static constexpr ::std::size_t kField_OutlineWidth2 = 0x248u;
    static constexpr ::std::size_t kField_OutlineEnhance = 0x24Cu;
    static constexpr ::std::size_t kField_Stencil = 0x250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC10560u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC10250u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_SetStencil = 0xEC10450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSelectOutline_TypeDefinitionIndex = 73190u;
#pragma pack(push, 1)
class MonoEffectPluginSelectOutline : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    ::UnityEngine::Color KeyOutlineInnerColor; // 0x220
    ::UnityEngine::Color KeyOutlineOuterColor; // 0x230
    ::System::Single HighlightPow; // 0x240
    ::System::Single OutlineWidth; // 0x244
    ::System::Single OutlineWidth2; // 0x248
    ::System::Single OutlineEnhance; // 0x24C
    ::System::Int32 Stencil; // 0x250
    ::std::uint8_t _tail_pad_0x254[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC10560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSELECTOUTLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSELECTOUTLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC10250u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSELECTOUTLINE_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSELECTOUTLINE_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_SetStencil = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStencil { static constexpr ::std::uintptr_t rva = 0xEC10450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStencil"; using Fn = Fn_SetStencil; };
    ::System::Void SetStencil(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSELECTOUTLINE_SETSTENCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSELECTOUTLINE_SETSTENCIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSelectOutline) == 0x258, "MonoEffectPluginSelectOutline size mismatch");
static_assert(offsetof(MonoEffectPluginSelectOutline, KeyOutlineInnerColor) == 0x220, "MonoEffectPluginSelectOutline.KeyOutlineInnerColor offset mismatch");
static_assert(offsetof(MonoEffectPluginSelectOutline, KeyOutlineOuterColor) == 0x230, "MonoEffectPluginSelectOutline.KeyOutlineOuterColor offset mismatch");
static_assert(offsetof(MonoEffectPluginSelectOutline, HighlightPow) == 0x240, "MonoEffectPluginSelectOutline.HighlightPow offset mismatch");
static_assert(offsetof(MonoEffectPluginSelectOutline, OutlineWidth) == 0x244, "MonoEffectPluginSelectOutline.OutlineWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginSelectOutline, OutlineWidth2) == 0x248, "MonoEffectPluginSelectOutline.OutlineWidth2 offset mismatch");
static_assert(offsetof(MonoEffectPluginSelectOutline, OutlineEnhance) == 0x24C, "MonoEffectPluginSelectOutline.OutlineEnhance offset mismatch");
static_assert(offsetof(MonoEffectPluginSelectOutline, Stencil) == 0x250, "MonoEffectPluginSelectOutline.Stencil offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
