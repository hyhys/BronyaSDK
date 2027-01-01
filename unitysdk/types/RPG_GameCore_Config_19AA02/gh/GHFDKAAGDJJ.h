#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemSubType.h"

#define GHFDKAAGDJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEA3130)
#define GHFDKAAGDJJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEA2FE0)

namespace offsets {
struct GHFDKAAGDJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14408u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNFLNBDIBOM = 0x10u;
    static constexpr ::std::size_t kField_FIPANNNNKLH = 0x14u;
    static constexpr ::std::size_t kField_LBOADDIBILJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEA3130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEA2FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHFDKAAGDJJ_TypeDefinitionIndex = 14408u;
#pragma pack(push, 1)
class GHFDKAAGDJJ : public ::Il2CppObject {
public:
    ::System::UInt32 NNFLNBDIBOM; // 0x10
    ::RPG::GameCore::ItemSubType FIPANNNNKLH; // 0x14
    ::RPG::GameCore::ItemRarity LBOADDIBILJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEA3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFDKAAGDJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFDKAAGDJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GHFDKAAGDJJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEA2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GHFDKAAGDJJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFDKAAGDJJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GHFDKAAGDJJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFDKAAGDJJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHFDKAAGDJJ) == 0x20, "GHFDKAAGDJJ size mismatch");
static_assert(offsetof(GHFDKAAGDJJ, NNFLNBDIBOM) == 0x10, "GHFDKAAGDJJ.NNFLNBDIBOM offset mismatch");
static_assert(offsetof(GHFDKAAGDJJ, FIPANNNNKLH) == 0x14, "GHFDKAAGDJJ.FIPANNNNKLH offset mismatch");
static_assert(offsetof(GHFDKAAGDJJ, LBOADDIBILJ) == 0x18, "GHFDKAAGDJJ.LBOADDIBILJ offset mismatch");
UNITYSDK_DIAG_POP
