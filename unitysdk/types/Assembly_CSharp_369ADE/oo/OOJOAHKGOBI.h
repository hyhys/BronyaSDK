#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOJOAHKGOBI_CTOR_OFFSET UNITYSDK_OFFSET(0xD091FD0)
#define OOJOAHKGOBI_JHKBGBMLBOI_OFFSET UNITYSDK_OFFSET(0xD091ED0)

namespace offsets {
struct OOJOAHKGOBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74839u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJBIDNHJAMF = 0x10u;
    static constexpr ::std::size_t kField_JHNKMEDDFLH = 0x18u;
    static constexpr ::std::size_t kField_IEIDNLCEAJG = 0x20u;
    static constexpr ::std::size_t kField_GBMPJLHLAJC = 0x28u;
    static constexpr ::std::size_t kField_HOKNLLFPFNB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD091FD0u;
    static constexpr ::std::uintptr_t kRva_JHKBGBMLBOI = 0xD091ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOJOAHKGOBI_TypeDefinitionIndex = 74839u;
#pragma pack(push, 1)
class OOJOAHKGOBI : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Text* BJBIDNHJAMF; // 0x10
    ::UnityEngine::UI::Text* JHNKMEDDFLH; // 0x18
    ::UnityEngine::Transform* IEIDNLCEAJG; // 0x20
    ::UnityEngine::UI::Image* GBMPJLHLAJC; // 0x28
    ::UnityEngine::UI::Text* HOKNLLFPFNB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD091FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJOAHKGOBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJOAHKGOBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHKBGBMLBOI = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JHKBGBMLBOI { static constexpr ::std::uintptr_t rva = 0xD091ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHKBGBMLBOI"; using Fn = Fn_JHKBGBMLBOI; };
    ::System::Void JHKBGBMLBOI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJOAHKGOBI_JHKBGBMLBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJOAHKGOBI_JHKBGBMLBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOJOAHKGOBI) == 0x38, "OOJOAHKGOBI size mismatch");
static_assert(offsetof(OOJOAHKGOBI, BJBIDNHJAMF) == 0x10, "OOJOAHKGOBI.BJBIDNHJAMF offset mismatch");
static_assert(offsetof(OOJOAHKGOBI, JHNKMEDDFLH) == 0x18, "OOJOAHKGOBI.JHNKMEDDFLH offset mismatch");
static_assert(offsetof(OOJOAHKGOBI, IEIDNLCEAJG) == 0x20, "OOJOAHKGOBI.IEIDNLCEAJG offset mismatch");
static_assert(offsetof(OOJOAHKGOBI, GBMPJLHLAJC) == 0x28, "OOJOAHKGOBI.GBMPJLHLAJC offset mismatch");
static_assert(offsetof(OOJOAHKGOBI, HOKNLLFPFNB) == 0x30, "OOJOAHKGOBI.HOKNLLFPFNB offset mismatch");
UNITYSDK_DIAG_POP
