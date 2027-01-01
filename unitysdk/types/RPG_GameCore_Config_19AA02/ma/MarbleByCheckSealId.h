#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarblePredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"

#define RPG_GAMECORE_MARBLEBYCHECKSEALID_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FD3B0)
#define RPG_GAMECORE_MARBLEBYCHECKSEALID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8FD360)
#define RPG_GAMECORE_MARBLEBYCHECKSEALID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8FD3C0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleByCheckSealId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17669u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_SealId = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FD3B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8FD360u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8FD3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleByCheckSealId_TypeDefinitionIndex = 17669u;
#pragma pack(push, 1)
class MarbleByCheckSealId : public ::RPG::GameCore::MarblePredicateConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x28
    ::System::UInt32 SealId; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCHECKSEALID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCHECKSEALID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCheckSealId**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8FD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCheckSealId** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCHECKSEALID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCheckSealId**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCHECKSEALID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCheckSealId*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8FD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCheckSealId* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCHECKSEALID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCheckSealId*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCHECKSEALID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleByCheckSealId) == 0x30, "MarbleByCheckSealId size mismatch");
static_assert(offsetof(MarbleByCheckSealId, TargetType) == 0x28, "MarbleByCheckSealId.TargetType offset mismatch");
static_assert(offsetof(MarbleByCheckSealId, SealId) == 0x2C, "MarbleByCheckSealId.SealId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
