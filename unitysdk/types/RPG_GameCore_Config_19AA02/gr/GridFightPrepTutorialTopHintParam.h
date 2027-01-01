#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALTOPHINTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DBC60)
#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALTOPHINTPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7DB580)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepTutorialTopHintParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20943u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsShow = 0x10u;
    static constexpr ::std::size_t kField_TextID = 0x18u;
    static constexpr ::std::size_t kField_CurProgress = 0x28u;
    static constexpr ::std::size_t kField_TotalProgress = 0x2Cu;
    static constexpr ::std::size_t kField_IsFinish = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DBC60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7DB580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrepTutorialTopHintParam_TypeDefinitionIndex = 20943u;
#pragma pack(push, 1)
class GridFightPrepTutorialTopHintParam : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsShow; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::Client::TextID TextID; // 0x18
    ::System::UInt32 CurProgress; // 0x28
    ::System::UInt32 TotalProgress; // 0x2C
    ::System::Boolean IsFinish; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALTOPHINTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALTOPHINTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialTopHintParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7DB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPrepTutorialTopHintParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALTOPHINTPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialTopHintParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALTOPHINTPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrepTutorialTopHintParam) == 0x38, "GridFightPrepTutorialTopHintParam size mismatch");
static_assert(offsetof(GridFightPrepTutorialTopHintParam, IsShow) == 0x10, "GridFightPrepTutorialTopHintParam.IsShow offset mismatch");
static_assert(offsetof(GridFightPrepTutorialTopHintParam, TextID) == 0x18, "GridFightPrepTutorialTopHintParam.TextID offset mismatch");
static_assert(offsetof(GridFightPrepTutorialTopHintParam, CurProgress) == 0x28, "GridFightPrepTutorialTopHintParam.CurProgress offset mismatch");
static_assert(offsetof(GridFightPrepTutorialTopHintParam, TotalProgress) == 0x2C, "GridFightPrepTutorialTopHintParam.TotalProgress offset mismatch");
static_assert(offsetof(GridFightPrepTutorialTopHintParam, IsFinish) == 0x30, "GridFightPrepTutorialTopHintParam.IsFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
