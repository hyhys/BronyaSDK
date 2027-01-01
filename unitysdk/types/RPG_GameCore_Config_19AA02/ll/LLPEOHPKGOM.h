#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DesignerUserPrefsDomain.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LLPEOHPKGOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F19DE30)
#define LLPEOHPKGOM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F19DE00)
#define LLPEOHPKGOM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F19DE40)

namespace offsets {
struct LLPEOHPKGOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22288u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x18u;
    static constexpr ::std::size_t kField_POIELLDDNFM = 0x20u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x24u;
    static constexpr ::std::size_t kField_JJODEAGKDOH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F19DE30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F19DE00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F19DE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPEOHPKGOM_TypeDefinitionIndex = 22288u;
#pragma pack(push, 1)
class LLPEOHPKGOM : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BFLIFKBEOPJ; // 0x18
    ::RPG::GameCore::DesignerUserPrefsDomain POIELLDDNFM; // 0x20
    ::System::UInt32 MNDFOPKBHKP; // 0x24
    ::System::Boolean JJODEAGKDOH; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F19DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPEOHPKGOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPEOHPKGOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LLPEOHPKGOM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F19DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LLPEOHPKGOM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPEOHPKGOM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LLPEOHPKGOM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPEOHPKGOM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LLPEOHPKGOM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F19DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LLPEOHPKGOM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPEOHPKGOM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LLPEOHPKGOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPEOHPKGOM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPEOHPKGOM) == 0x30, "LLPEOHPKGOM size mismatch");
static_assert(offsetof(LLPEOHPKGOM, BFLIFKBEOPJ) == 0x18, "LLPEOHPKGOM.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(LLPEOHPKGOM, POIELLDDNFM) == 0x20, "LLPEOHPKGOM.POIELLDDNFM offset mismatch");
static_assert(offsetof(LLPEOHPKGOM, MNDFOPKBHKP) == 0x24, "LLPEOHPKGOM.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(LLPEOHPKGOM, JJODEAGKDOH) == 0x28, "LLPEOHPKGOM.JJODEAGKDOH offset mismatch");
UNITYSDK_DIAG_POP
