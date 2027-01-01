#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AHPGNJNPGPA_CTOR_OFFSET UNITYSDK_OFFSET(0xF595A60)
#define AHPGNJNPGPA_JFOFGJCINFA_OFFSET UNITYSDK_OFFSET(0xF595930)

namespace offsets {
struct AHPGNJNPGPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56719u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAOMFGBJACJ = 0x10u;
    static constexpr ::std::size_t kField_ENNKPIBOJLE = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x28u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF595A60u;
    static constexpr ::std::uintptr_t kRva_JFOFGJCINFA = 0xF595930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHPGNJNPGPA_TypeDefinitionIndex = 56719u;
#pragma pack(push, 1)
class AHPGNJNPGPA : public ::Il2CppObject {
public:
    ::System::String* MAOMFGBJACJ; // 0x10
    ::RPG::Client::TextID ENNKPIBOJLE; // 0x18
    ::System::Single IEHPFADHJFD; // 0x28
    ::System::Single NEMDKBKDFDN; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF595A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPGNJNPGPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPGNJNPGPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFOFGJCINFA = ::System::Void (*)(void*, ::RPG::GameCore::ModifyDamageDisplayData**, const ::MethodInfo*);
    struct Hook_JFOFGJCINFA { static constexpr ::std::uintptr_t rva = 0xF595930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOFGJCINFA"; using Fn = Fn_JFOFGJCINFA; };
    ::System::Void JFOFGJCINFA(::RPG::GameCore::ModifyDamageDisplayData** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPGNJNPGPA_JFOFGJCINFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifyDamageDisplayData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPGNJNPGPA_JFOFGJCINFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHPGNJNPGPA) == 0x30, "AHPGNJNPGPA size mismatch");
static_assert(offsetof(AHPGNJNPGPA, MAOMFGBJACJ) == 0x10, "AHPGNJNPGPA.MAOMFGBJACJ offset mismatch");
static_assert(offsetof(AHPGNJNPGPA, ENNKPIBOJLE) == 0x18, "AHPGNJNPGPA.ENNKPIBOJLE offset mismatch");
static_assert(offsetof(AHPGNJNPGPA, IEHPFADHJFD) == 0x28, "AHPGNJNPGPA.IEHPFADHJFD offset mismatch");
static_assert(offsetof(AHPGNJNPGPA, NEMDKBKDFDN) == 0x2C, "AHPGNJNPGPA.NEMDKBKDFDN offset mismatch");
UNITYSDK_DIAG_POP
