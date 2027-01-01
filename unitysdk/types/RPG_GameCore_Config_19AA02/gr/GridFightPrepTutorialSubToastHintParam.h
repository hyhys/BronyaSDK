#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSUBTOASTHINTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DBC40)
#define RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSUBTOASTHINTPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7DB370)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepTutorialSubToastHintParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20942u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Title = 0x10u;
    static constexpr ::std::size_t kField_Visible = 0x20u;
    static constexpr ::std::size_t kField_ShowAnim = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DBC40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7DB370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrepTutorialSubToastHintParam_TypeDefinitionIndex = 20942u;
#pragma pack(push, 1)
class GridFightPrepTutorialSubToastHintParam : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID Title; // 0x10
    ::System::Boolean Visible; // 0x20
    ::System::Boolean ShowAnim; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSUBTOASTHINTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSUBTOASTHINTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7DB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSUBTOASTHINTPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPrepTutorialSubToastHintParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPREPTUTORIALSUBTOASTHINTPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrepTutorialSubToastHintParam) == 0x28, "GridFightPrepTutorialSubToastHintParam size mismatch");
static_assert(offsetof(GridFightPrepTutorialSubToastHintParam, Title) == 0x10, "GridFightPrepTutorialSubToastHintParam.Title offset mismatch");
static_assert(offsetof(GridFightPrepTutorialSubToastHintParam, Visible) == 0x20, "GridFightPrepTutorialSubToastHintParam.Visible offset mismatch");
static_assert(offsetof(GridFightPrepTutorialSubToastHintParam, ShowAnim) == 0x21, "GridFightPrepTutorialSubToastHintParam.ShowAnim offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
