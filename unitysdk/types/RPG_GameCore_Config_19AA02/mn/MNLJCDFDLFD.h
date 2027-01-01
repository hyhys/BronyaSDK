#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CustomScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MNLJCDFDLFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F280F10)
#define MNLJCDFDLFD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F280EE0)
#define MNLJCDFDLFD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F280F20)

namespace offsets {
struct MNLJCDFDLFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22955u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNDAICDKAF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F280F10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F280EE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F280F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNLJCDFDLFD_TypeDefinitionIndex = 22955u;
#pragma pack(push, 1)
class MNLJCDFDLFD : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::CustomScreenTransferType GFNDAICDKAF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F280F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLJCDFDLFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLJCDFDLFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MNLJCDFDLFD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F280EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MNLJCDFDLFD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLJCDFDLFD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MNLJCDFDLFD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLJCDFDLFD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MNLJCDFDLFD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F280F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MNLJCDFDLFD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLJCDFDLFD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MNLJCDFDLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLJCDFDLFD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNLJCDFDLFD) == 0x20, "MNLJCDFDLFD size mismatch");
static_assert(offsetof(MNLJCDFDLFD, GFNDAICDKAF) == 0x18, "MNLJCDFDLFD.GFNDAICDKAF offset mismatch");
UNITYSDK_DIAG_POP
