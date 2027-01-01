#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STDetectNPCMonsterType.h"

#define NNDFHGMECMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D72C0)
#define NNDFHGMECMG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D7100)

namespace offsets {
struct NNDFHGMECMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21110u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABFDDDEHDGN = 0x10u;
    static constexpr ::std::size_t kField_LABDELLPODK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D72C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D7100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNDFHGMECMG_TypeDefinitionIndex = 21110u;
#pragma pack(push, 1)
class NNDFHGMECMG : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::STDetectNPCMonsterType ABFDDDEHDGN; // 0x10
    ::System::Single LABDELLPODK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDFHGMECMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDFHGMECMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NNDFHGMECMG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NNDFHGMECMG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNDFHGMECMG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NNDFHGMECMG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNDFHGMECMG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNDFHGMECMG) == 0x18, "NNDFHGMECMG size mismatch");
static_assert(offsetof(NNDFHGMECMG, ABFDDDEHDGN) == 0x10, "NNDFHGMECMG.ABFDDDEHDGN offset mismatch");
static_assert(offsetof(NNDFHGMECMG, LABDELLPODK) == 0x14, "NNDFHGMECMG.LABDELLPODK offset mismatch");
UNITYSDK_DIAG_POP
