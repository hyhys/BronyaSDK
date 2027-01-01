#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMCEHJCEHEB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC179720)
#define JMCEHJCEHEB_BGPLHPNDJGM_OFFSET UNITYSDK_OFFSET(0x18320)

namespace offsets {
struct JMCEHJCEHEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85671u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBBACHCJOCL = 0x0u;
    static constexpr ::std::uint32_t kStatic_GPKBJPNFGKI = 0xD020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC179720u;
    static constexpr ::std::uintptr_t kRva_BGPLHPNDJGM = 0x18320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMCEHJCEHEB_TypeDefinitionIndex = 85671u;
#pragma pack(push, 1)
struct JMCEHJCEHEB {
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* NBBACHCJOCL; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JMCEHJCEHEB* StaticGet_GPKBJPNFGKI() noexcept {
        return reinterpret_cast<::JMCEHJCEHEB*>(::Il2CppClass::GetStaticFieldFromIndex(JMCEHJCEHEB_TypeDefinitionIndex, 0xD020u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC179720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCEHJCEHEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCEHJCEHEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BGPLHPNDJGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BGPLHPNDJGM { static constexpr ::std::uintptr_t rva = 0x18320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGPLHPNDJGM"; using Fn = Fn_BGPLHPNDJGM; };
    ::System::Boolean BGPLHPNDJGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMCEHJCEHEB_BGPLHPNDJGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMCEHJCEHEB_BGPLHPNDJGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMCEHJCEHEB) == 0x8, "JMCEHJCEHEB size mismatch");
static_assert(offsetof(JMCEHJCEHEB, NBBACHCJOCL) == 0x0, "JMCEHJCEHEB.NBBACHCJOCL offset mismatch");
UNITYSDK_DIAG_POP
