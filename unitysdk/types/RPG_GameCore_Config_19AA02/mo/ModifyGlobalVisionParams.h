#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYGLOBALVISIONPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95C070)
#define RPG_GAMECORE_MODIFYGLOBALVISIONPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95C030)
#define RPG_GAMECORE_MODIFYGLOBALVISIONPARAMS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95C090)

namespace RPG::GameCore {
namespace offsets {
struct ModifyGlobalVisionParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21536u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GlobalVisionDistanceFactor = 0x18u;
    static constexpr ::std::size_t kField_GlobalVisionDistanceBias = 0x1Cu;
    static constexpr ::std::size_t kField_GlobalVisionAngleFactor = 0x20u;
    static constexpr ::std::size_t kField_GlobalVisionAngleBias = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95C070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95C030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95C090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyGlobalVisionParams_TypeDefinitionIndex = 21536u;
#pragma pack(push, 1)
class ModifyGlobalVisionParams : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single GlobalVisionDistanceFactor; // 0x18
    ::System::Single GlobalVisionDistanceBias; // 0x1C
    ::System::Single GlobalVisionAngleFactor; // 0x20
    ::System::Single GlobalVisionAngleBias; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYGLOBALVISIONPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYGLOBALVISIONPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyGlobalVisionParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyGlobalVisionParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYGLOBALVISIONPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyGlobalVisionParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYGLOBALVISIONPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyGlobalVisionParams*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyGlobalVisionParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYGLOBALVISIONPARAMS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyGlobalVisionParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYGLOBALVISIONPARAMS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyGlobalVisionParams) == 0x28, "ModifyGlobalVisionParams size mismatch");
static_assert(offsetof(ModifyGlobalVisionParams, GlobalVisionDistanceFactor) == 0x18, "ModifyGlobalVisionParams.GlobalVisionDistanceFactor offset mismatch");
static_assert(offsetof(ModifyGlobalVisionParams, GlobalVisionDistanceBias) == 0x1C, "ModifyGlobalVisionParams.GlobalVisionDistanceBias offset mismatch");
static_assert(offsetof(ModifyGlobalVisionParams, GlobalVisionAngleFactor) == 0x20, "ModifyGlobalVisionParams.GlobalVisionAngleFactor offset mismatch");
static_assert(offsetof(ModifyGlobalVisionParams, GlobalVisionAngleBias) == 0x24, "ModifyGlobalVisionParams.GlobalVisionAngleBias offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
