#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguRarityType.h"

#define CONJABFPPOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD93AA0)
#define CONJABFPPOD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD93990)

namespace offsets {
struct CONJABFPPOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11958u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCBFMPOCBIK = 0x10u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD93AA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD93990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CONJABFPPOD_TypeDefinitionIndex = 11958u;
#pragma pack(push, 1)
class CONJABFPPOD : public ::Il2CppObject {
public:
    ::System::String* OCBFMPOCBIK; // 0x10
    ::RPG::GameCore::FateRinHouguRarityType PMIEAEGJNMJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD93AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONJABFPPOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONJABFPPOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CONJABFPPOD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD93990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CONJABFPPOD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONJABFPPOD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CONJABFPPOD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONJABFPPOD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CONJABFPPOD) == 0x20, "CONJABFPPOD size mismatch");
static_assert(offsetof(CONJABFPPOD, OCBFMPOCBIK) == 0x10, "CONJABFPPOD.OCBFMPOCBIK offset mismatch");
static_assert(offsetof(CONJABFPPOD, PMIEAEGJNMJ) == 0x18, "CONJABFPPOD.PMIEAEGJNMJ offset mismatch");
UNITYSDK_DIAG_POP
