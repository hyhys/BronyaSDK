#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKPCNJCFFCI_CTOR_OFFSET UNITYSDK_OFFSET(0x16D3BCE0)
#define AKPCNJCFFCI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16D3BD30)

namespace offsets {
struct AKPCNJCFFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64373u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOBLGLDNJNL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D3BCE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16D3BD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKPCNJCFFCI_TypeDefinitionIndex = 64373u;
#pragma pack(push, 1)
class AKPCNJCFFCI : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityRewardCountCollection* JOBLGLDNJNL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityRewardCountCollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D3BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityRewardCountCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPCNJCFFCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityRewardCountCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPCNJCFFCI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JEDNHJILJKL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16D3BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::JEDNHJILJKL* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPCNJCFFCI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEDNHJILJKL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPCNJCFFCI_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKPCNJCFFCI) == 0x18, "AKPCNJCFFCI size mismatch");
static_assert(offsetof(AKPCNJCFFCI, JOBLGLDNJNL) == 0x10, "AKPCNJCFFCI.JOBLGLDNJNL offset mismatch");
UNITYSDK_DIAG_POP
