#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMIHCODJHAL_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE17450)
#define BMIHCODJHAL_AIOGOGINLHD_OFFSET UNITYSDK_OFFSET(0xCE16D40)
#define BMIHCODJHAL_HCFJNBHPACH_OFFSET UNITYSDK_OFFSET(0xCE17170)

namespace offsets {
struct BMIHCODJHAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52153u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JEOADHBDKMO = 0x68500u;
    static constexpr ::std::uint32_t kStatic_JGPJDJLDDGG = 0x68508u;
    static constexpr ::std::uint32_t kStatic_NOHNKAIALPJ = 0x68510u;
    static constexpr ::std::uint32_t kStatic_NNGFOPLABOF = 0x68518u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE17450u;
    static constexpr ::std::uintptr_t kRva_AIOGOGINLHD = 0xCE16D40u;
    static constexpr ::std::uintptr_t kRva_HCFJNBHPACH = 0xCE17170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMIHCODJHAL_TypeDefinitionIndex = 52153u;
#pragma pack(push, 1)
class BMIHCODJHAL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::GameWorld** StaticGet_JEOADHBDKMO() noexcept {
        return reinterpret_cast<::RPG::GameCore::GameWorld**>(::Il2CppClass::GetStaticFieldFromIndex(BMIHCODJHAL_TypeDefinitionIndex, 0x68500u));
    }
    [[nodiscard]] static ::System::Reflection::FieldInfo** StaticGet_JGPJDJLDDGG() noexcept {
        return reinterpret_cast<::System::Reflection::FieldInfo**>(::Il2CppClass::GetStaticFieldFromIndex(BMIHCODJHAL_TypeDefinitionIndex, 0x68508u));
    }
    [[nodiscard]] static ::RPG::Client::AdventurePhase** StaticGet_NOHNKAIALPJ() noexcept {
        return reinterpret_cast<::RPG::Client::AdventurePhase**>(::Il2CppClass::GetStaticFieldFromIndex(BMIHCODJHAL_TypeDefinitionIndex, 0x68510u));
    }
    [[nodiscard]] static ::System::Reflection::FieldInfo** StaticGet_NNGFOPLABOF() noexcept {
        return reinterpret_cast<::System::Reflection::FieldInfo**>(::Il2CppClass::GetStaticFieldFromIndex(BMIHCODJHAL_TypeDefinitionIndex, 0x68518u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE17450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIHCODJHAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIHCODJHAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AIOGOGINLHD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AIOGOGINLHD { static constexpr ::std::uintptr_t rva = 0xCE16D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOGOGINLHD"; using Fn = Fn_AIOGOGINLHD; };
    static ::System::Void AIOGOGINLHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIHCODJHAL_AIOGOGINLHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIHCODJHAL_AIOGOGINLHD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCFJNBHPACH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFJNBHPACH { static constexpr ::std::uintptr_t rva = 0xCE17170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFJNBHPACH"; using Fn = Fn_HCFJNBHPACH; };
    static ::System::Void HCFJNBHPACH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIHCODJHAL_HCFJNBHPACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIHCODJHAL_HCFJNBHPACH_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMIHCODJHAL) == 0x10, "BMIHCODJHAL size mismatch");
UNITYSDK_DIAG_POP
