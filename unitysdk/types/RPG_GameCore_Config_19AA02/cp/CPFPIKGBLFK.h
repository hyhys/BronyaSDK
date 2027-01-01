#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterWeaknessSpecialType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CPFPIKGBLFK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD98030)
#define CPFPIKGBLFK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD98000)
#define CPFPIKGBLFK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD98040)

namespace offsets {
struct CPFPIKGBLFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24792u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x20u;
    static constexpr ::std::size_t kField_KFEMJMKMGIJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD98030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD98000u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD98040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPFPIKGBLFK_TypeDefinitionIndex = 24792u;
#pragma pack(push, 1)
class CPFPIKGBLFK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::Boolean GNDCCBNILML; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::MonsterWeaknessSpecialType KFEMJMKMGIJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD98030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFPIKGBLFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFPIKGBLFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CPFPIKGBLFK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD98000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CPFPIKGBLFK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFPIKGBLFK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPFPIKGBLFK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFPIKGBLFK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CPFPIKGBLFK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD98040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CPFPIKGBLFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFPIKGBLFK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPFPIKGBLFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFPIKGBLFK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPFPIKGBLFK) == 0x28, "CPFPIKGBLFK size mismatch");
static_assert(offsetof(CPFPIKGBLFK, HILNFHCPEAD) == 0x18, "CPFPIKGBLFK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(CPFPIKGBLFK, GNDCCBNILML) == 0x20, "CPFPIKGBLFK.GNDCCBNILML offset mismatch");
static_assert(offsetof(CPFPIKGBLFK, KFEMJMKMGIJ) == 0x24, "CPFPIKGBLFK.KFEMJMKMGIJ offset mismatch");
UNITYSDK_DIAG_POP
