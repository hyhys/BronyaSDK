#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPDPHIPFNEA_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDAABE0)
#define NPDPHIPFNEA_ECCPIPCGAMI_OFFSET UNITYSDK_OFFSET(0xCD9FB60)

namespace offsets {
struct NPDPHIPFNEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78695u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OHDPKELHKPH = 0x49BF0u;
    static constexpr ::std::uint32_t kStatic_LBBNEDHCGBC = 0x49BF8u;
    static constexpr ::std::uint32_t kStatic_MGDLBECFODO = 0x49C00u;
    static constexpr ::std::uint32_t kStatic_LFONNGONOPP = 0x49C08u;
    static constexpr ::std::uint32_t kStatic_FELDBBKJCHO = 0x49C10u;
    static constexpr ::std::uint32_t kStatic_LGNGEDNNIDM = 0x49C18u;
    static constexpr ::std::uint32_t kStatic_AMMPNOLLCIN = 0x49C20u;
    static constexpr ::std::uint32_t kStatic_GPLFCLHIECP = 0x49C28u;
    static constexpr ::std::uint32_t kStatic_HEACMMNNBDI = 0x49C30u;
    static constexpr ::std::uint32_t kStatic_BBADCBEAPKA = 0x49C38u;
    static constexpr ::std::uint32_t kStatic_AACMGCOPAJA = 0x49C40u;
    static constexpr ::std::uint32_t kStatic_BDGHIDAABKJ = 0x49C48u;
    static constexpr ::std::uint32_t kStatic_CMACEDHHFLP = 0x49C50u;
    static constexpr ::std::uint32_t kStatic_ADPGBGPPMNE = 0x49C58u;
    static constexpr ::std::uint32_t kStatic_GGHMIADFJHH = 0x49C60u;
    static constexpr ::std::uint32_t kStatic_OBFPBJPLMGC = 0x49C68u;
    static constexpr ::std::uint32_t kStatic_CHKEFNBCNBF = 0x49C70u;
    static constexpr ::std::uint32_t kStatic_GMCBLOFDELB = 0x49C78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCDAABE0u;
    static constexpr ::std::uintptr_t kRva_ECCPIPCGAMI = 0xCD9FB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPDPHIPFNEA_TypeDefinitionIndex = 78695u;
#pragma pack(push, 1)
class NPDPHIPFNEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_OHDPKELHKPH() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49BF0u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_LBBNEDHCGBC() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49BF8u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_MGDLBECFODO() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C00u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_LFONNGONOPP() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C08u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_FELDBBKJCHO() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C10u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_LGNGEDNNIDM() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C18u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_AMMPNOLLCIN() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C20u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_GPLFCLHIECP() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C28u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_HEACMMNNBDI() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C30u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_BBADCBEAPKA() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C38u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_AACMGCOPAJA() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C40u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_BDGHIDAABKJ() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C48u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_CMACEDHHFLP() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C50u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_ADPGBGPPMNE() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C58u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_GGHMIADFJHH() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C60u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_OBFPBJPLMGC() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C68u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_CHKEFNBCNBF() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C70u));
    }
    [[nodiscard]] static ::GGELFBGMBGK** StaticGet_GMCBLOFDELB() noexcept {
        return reinterpret_cast<::GGELFBGMBGK**>(::Il2CppClass::GetStaticFieldFromIndex(NPDPHIPFNEA_TypeDefinitionIndex, 0x49C78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCDAABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPDPHIPFNEA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPDPHIPFNEA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ECCPIPCGAMI = ::GGELFBGMBGK* (*)(::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_ECCPIPCGAMI { static constexpr ::std::uintptr_t rva = 0xCD9FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECCPIPCGAMI"; using Fn = Fn_ECCPIPCGAMI; };
    static ::GGELFBGMBGK* ECCPIPCGAMI(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPDPHIPFNEA_ECCPIPCGAMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGELFBGMBGK* (*)(::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPDPHIPFNEA_ECCPIPCGAMI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPDPHIPFNEA) == 0x10, "NPDPHIPFNEA size mismatch");
UNITYSDK_DIAG_POP
