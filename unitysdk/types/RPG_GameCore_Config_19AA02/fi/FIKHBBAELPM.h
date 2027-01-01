#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bl/BLGLCHAIDCK.h"

#define FIKHBBAELPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE4F6E0)
#define FIKHBBAELPM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE4F6B0)
#define FIKHBBAELPM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE4F6F0)

namespace offsets {
struct FIKHBBAELPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16757u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFLNKLHHIHP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE4F6E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE4F6B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE4F6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIKHBBAELPM_TypeDefinitionIndex = 16757u;
#pragma pack(push, 1)
class FIKHBBAELPM : public ::BLGLCHAIDCK {
public:
    ::HCNODPOFADM* KFLNKLHHIHP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE4F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKHBBAELPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKHBBAELPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FIKHBBAELPM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE4F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FIKHBBAELPM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKHBBAELPM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FIKHBBAELPM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKHBBAELPM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FIKHBBAELPM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE4F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FIKHBBAELPM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKHBBAELPM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FIKHBBAELPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKHBBAELPM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIKHBBAELPM) == 0x28, "FIKHBBAELPM size mismatch");
static_assert(offsetof(FIKHBBAELPM, KFLNKLHHIHP) == 0x20, "FIKHBBAELPM.KFLNKLHHIHP offset mismatch");
UNITYSDK_DIAG_POP
