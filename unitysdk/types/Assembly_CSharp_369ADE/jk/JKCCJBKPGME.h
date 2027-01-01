#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKCCJBKPGME_CCTOR_OFFSET UNITYSDK_OFFSET(0xC126CF0)

namespace offsets {
struct JKCCJBKPGME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56357u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x4D50u;
    static constexpr ::std::uint32_t kStatic_NLPHANKNJHB = 0x4D58u;
    static constexpr ::std::uint32_t kStatic_FKKCHDLIKBE = 0x4D60u;
    static constexpr ::std::uint32_t kStatic_IBNGJKBPMOO = 0x4D68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC126CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKCCJBKPGME_TypeDefinitionIndex = 56357u;
#pragma pack(push, 1)
class JKCCJBKPGME : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JKCCJBKPGME_TypeDefinitionIndex, 0x4D50u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_NLPHANKNJHB() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JKCCJBKPGME_TypeDefinitionIndex, 0x4D58u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_FKKCHDLIKBE() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JKCCJBKPGME_TypeDefinitionIndex, 0x4D60u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_IBNGJKBPMOO() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JKCCJBKPGME_TypeDefinitionIndex, 0x4D68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC126CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCCJBKPGME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCCJBKPGME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKCCJBKPGME) == 0x10, "JKCCJBKPGME size mismatch");
UNITYSDK_DIAG_POP
