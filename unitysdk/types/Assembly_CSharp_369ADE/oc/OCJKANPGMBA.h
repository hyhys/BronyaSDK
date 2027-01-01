#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCJKANPGMBA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8C650)
#define OCJKANPGMBA_HOGBNAHHPHL_OFFSET UNITYSDK_OFFSET(0xCE8C2F0)
#define OCJKANPGMBA_DLCBNPGLCAP_OFFSET UNITYSDK_OFFSET(0xCE8C3D0)
#define OCJKANPGMBA_NANJEPLECBE_OFFSET UNITYSDK_OFFSET(0xCE8C4B0)

namespace offsets {
struct OCJKANPGMBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87070u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8C650u;
    static constexpr ::std::uintptr_t kRva_HOGBNAHHPHL = 0xCE8C2F0u;
    static constexpr ::std::uintptr_t kRva_DLCBNPGLCAP = 0xCE8C3D0u;
    static constexpr ::std::uintptr_t kRva_NANJEPLECBE = 0xCE8C4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCJKANPGMBA_TypeDefinitionIndex = 87070u;
#pragma pack(push, 1)
class OCJKANPGMBA : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* GNOEGILFEMD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJKANPGMBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJKANPGMBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOGBNAHHPHL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HOGBNAHHPHL { static constexpr ::std::uintptr_t rva = 0xCE8C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGBNAHHPHL"; using Fn = Fn_HOGBNAHHPHL; };
    ::Il2CppObject* HOGBNAHHPHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJKANPGMBA_HOGBNAHHPHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJKANPGMBA_HOGBNAHHPHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLCBNPGLCAP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DLCBNPGLCAP { static constexpr ::std::uintptr_t rva = 0xCE8C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCBNPGLCAP"; using Fn = Fn_DLCBNPGLCAP; };
    ::Il2CppObject* DLCBNPGLCAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJKANPGMBA_DLCBNPGLCAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJKANPGMBA_DLCBNPGLCAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NANJEPLECBE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NANJEPLECBE { static constexpr ::std::uintptr_t rva = 0xCE8C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NANJEPLECBE"; using Fn = Fn_NANJEPLECBE; };
    ::Il2CppObject* NANJEPLECBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJKANPGMBA_NANJEPLECBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJKANPGMBA_NANJEPLECBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCJKANPGMBA) == 0x18, "OCJKANPGMBA size mismatch");
static_assert(offsetof(OCJKANPGMBA, GNOEGILFEMD) == 0x10, "OCJKANPGMBA.GNOEGILFEMD offset mismatch");
UNITYSDK_DIAG_POP
