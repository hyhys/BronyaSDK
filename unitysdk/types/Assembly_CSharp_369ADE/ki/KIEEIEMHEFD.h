#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIEEIEMHEFD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3A6380)
#define KIEEIEMHEFD_LMMDFHDLDAD_OFFSET UNITYSDK_OFFSET(0xC3A61B0)

namespace offsets {
struct KIEEIEMHEFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HKHFDOODKOA = 0x34490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3A6380u;
    static constexpr ::std::uintptr_t kRva_LMMDFHDLDAD = 0xC3A61B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIEEIEMHEFD_TypeDefinitionIndex = 55922u;
#pragma pack(push, 1)
class KIEEIEMHEFD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_HKHFDOODKOA() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(KIEEIEMHEFD_TypeDefinitionIndex, 0x34490u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3A6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEEIEMHEFD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEEIEMHEFD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMMDFHDLDAD = ::ADGFFEDNPPO* (*)(::RPG::GameCore::BattleModeType, const ::MethodInfo*);
    struct Hook_LMMDFHDLDAD { static constexpr ::std::uintptr_t rva = 0xC3A61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMMDFHDLDAD"; using Fn = Fn_LMMDFHDLDAD; };
    static ::ADGFFEDNPPO* LMMDFHDLDAD(::RPG::GameCore::BattleModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEEIEMHEFD_LMMDFHDLDAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADGFFEDNPPO* (*)(::RPG::GameCore::BattleModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEEIEMHEFD_LMMDFHDLDAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIEEIEMHEFD) == 0x10, "KIEEIEMHEFD size mismatch");
UNITYSDK_DIAG_POP
