#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC7870)
#define RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBC79D0)
#define RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBC7580)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginAlchemizeOverlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73106u;
    static constexpr ::std::size_t kSize = 0x228u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableGradientColor = 0x220u;
    static constexpr ::std::size_t kField_GradientRange = 0x224u;
    static constexpr ::std::uint32_t kStatic_KMLFHFCKOHI = 0x15630u;
    static constexpr ::std::uint32_t kStatic_HILHNCNKMKL = 0x15634u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBC7870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBC79D0u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEBC7580u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginAlchemizeOverlay_TypeDefinitionIndex = 73106u;
#pragma pack(push, 1)
class MonoEffectPluginAlchemizeOverlay : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    ::System::Boolean EnableGradientColor; // 0x220
    ::std::uint8_t _pad_0x221[0x3];
    ::System::Single GradientRange; // 0x224
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KMLFHFCKOHI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAlchemizeOverlay_TypeDefinitionIndex, 0x15630u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HILHNCNKMKL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAlchemizeOverlay_TypeDefinitionIndex, 0x15634u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBC7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBC79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEBC7580u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINALCHEMIZEOVERLAY_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginAlchemizeOverlay) == 0x228, "MonoEffectPluginAlchemizeOverlay size mismatch");
static_assert(offsetof(MonoEffectPluginAlchemizeOverlay, EnableGradientColor) == 0x220, "MonoEffectPluginAlchemizeOverlay.EnableGradientColor offset mismatch");
static_assert(offsetof(MonoEffectPluginAlchemizeOverlay, GradientRange) == 0x224, "MonoEffectPluginAlchemizeOverlay.GradientRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
