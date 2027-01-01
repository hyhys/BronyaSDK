#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KJEEDKIIMOO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1181D0)
#define KJEEDKIIMOO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F118180)
#define KJEEDKIIMOO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F118200)

namespace offsets {
struct KJEEDKIIMOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23053u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_MGFLFCHMGPA = 0x20u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1181D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F118180u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F118200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJEEDKIIMOO_TypeDefinitionIndex = 23053u;
#pragma pack(push, 1)
class KJEEDKIIMOO : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MGFLFCHMGPA; // 0x20
    ::System::Int32 GMDBHJKEAEI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1181D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEEDKIIMOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEEDKIIMOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KJEEDKIIMOO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F118180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KJEEDKIIMOO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEEDKIIMOO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KJEEDKIIMOO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEEDKIIMOO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KJEEDKIIMOO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F118200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KJEEDKIIMOO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEEDKIIMOO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KJEEDKIIMOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEEDKIIMOO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJEEDKIIMOO) == 0x30, "KJEEDKIIMOO size mismatch");
static_assert(offsetof(KJEEDKIIMOO, HILNFHCPEAD) == 0x18, "KJEEDKIIMOO.HILNFHCPEAD offset mismatch");
static_assert(offsetof(KJEEDKIIMOO, MGFLFCHMGPA) == 0x20, "KJEEDKIIMOO.MGFLFCHMGPA offset mismatch");
static_assert(offsetof(KJEEDKIIMOO, GMDBHJKEAEI) == 0x28, "KJEEDKIIMOO.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
