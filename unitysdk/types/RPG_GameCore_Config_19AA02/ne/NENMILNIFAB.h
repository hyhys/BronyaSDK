#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NENMILNIFAB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A7680)
#define NENMILNIFAB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2A7630)
#define NENMILNIFAB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2A76B0)

namespace offsets {
struct NENMILNIFAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23051u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOHLFJBAGJC = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2A7680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2A7630u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2A76B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NENMILNIFAB_TypeDefinitionIndex = 23051u;
#pragma pack(push, 1)
class NENMILNIFAB : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NOHLFJBAGJC; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::Int32 GMDBHJKEAEI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2A7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENMILNIFAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENMILNIFAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NENMILNIFAB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2A7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NENMILNIFAB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENMILNIFAB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NENMILNIFAB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENMILNIFAB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NENMILNIFAB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2A76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NENMILNIFAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENMILNIFAB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NENMILNIFAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENMILNIFAB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NENMILNIFAB) == 0x30, "NENMILNIFAB size mismatch");
static_assert(offsetof(NENMILNIFAB, NOHLFJBAGJC) == 0x18, "NENMILNIFAB.NOHLFJBAGJC offset mismatch");
static_assert(offsetof(NENMILNIFAB, HILNFHCPEAD) == 0x20, "NENMILNIFAB.HILNFHCPEAD offset mismatch");
static_assert(offsetof(NENMILNIFAB, GMDBHJKEAEI) == 0x28, "NENMILNIFAB.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
