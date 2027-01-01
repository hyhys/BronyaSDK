#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateContentParamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYFATECONTENTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95BBD0)
#define RPG_GAMECORE_MODIFYFATECONTENTPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95BB90)
#define RPG_GAMECORE_MODIFYFATECONTENTPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95BBE0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyFateContentParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueType = 0x18u;
    static constexpr ::std::size_t kField_ModifyOp = 0x1Cu;
    static constexpr ::std::size_t kField_ModifyValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95BBD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95BB90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95BBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyFateContentParam_TypeDefinitionIndex = 24373u;
#pragma pack(push, 1)
class ModifyFateContentParam : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FateContentParamType ValueType; // 0x18
    ::RPG::GameCore::PropertyModifyFunction ModifyOp; // 0x1C
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYFATECONTENTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYFATECONTENTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyFateContentParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyFateContentParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYFATECONTENTPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyFateContentParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYFATECONTENTPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyFateContentParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyFateContentParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYFATECONTENTPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyFateContentParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYFATECONTENTPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyFateContentParam) == 0x28, "ModifyFateContentParam size mismatch");
static_assert(offsetof(ModifyFateContentParam, ValueType) == 0x18, "ModifyFateContentParam.ValueType offset mismatch");
static_assert(offsetof(ModifyFateContentParam, ModifyOp) == 0x1C, "ModifyFateContentParam.ModifyOp offset mismatch");
static_assert(offsetof(ModifyFateContentParam, ModifyValue) == 0x20, "ModifyFateContentParam.ModifyValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
