#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETREPORTCUSTOMVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB79A20)
#define RPG_GAMECORE_SETREPORTCUSTOMVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB799E0)
#define RPG_GAMECORE_SETREPORTCUSTOMVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB79A30)

namespace RPG::GameCore {
namespace offsets {
struct SetReportCustomValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24762u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReportKey = 0x18u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x20u;
    static constexpr ::std::size_t kField_ReportValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB79A20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB799E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB79A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetReportCustomValue_TypeDefinitionIndex = 24762u;
#pragma pack(push, 1)
class SetReportCustomValue : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ReportKey; // 0x18
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* ReportValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB79A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETREPORTCUSTOMVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETREPORTCUSTOMVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetReportCustomValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB799E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetReportCustomValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETREPORTCUSTOMVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetReportCustomValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETREPORTCUSTOMVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetReportCustomValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB79A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetReportCustomValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETREPORTCUSTOMVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetReportCustomValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETREPORTCUSTOMVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetReportCustomValue) == 0x30, "SetReportCustomValue size mismatch");
static_assert(offsetof(SetReportCustomValue, ReportKey) == 0x18, "SetReportCustomValue.ReportKey offset mismatch");
static_assert(offsetof(SetReportCustomValue, ModifyFunction) == 0x20, "SetReportCustomValue.ModifyFunction offset mismatch");
static_assert(offsetof(SetReportCustomValue, ReportValue) == 0x28, "SetReportCustomValue.ReportValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
