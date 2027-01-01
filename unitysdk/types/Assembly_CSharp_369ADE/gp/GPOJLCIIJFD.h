#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPOJLCIIJFD_CTOR_OFFSET UNITYSDK_OFFSET(0x176148F0)
#define GPOJLCIIJFD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17614840)

namespace offsets {
struct GPOJLCIIJFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65435u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176148F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17614840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPOJLCIIJFD_TypeDefinitionIndex = 65435u;
#pragma pack(push, 1)
class GPOJLCIIJFD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176148F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOJLCIIJFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOJLCIIJFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OCALBBHOKCK* (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17614840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::OCALBBHOKCK* BPLPBPMEODA(::RPG::GameCore::SpecialAvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPOJLCIIJFD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCALBBHOKCK* (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPOJLCIIJFD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPOJLCIIJFD) == 0x10, "GPOJLCIIJFD size mismatch");
UNITYSDK_DIAG_POP
