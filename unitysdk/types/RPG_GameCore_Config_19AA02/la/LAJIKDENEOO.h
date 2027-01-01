#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LAJIKDENEOO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F157510)
#define LAJIKDENEOO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1574D0)
#define LAJIKDENEOO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F157520)

namespace offsets {
struct LAJIKDENEOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23666u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x28u;
    static constexpr ::std::size_t kField_CMNJPIMBMMI = 0x30u;
    static constexpr ::std::size_t kField_FKCKKFALPBK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F157510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1574D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F157520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAJIKDENEOO_TypeDefinitionIndex = 23666u;
#pragma pack(push, 1)
class LAJIKDENEOO : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* FHLJGDGMMHK; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x28
    ::System::Boolean CMNJPIMBMMI; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::PropertyModifyFunction FKCKKFALPBK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F157510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAJIKDENEOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAJIKDENEOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LAJIKDENEOO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1574D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LAJIKDENEOO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAJIKDENEOO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LAJIKDENEOO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAJIKDENEOO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LAJIKDENEOO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F157520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LAJIKDENEOO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAJIKDENEOO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LAJIKDENEOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAJIKDENEOO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAJIKDENEOO) == 0x38, "LAJIKDENEOO size mismatch");
static_assert(offsetof(LAJIKDENEOO, FHLJGDGMMHK) == 0x18, "LAJIKDENEOO.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(LAJIKDENEOO, HILNFHCPEAD) == 0x20, "LAJIKDENEOO.HILNFHCPEAD offset mismatch");
static_assert(offsetof(LAJIKDENEOO, AJHHCOHFIFA) == 0x28, "LAJIKDENEOO.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(LAJIKDENEOO, CMNJPIMBMMI) == 0x30, "LAJIKDENEOO.CMNJPIMBMMI offset mismatch");
static_assert(offsetof(LAJIKDENEOO, FKCKKFALPBK) == 0x34, "LAJIKDENEOO.FKCKKFALPBK offset mismatch");
UNITYSDK_DIAG_POP
