#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPSETENTITYLODOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA44310)
#define RPG_GAMECORE_PROPSETENTITYLODOFFSET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA442C0)
#define RPG_GAMECORE_PROPSETENTITYLODOFFSET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA44340)

namespace RPG::GameCore {
namespace offsets {
struct PropSetEntityLodOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23000u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalOffset = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA44310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA442C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA44340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetEntityLodOffset_TypeDefinitionIndex = 23000u;
#pragma pack(push, 1)
class PropSetEntityLodOffset : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::MVector3 LocalOffset; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA44310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETENTITYLODOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETENTITYLODOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetEntityLodOffset**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA442C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetEntityLodOffset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETENTITYLODOFFSET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetEntityLodOffset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETENTITYLODOFFSET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetEntityLodOffset*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA44340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetEntityLodOffset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETENTITYLODOFFSET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetEntityLodOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETENTITYLODOFFSET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetEntityLodOffset) == 0x30, "PropSetEntityLodOffset size mismatch");
static_assert(offsetof(PropSetEntityLodOffset, LocalOffset) == 0x18, "PropSetEntityLodOffset.LocalOffset offset mismatch");
static_assert(offsetof(PropSetEntityLodOffset, TargetType) == 0x28, "PropSetEntityLodOffset.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
