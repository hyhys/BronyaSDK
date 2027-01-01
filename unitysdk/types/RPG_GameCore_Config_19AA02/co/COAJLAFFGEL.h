#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define COAJLAFFGEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD8F110)
#define COAJLAFFGEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD8F0B0)
#define COAJLAFFGEL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD8F150)

namespace offsets {
struct COAJLAFFGEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23599u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBOBKJHBHBK = 0x18u;
    static constexpr ::std::size_t kField_NDNEJBFPCHC = 0x20u;
    static constexpr ::std::size_t kField_BKIKMIIPEHA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD8F110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD8F0B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD8F150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COAJLAFFGEL_TypeDefinitionIndex = 23599u;
#pragma pack(push, 1)
class COAJLAFFGEL : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* IBOBKJHBHBK; // 0x18
    ::RPG::GameCore::TargetEvaluator* NDNEJBFPCHC; // 0x20
    ::System::Boolean BKIKMIIPEHA; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD8F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAJLAFFGEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAJLAFFGEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::COAJLAFFGEL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD8F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::COAJLAFFGEL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAJLAFFGEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::COAJLAFFGEL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAJLAFFGEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::COAJLAFFGEL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD8F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::COAJLAFFGEL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAJLAFFGEL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::COAJLAFFGEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAJLAFFGEL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COAJLAFFGEL) == 0x30, "COAJLAFFGEL size mismatch");
static_assert(offsetof(COAJLAFFGEL, IBOBKJHBHBK) == 0x18, "COAJLAFFGEL.IBOBKJHBHBK offset mismatch");
static_assert(offsetof(COAJLAFFGEL, NDNEJBFPCHC) == 0x20, "COAJLAFFGEL.NDNEJBFPCHC offset mismatch");
static_assert(offsetof(COAJLAFFGEL, BKIKMIIPEHA) == 0x28, "COAJLAFFGEL.BKIKMIIPEHA offset mismatch");
UNITYSDK_DIAG_POP
