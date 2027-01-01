#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIFHKEAKKBA_CCTOR_OFFSET UNITYSDK_OFFSET(0x16EB5820)

namespace offsets {
struct EIFHKEAKKBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61459u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CKBMBAEIFPN = 0x102C0u;
    static constexpr ::std::uint32_t kStatic_EGGKMEHHAEH = 0x102C4u;
    static constexpr ::std::uint32_t kStatic_OFNCOGMODLM = 0x102C8u;
    static constexpr ::std::uint32_t kStatic_KFCEBLGCKCF = 0x102CCu;
    static constexpr ::std::uint32_t kStatic_KOIDNCGGBJL = 0x102D0u;
    static constexpr ::std::uint32_t kStatic_PICEKONJFEA = 0x102D4u;
    static constexpr ::std::uint32_t kStatic_DPLLEEOPMDI = 0x102D8u;
    static constexpr ::std::uint32_t kStatic_BOOMKPKGBME = 0x102DCu;
    static constexpr ::std::uint32_t kStatic_DGPDHFPICAF = 0x102E0u;
    static constexpr ::std::uint32_t kStatic_NIKJFHGIKAK = 0x102E4u;
    static constexpr ::std::uint32_t kStatic_PLCCLDHJHPJ = 0x102E8u;
    static constexpr ::std::uint32_t kStatic_KPPLNGEDLOP = 0x102ECu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16EB5820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIFHKEAKKBA_TypeDefinitionIndex = 61459u;
#pragma pack(push, 1)
class EIFHKEAKKBA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_CKBMBAEIFPN() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102C0u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_EGGKMEHHAEH() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102C4u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_OFNCOGMODLM() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102C8u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_KFCEBLGCKCF() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102CCu));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_KOIDNCGGBJL() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102D0u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_PICEKONJFEA() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102D4u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_DPLLEEOPMDI() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102D8u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_BOOMKPKGBME() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102DCu));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_DGPDHFPICAF() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102E0u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_NIKJFHGIKAK() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102E4u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_PLCCLDHJHPJ() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102E8u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_KPPLNGEDLOP() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EIFHKEAKKBA_TypeDefinitionIndex, 0x102ECu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16EB5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFHKEAKKBA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFHKEAKKBA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIFHKEAKKBA) == 0x10, "EIFHKEAKKBA size mismatch");
UNITYSDK_DIAG_POP
