#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEGKIBHLMEF_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0x177034E0)
#define HEGKIBHLMEF_LMEAHGFFMIB_OFFSET UNITYSDK_OFFSET(0x177038E0)
#define HEGKIBHLMEF_HJAHNPCADNC_OFFSET UNITYSDK_OFFSET(0x17703990)

namespace offsets {
struct HEGKIBHLMEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58842u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KCDHNPFJLME = 0x77750u;
    static constexpr ::std::uint32_t kStatic_OKOOADMMAFO = 0x77758u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0x177034E0u;
    static constexpr ::std::uintptr_t kRva_LMEAHGFFMIB = 0x177038E0u;
    static constexpr ::std::uintptr_t kRva_HJAHNPCADNC = 0x17703990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEGKIBHLMEF_TypeDefinitionIndex = 58842u;
#pragma pack(push, 1)
class HEGKIBHLMEF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::CharacterSomatoCommonConfig** StaticGet_KCDHNPFJLME() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterSomatoCommonConfig**>(::Il2CppClass::GetStaticFieldFromIndex(HEGKIBHLMEF_TypeDefinitionIndex, 0x77750u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CharacterSomatoType, ::Il2CppDictionary<::System::String*, ::PFBOPCJOKDO*>*>** StaticGet_OKOOADMMAFO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CharacterSomatoType, ::Il2CppDictionary<::System::String*, ::PFBOPCJOKDO*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(HEGKIBHLMEF_TypeDefinitionIndex, 0x77758u));
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0x177034E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGKIBHLMEF_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGKIBHLMEF_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMEAHGFFMIB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LMEAHGFFMIB { static constexpr ::std::uintptr_t rva = 0x177038E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEAHGFFMIB"; using Fn = Fn_LMEAHGFFMIB; };
    static ::System::Void LMEAHGFFMIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGKIBHLMEF_LMEAHGFFMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGKIBHLMEF_LMEAHGFFMIB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HJAHNPCADNC = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::RPG::GameCore::CharacterSomatoType, ::System::String*, const ::MethodInfo*);
    struct Hook_HJAHNPCADNC { static constexpr ::std::uintptr_t rva = 0x17703990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJAHNPCADNC"; using Fn = Fn_HJAHNPCADNC; };
    static ::Il2CppArray<::RPG::GameCore::TaskConfig*>* HJAHNPCADNC(::RPG::GameCore::CharacterSomatoType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGKIBHLMEF_HJAHNPCADNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(::RPG::GameCore::CharacterSomatoType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGKIBHLMEF_HJAHNPCADNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEGKIBHLMEF) == 0x10, "HEGKIBHLMEF size mismatch");
UNITYSDK_DIAG_POP
