#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINOVERLAYCHARAEXTRADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC095E0)
#define RPG_CLIENT_MONOEFFECTPLUGINOVERLAYCHARAEXTRADATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC096A0)
#define RPG_CLIENT_MONOEFFECTPLUGINOVERLAYCHARAEXTRADATA_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC09360)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginOverlayCharaExtraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73185u;
    static constexpr ::std::size_t kSize = 0x228u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RootPos = 0x220u;
    static constexpr ::std::uint32_t kStatic_KIOEMCMACBD = 0x15970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC095E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC096A0u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC09360u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginOverlayCharaExtraData_TypeDefinitionIndex = 73185u;
#pragma pack(push, 1)
class MonoEffectPluginOverlayCharaExtraData : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    ::System::Boolean RootPos; // 0x220
    ::std::uint8_t _tail_pad_0x221[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KIOEMCMACBD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginOverlayCharaExtraData_TypeDefinitionIndex, 0x15970u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC095E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINOVERLAYCHARAEXTRADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINOVERLAYCHARAEXTRADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC096A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINOVERLAYCHARAEXTRADATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINOVERLAYCHARAEXTRADATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC09360u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINOVERLAYCHARAEXTRADATA_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINOVERLAYCHARAEXTRADATA_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginOverlayCharaExtraData) == 0x228, "MonoEffectPluginOverlayCharaExtraData size mismatch");
static_assert(offsetof(MonoEffectPluginOverlayCharaExtraData, RootPos) == 0x220, "MonoEffectPluginOverlayCharaExtraData.RootPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
