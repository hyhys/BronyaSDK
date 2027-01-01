#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFAPGIDBLEF_CTOR_OFFSET UNITYSDK_OFFSET(0x17173910)
#define FFAPGIDBLEF_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0x17173360)
#define FFAPGIDBLEF_IGBFHCJEHNK_OFFSET UNITYSDK_OFFSET(0x171733E0)
#define FFAPGIDBLEF_PHBDIHNDMDA_OFFSET UNITYSDK_OFFSET(0x17173430)
#define FFAPGIDBLEF_ODINLOEGGGL_OFFSET UNITYSDK_OFFSET(0x17173590)
#define FFAPGIDBLEF_KCNHENJKGPA_OFFSET UNITYSDK_OFFSET(0x171736D0)
#define FFAPGIDBLEF_NMCIPJEIEKA_OFFSET UNITYSDK_OFFSET(0x17173870)

namespace offsets {
struct FFAPGIDBLEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49582u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NMNNCKMPHFI = 0x294F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17173910u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0x17173360u;
    static constexpr ::std::uintptr_t kRva_IGBFHCJEHNK = 0x171733E0u;
    static constexpr ::std::uintptr_t kRva_PHBDIHNDMDA = 0x17173430u;
    static constexpr ::std::uintptr_t kRva_ODINLOEGGGL = 0x17173590u;
    static constexpr ::std::uintptr_t kRva_KCNHENJKGPA = 0x171736D0u;
    static constexpr ::std::uintptr_t kRva_NMCIPJEIEKA = 0x17173870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFAPGIDBLEF_TypeDefinitionIndex = 49582u;
#pragma pack(push, 1)
class FFAPGIDBLEF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GameplayLockModuleConfigList** StaticGet_NMNNCKMPHFI() noexcept {
        return reinterpret_cast<::RPG::Client::GameplayLockModuleConfigList**>(::Il2CppClass::GetStaticFieldFromIndex(FFAPGIDBLEF_TypeDefinitionIndex, 0x294F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17173910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAPGIDBLEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAPGIDBLEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0x17173360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAPGIDBLEF_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAPGIDBLEF_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGBFHCJEHNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IGBFHCJEHNK { static constexpr ::std::uintptr_t rva = 0x171733E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFHCJEHNK"; using Fn = Fn_IGBFHCJEHNK; };
    static ::System::Void IGBFHCJEHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAPGIDBLEF_IGBFHCJEHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAPGIDBLEF_IGBFHCJEHNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PHBDIHNDMDA = ::DLNGPHPNPAN* (*)(::RPG::Client::LockSource, const ::MethodInfo*);
    struct Hook_PHBDIHNDMDA { static constexpr ::std::uintptr_t rva = 0x17173430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHBDIHNDMDA"; using Fn = Fn_PHBDIHNDMDA; };
    static ::DLNGPHPNPAN* PHBDIHNDMDA(::RPG::Client::LockSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAPGIDBLEF_PHBDIHNDMDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLNGPHPNPAN* (*)(::RPG::Client::LockSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAPGIDBLEF_PHBDIHNDMDA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODINLOEGGGL = ::Il2CppList<::DLNGPHPNPAN*>* (*)(const ::MethodInfo*);
    struct Hook_ODINLOEGGGL { static constexpr ::std::uintptr_t rva = 0x17173590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODINLOEGGGL"; using Fn = Fn_ODINLOEGGGL; };
    static ::Il2CppList<::DLNGPHPNPAN*>* ODINLOEGGGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAPGIDBLEF_ODINLOEGGGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DLNGPHPNPAN*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAPGIDBLEF_ODINLOEGGGL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KCNHENJKGPA = ::Il2CppList<::RPG::Client::GamePlayLockTarget>* (*)(::RPG::Client::LockSource, const ::MethodInfo*);
    struct Hook_KCNHENJKGPA { static constexpr ::std::uintptr_t rva = 0x171736D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNHENJKGPA"; using Fn = Fn_KCNHENJKGPA; };
    static ::Il2CppList<::RPG::Client::GamePlayLockTarget>* KCNHENJKGPA(::RPG::Client::LockSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAPGIDBLEF_KCNHENJKGPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GamePlayLockTarget>* (*)(::RPG::Client::LockSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAPGIDBLEF_KCNHENJKGPA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NMCIPJEIEKA = ::RPG::Client::LockTargetParam* (*)(::RPG::Client::GamePlayLockTarget, const ::MethodInfo*);
    struct Hook_NMCIPJEIEKA { static constexpr ::std::uintptr_t rva = 0x17173870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCIPJEIEKA"; using Fn = Fn_NMCIPJEIEKA; };
    static ::RPG::Client::LockTargetParam* NMCIPJEIEKA(::RPG::Client::GamePlayLockTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAPGIDBLEF_NMCIPJEIEKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LockTargetParam* (*)(::RPG::Client::GamePlayLockTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAPGIDBLEF_NMCIPJEIEKA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFAPGIDBLEF) == 0x10, "FFAPGIDBLEF size mismatch");
UNITYSDK_DIAG_POP
