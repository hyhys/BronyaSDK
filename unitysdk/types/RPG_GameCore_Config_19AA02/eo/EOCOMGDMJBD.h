#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtDefenceGlobalPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EOCOMGDMJBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE04170)
#define EOCOMGDMJBD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE04140)
#define EOCOMGDMJBD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE04180)

namespace offsets {
struct EOCOMGDMJBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25292u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x18u;
    static constexpr ::std::size_t kField_ACHILGIPGKL = 0x20u;
    static constexpr ::std::size_t kField_FKCKKFALPBK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE04170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE04140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE04180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOCOMGDMJBD_TypeDefinitionIndex = 25292u;
#pragma pack(push, 1)
class EOCOMGDMJBD : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x18
    ::RPG::GameCore::RtDefenceGlobalPropertyType ACHILGIPGKL; // 0x20
    ::RPG::GameCore::PropertyModifyFunction FKCKKFALPBK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE04170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCOMGDMJBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCOMGDMJBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EOCOMGDMJBD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE04140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EOCOMGDMJBD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCOMGDMJBD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EOCOMGDMJBD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCOMGDMJBD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EOCOMGDMJBD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE04180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EOCOMGDMJBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCOMGDMJBD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EOCOMGDMJBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCOMGDMJBD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOCOMGDMJBD) == 0x28, "EOCOMGDMJBD size mismatch");
static_assert(offsetof(EOCOMGDMJBD, AJHHCOHFIFA) == 0x18, "EOCOMGDMJBD.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(EOCOMGDMJBD, ACHILGIPGKL) == 0x20, "EOCOMGDMJBD.ACHILGIPGKL offset mismatch");
static_assert(offsetof(EOCOMGDMJBD, FKCKKFALPBK) == 0x24, "EOCOMGDMJBD.FKCKKFALPBK offset mismatch");
UNITYSDK_DIAG_POP
