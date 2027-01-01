#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"

#define AMKCCBHNCNG_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECF3FB0)
#define AMKCCBHNCNG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECF3E80)

namespace offsets {
struct AMKCCBHNCNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11967u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::size_t kField_KFFNBKGCCKO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECF3FB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECF3E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMKCCBHNCNG_TypeDefinitionIndex = 11967u;
#pragma pack(push, 1)
class AMKCCBHNCNG : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateRinHouguOwnerType PHFMCACHFIJ; // 0x10
    ::System::UInt32 KFFNBKGCCKO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECF3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMKCCBHNCNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMKCCBHNCNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AMKCCBHNCNG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECF3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AMKCCBHNCNG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMKCCBHNCNG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AMKCCBHNCNG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMKCCBHNCNG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMKCCBHNCNG) == 0x18, "AMKCCBHNCNG size mismatch");
static_assert(offsetof(AMKCCBHNCNG, PHFMCACHFIJ) == 0x10, "AMKCCBHNCNG.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(AMKCCBHNCNG, KFFNBKGCCKO) == 0x14, "AMKCCBHNCNG.KFFNBKGCCKO offset mismatch");
UNITYSDK_DIAG_POP
