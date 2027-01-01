#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define BKALIFMAGPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F81D1F0)
#define BKALIFMAGPM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F81D030)

namespace offsets {
struct BKALIFMAGPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17594u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAMFCEDOEMO = 0x10u;
    static constexpr ::std::size_t kField_OCHDMBJBIIC = 0x18u;
    static constexpr ::std::size_t kField_PAEPOONBKAD = 0x20u;
    static constexpr ::std::size_t kField_EEBDABHHABC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F81D1F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F81D030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKALIFMAGPM_TypeDefinitionIndex = 17594u;
#pragma pack(push, 1)
class BKALIFMAGPM : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MeshBound* PAMFCEDOEMO; // 0x10
    ::Il2CppArray<::BMAGJGLPIIF>* OCHDMBJBIIC; // 0x18
    ::Il2CppArray<::System::UInt32>* PAEPOONBKAD; // 0x20
    ::RPG::MVector3 EEBDABHHABC; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F81D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKALIFMAGPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKALIFMAGPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BKALIFMAGPM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F81D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BKALIFMAGPM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKALIFMAGPM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BKALIFMAGPM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKALIFMAGPM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKALIFMAGPM) == 0x38, "BKALIFMAGPM size mismatch");
static_assert(offsetof(BKALIFMAGPM, PAMFCEDOEMO) == 0x10, "BKALIFMAGPM.PAMFCEDOEMO offset mismatch");
static_assert(offsetof(BKALIFMAGPM, OCHDMBJBIIC) == 0x18, "BKALIFMAGPM.OCHDMBJBIIC offset mismatch");
static_assert(offsetof(BKALIFMAGPM, PAEPOONBKAD) == 0x20, "BKALIFMAGPM.PAEPOONBKAD offset mismatch");
static_assert(offsetof(BKALIFMAGPM, EEBDABHHABC) == 0x28, "BKALIFMAGPM.EEBDABHHABC offset mismatch");
UNITYSDK_DIAG_POP
