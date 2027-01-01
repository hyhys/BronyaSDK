#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardPileType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define ANJHFENLOIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECF90C0)
#define ANJHFENLOIJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECF9080)
#define ANJHFENLOIJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECF90D0)

namespace offsets {
struct ANJHFENLOIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20874u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x20u;
    static constexpr ::std::size_t kField_BBBAMBGCGPL = 0x28u;
    static constexpr ::std::size_t kField_DNKFJMBHINL = 0x30u;
    static constexpr ::std::size_t kField_IANCHJFBKFC = 0x34u;
    static constexpr ::std::size_t kField_DKFAKDGFDGD = 0x36u;
    static constexpr ::std::size_t kField_JHLNDMMBMJP = 0x37u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECF90C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECF9080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECF90D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANJHFENLOIJ_TypeDefinitionIndex = 20874u;
#pragma pack(push, 1)
class ANJHFENLOIJ : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* PHFMCACHFIJ; // 0x18
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x20
    ::System::String* BBBAMBGCGPL; // 0x28
    ::RPG::GameCore::PropertyModifyFunction DNKFJMBHINL; // 0x30
    ::RPG::GameCore::FateRinCardPileType IANCHJFBKFC; // 0x34
    ::System::Boolean DKFAKDGFDGD; // 0x36
    ::System::Boolean JHLNDMMBMJP; // 0x37
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECF90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJHFENLOIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJHFENLOIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ANJHFENLOIJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECF9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ANJHFENLOIJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJHFENLOIJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ANJHFENLOIJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJHFENLOIJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ANJHFENLOIJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECF90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ANJHFENLOIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJHFENLOIJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ANJHFENLOIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJHFENLOIJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANJHFENLOIJ) == 0x38, "ANJHFENLOIJ size mismatch");
static_assert(offsetof(ANJHFENLOIJ, PHFMCACHFIJ) == 0x18, "ANJHFENLOIJ.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(ANJHFENLOIJ, AJHHCOHFIFA) == 0x20, "ANJHFENLOIJ.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(ANJHFENLOIJ, BBBAMBGCGPL) == 0x28, "ANJHFENLOIJ.BBBAMBGCGPL offset mismatch");
static_assert(offsetof(ANJHFENLOIJ, DNKFJMBHINL) == 0x30, "ANJHFENLOIJ.DNKFJMBHINL offset mismatch");
static_assert(offsetof(ANJHFENLOIJ, IANCHJFBKFC) == 0x34, "ANJHFENLOIJ.IANCHJFBKFC offset mismatch");
static_assert(offsetof(ANJHFENLOIJ, DKFAKDGFDGD) == 0x36, "ANJHFENLOIJ.DKFAKDGFDGD offset mismatch");
static_assert(offsetof(ANJHFENLOIJ, JHLNDMMBMJP) == 0x37, "ANJHFENLOIJ.JHLNDMMBMJP offset mismatch");
UNITYSDK_DIAG_POP
