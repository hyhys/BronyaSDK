#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FODIJOIAPKD.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BFGMNHOONGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F805840)
#define BFGMNHOONGJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F805810)
#define BFGMNHOONGJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F805850)

namespace offsets {
struct BFGMNHOONGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20865u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x18u;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x20u;
    static constexpr ::std::size_t kField_DNKFJMBHINL = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F805840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F805810u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F805850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFGMNHOONGJ_TypeDefinitionIndex = 20865u;
#pragma pack(push, 1)
class BFGMNHOONGJ : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x18
    ::FODIJOIAPKD FODBMMCKAEN; // 0x20
    ::RPG::GameCore::PropertyModifyFunction DNKFJMBHINL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F805840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMNHOONGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMNHOONGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BFGMNHOONGJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F805810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BFGMNHOONGJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMNHOONGJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BFGMNHOONGJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMNHOONGJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BFGMNHOONGJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F805850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BFGMNHOONGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMNHOONGJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BFGMNHOONGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMNHOONGJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFGMNHOONGJ) == 0x28, "BFGMNHOONGJ size mismatch");
static_assert(offsetof(BFGMNHOONGJ, AJHHCOHFIFA) == 0x18, "BFGMNHOONGJ.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(BFGMNHOONGJ, FODBMMCKAEN) == 0x20, "BFGMNHOONGJ.FODBMMCKAEN offset mismatch");
static_assert(offsetof(BFGMNHOONGJ, DNKFJMBHINL) == 0x24, "BFGMNHOONGJ.DNKFJMBHINL offset mismatch");
UNITYSDK_DIAG_POP
