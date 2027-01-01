#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialDynamicParamBase.h"

#define RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F4030)
#define RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F3FE0)
#define RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F4040)

namespace RPG::GameCore {
namespace offsets {
struct BangbooGetUnitCellParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20852u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BangbooID = 0x10u;
    static constexpr ::std::size_t kField_Star = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F4030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F3FE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F4040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooGetUnitCellParam_TypeDefinitionIndex = 20852u;
#pragma pack(push, 1)
class BangbooGetUnitCellParam : public ::RPG::GameCore::TutorialDynamicParamBase {
public:
    ::System::UInt32 BangbooID; // 0x10
    ::System::UInt32 Star; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetUnitCellParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooGetUnitCellParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetUnitCellParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetUnitCellParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooGetUnitCellParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooGetUnitCellParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOGETUNITCELLPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooGetUnitCellParam) == 0x18, "BangbooGetUnitCellParam size mismatch");
static_assert(offsetof(BangbooGetUnitCellParam, BangbooID) == 0x10, "BangbooGetUnitCellParam.BangbooID offset mismatch");
static_assert(offsetof(BangbooGetUnitCellParam, Star) == 0x14, "BangbooGetUnitCellParam.Star offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
