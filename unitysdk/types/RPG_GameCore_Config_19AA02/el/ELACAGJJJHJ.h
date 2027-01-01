#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hc/HCNODPOFADM.h"

#define ELACAGJJJHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDE7530)
#define ELACAGJJJHJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDE7490)
#define ELACAGJJJHJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDE7540)

namespace offsets {
struct ELACAGJJJHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16727u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDE7530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDE7490u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDE7540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELACAGJJJHJ_TypeDefinitionIndex = 16727u;
#pragma pack(push, 1)
class ELACAGJJJHJ : public ::HCNODPOFADM {
public:
    ::System::UInt32 DFEJABODPGM; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDE7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELACAGJJJHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELACAGJJJHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ELACAGJJJHJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDE7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ELACAGJJJHJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELACAGJJJHJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ELACAGJJJHJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELACAGJJJHJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ELACAGJJJHJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDE7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ELACAGJJJHJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELACAGJJJHJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ELACAGJJJHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELACAGJJJHJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELACAGJJJHJ) == 0x18, "ELACAGJJJHJ size mismatch");
static_assert(offsetof(ELACAGJJJHJ, DFEJABODPGM) == 0x10, "ELACAGJJJHJ.DFEJABODPGM offset mismatch");
UNITYSDK_DIAG_POP
