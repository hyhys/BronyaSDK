#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPROPHIGHLIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC60B90)
#define RPG_CLIENT_MONOPROPHIGHLIGHT_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC60BA0)
#define RPG_CLIENT_MONOPROPHIGHLIGHT_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC604E0)
#define RPG_CLIENT_MONOPROPHIGHLIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC60540)
#define RPG_CLIENT_MONOPROPHIGHLIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC606F0)
#define RPG_CLIENT_MONOPROPHIGHLIGHT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC60940)
#define RPG_CLIENT_MONOPROPHIGHLIGHT_SETHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xEC60B40)
#define RPG_CLIENT_MONOPROPHIGHLIGHT_CLKGPNLAKGN_OFFSET UNITYSDK_OFFSET(0xEC60740)
#define RPG_CLIENT_MONOPROPHIGHLIGHT_AHECPMILGFN_OFFSET UNITYSDK_OFFSET(0xEC60990)

namespace RPG::Client {
namespace offsets {
struct MonoPropHighLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71925u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_Renderers = 0x20u;
    static constexpr ::std::size_t kField_HighLightMaterial = 0x28u;
    static constexpr ::std::size_t kField_NDFEPODIHOH = 0x30u;
    static constexpr ::std::size_t kField_MAOMNJFNJIK = 0x34u;
    static constexpr ::std::size_t kField_ABAJIOEFDFB = 0x38u;
    static constexpr ::std::uint32_t kStatic_LKMJIANNDJF = 0x27F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC60B90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC60BA0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC604E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC60540u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC606F0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC60940u;
    static constexpr ::std::uintptr_t kRva_SetHighLight = 0xEC60B40u;
    static constexpr ::std::uintptr_t kRva_CLKGPNLAKGN = 0xEC60740u;
    static constexpr ::std::uintptr_t kRva_AHECPMILGFN = 0xEC60990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPropHighLight_TypeDefinitionIndex = 71925u;
#pragma pack(push, 1)
class MonoPropHighLight : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::UnityEngine::Renderer*>* Renderers; // 0x20
    ::UnityEngine::Material* HighLightMaterial; // 0x28
    ::System::Single NDFEPODIHOH; // 0x30
    ::System::Boolean MAOMNJFNJIK; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppArray<::UnityEngine::Material*>* ABAJIOEFDFB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LKMJIANNDJF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoPropHighLight_TypeDefinitionIndex, 0x27F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC60B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROPHIGHLIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROPHIGHLIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC60BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROPHIGHLIGHT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROPHIGHLIGHT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC604E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROPHIGHLIGHT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROPHIGHLIGHT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC60540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROPHIGHLIGHT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROPHIGHLIGHT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC606F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROPHIGHLIGHT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROPHIGHLIGHT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC60940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROPHIGHLIGHT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROPHIGHLIGHT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHighLight { static constexpr ::std::uintptr_t rva = 0xEC60B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighLight"; using Fn = Fn_SetHighLight; };
    ::System::Void SetHighLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROPHIGHLIGHT_SETHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROPHIGHLIGHT_SETHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLKGPNLAKGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLKGPNLAKGN { static constexpr ::std::uintptr_t rva = 0xEC60740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKGPNLAKGN"; using Fn = Fn_CLKGPNLAKGN; };
    ::System::Void CLKGPNLAKGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROPHIGHLIGHT_CLKGPNLAKGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROPHIGHLIGHT_CLKGPNLAKGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHECPMILGFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHECPMILGFN { static constexpr ::std::uintptr_t rva = 0xEC60990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHECPMILGFN"; using Fn = Fn_AHECPMILGFN; };
    ::System::Void AHECPMILGFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPROPHIGHLIGHT_AHECPMILGFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPROPHIGHLIGHT_AHECPMILGFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPropHighLight) == 0x40, "MonoPropHighLight size mismatch");
static_assert(offsetof(MonoPropHighLight, Duration) == 0x18, "MonoPropHighLight.Duration offset mismatch");
static_assert(offsetof(MonoPropHighLight, Renderers) == 0x20, "MonoPropHighLight.Renderers offset mismatch");
static_assert(offsetof(MonoPropHighLight, HighLightMaterial) == 0x28, "MonoPropHighLight.HighLightMaterial offset mismatch");
static_assert(offsetof(MonoPropHighLight, NDFEPODIHOH) == 0x30, "MonoPropHighLight.NDFEPODIHOH offset mismatch");
static_assert(offsetof(MonoPropHighLight, MAOMNJFNJIK) == 0x34, "MonoPropHighLight.MAOMNJFNJIK offset mismatch");
static_assert(offsetof(MonoPropHighLight, ABAJIOEFDFB) == 0x38, "MonoPropHighLight.ABAJIOEFDFB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
