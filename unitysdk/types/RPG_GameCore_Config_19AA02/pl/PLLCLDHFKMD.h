#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooTutorialDragSourceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooTutorialDropTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PLLCLDHFKMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3A9330)
#define PLLCLDHFKMD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3A9300)
#define PLLCLDHFKMD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3A9340)

namespace offsets {
struct PLLCLDHFKMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20856u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKJJCMFPIAO = 0x18u;
    static constexpr ::std::size_t kField_OFOAIFOFBGH = 0x20u;
    static constexpr ::std::size_t kField_NFMKOFNEKLA = 0x28u;
    static constexpr ::std::size_t kField_FEHABNJEENK = 0x2Cu;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3A9330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3A9300u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3A9340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLLCLDHFKMD_TypeDefinitionIndex = 20856u;
#pragma pack(push, 1)
class PLLCLDHFKMD : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::BangbooTutorialCellCoord* KKJJCMFPIAO; // 0x18
    ::RPG::GameCore::BangbooTutorialCellCoord* OFOAIFOFBGH; // 0x20
    ::RPG::GameCore::BangbooTutorialDragSourceType NFMKOFNEKLA; // 0x28
    ::System::UInt32 FEHABNJEENK; // 0x2C
    ::RPG::GameCore::BangbooTutorialDropTargetType HILNFHCPEAD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3A9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLCLDHFKMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLCLDHFKMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PLLCLDHFKMD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3A9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PLLCLDHFKMD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLCLDHFKMD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PLLCLDHFKMD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLCLDHFKMD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PLLCLDHFKMD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3A9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PLLCLDHFKMD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLCLDHFKMD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PLLCLDHFKMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLCLDHFKMD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLLCLDHFKMD) == 0x38, "PLLCLDHFKMD size mismatch");
static_assert(offsetof(PLLCLDHFKMD, KKJJCMFPIAO) == 0x18, "PLLCLDHFKMD.KKJJCMFPIAO offset mismatch");
static_assert(offsetof(PLLCLDHFKMD, OFOAIFOFBGH) == 0x20, "PLLCLDHFKMD.OFOAIFOFBGH offset mismatch");
static_assert(offsetof(PLLCLDHFKMD, NFMKOFNEKLA) == 0x28, "PLLCLDHFKMD.NFMKOFNEKLA offset mismatch");
static_assert(offsetof(PLLCLDHFKMD, FEHABNJEENK) == 0x2C, "PLLCLDHFKMD.FEHABNJEENK offset mismatch");
static_assert(offsetof(PLLCLDHFKMD, HILNFHCPEAD) == 0x30, "PLLCLDHFKMD.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
