#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MGLNOOOBBMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1FBA20)
#define MGLNOOOBBMK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1FB9F0)
#define MGLNOOOBBMK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1FBA30)

namespace offsets {
struct MGLNOOOBBMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24191u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x18u;
    static constexpr ::std::size_t kField_DKOOHFBFJPL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1FBA20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1FB9F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1FBA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGLNOOOBBMK_TypeDefinitionIndex = 24191u;
#pragma pack(push, 1)
class MGLNOOOBBMK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* NKAACMGNNPK; // 0x18
    ::RPG::GameCore::DynamicFloat* DKOOHFBFJPL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1FBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLNOOOBBMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLNOOOBBMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MGLNOOOBBMK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1FB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGLNOOOBBMK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLNOOOBBMK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGLNOOOBBMK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLNOOOBBMK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MGLNOOOBBMK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1FBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MGLNOOOBBMK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGLNOOOBBMK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGLNOOOBBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGLNOOOBBMK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGLNOOOBBMK) == 0x28, "MGLNOOOBBMK size mismatch");
static_assert(offsetof(MGLNOOOBBMK, NKAACMGNNPK) == 0x18, "MGLNOOOBBMK.NKAACMGNNPK offset mismatch");
static_assert(offsetof(MGLNOOOBBMK, DKOOHFBFJPL) == 0x20, "MGLNOOOBBMK.DKOOHFBFJPL offset mismatch");
UNITYSDK_DIAG_POP
