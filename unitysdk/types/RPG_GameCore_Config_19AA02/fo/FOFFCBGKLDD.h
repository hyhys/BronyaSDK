#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mm/MMNHKCPIGDD.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FOFFCBGKLDD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE6BBD0)
#define FOFFCBGKLDD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE6B900)

namespace offsets {
struct FOFFCBGKLDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17121u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOEFKDIGIGA = 0x10u;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x18u;
    static constexpr ::std::size_t kField_DKJFDABPLCO = 0x20u;
    static constexpr ::std::size_t kField_GKCBEIJONCH = 0x24u;
    static constexpr ::std::size_t kField_CELINBHMLDD = 0x28u;
    static constexpr ::std::size_t kField_FKCKKFALPBK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE6BBD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE6B900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOFFCBGKLDD_TypeDefinitionIndex = 17121u;
#pragma pack(push, 1)
class FOFFCBGKLDD : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* GOEFKDIGIGA; // 0x10
    ::System::String* CIDCEJCGOGB; // 0x18
    ::System::Int32 DKJFDABPLCO; // 0x20
    ::System::Int32 GKCBEIJONCH; // 0x24
    ::RPG::GameCore::FixPoint CELINBHMLDD; // 0x28
    ::MMNHKCPIGDD FKCKKFALPBK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE6BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFFCBGKLDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFFCBGKLDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FOFFCBGKLDD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE6B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FOFFCBGKLDD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFFCBGKLDD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FOFFCBGKLDD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFFCBGKLDD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOFFCBGKLDD) == 0x38, "FOFFCBGKLDD size mismatch");
static_assert(offsetof(FOFFCBGKLDD, GOEFKDIGIGA) == 0x10, "FOFFCBGKLDD.GOEFKDIGIGA offset mismatch");
static_assert(offsetof(FOFFCBGKLDD, CIDCEJCGOGB) == 0x18, "FOFFCBGKLDD.CIDCEJCGOGB offset mismatch");
static_assert(offsetof(FOFFCBGKLDD, DKJFDABPLCO) == 0x20, "FOFFCBGKLDD.DKJFDABPLCO offset mismatch");
static_assert(offsetof(FOFFCBGKLDD, GKCBEIJONCH) == 0x24, "FOFFCBGKLDD.GKCBEIJONCH offset mismatch");
static_assert(offsetof(FOFFCBGKLDD, CELINBHMLDD) == 0x28, "FOFFCBGKLDD.CELINBHMLDD offset mismatch");
static_assert(offsetof(FOFFCBGKLDD, FKCKKFALPBK) == 0x30, "FOFFCBGKLDD.FKCKKFALPBK offset mismatch");
UNITYSDK_DIAG_POP
