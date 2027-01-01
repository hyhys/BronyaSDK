#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMISSIONCUSTOMVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB73480)
#define RPG_GAMECORE_SETMISSIONCUSTOMVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB73450)
#define RPG_GAMECORE_SETMISSIONCUSTOMVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB73490)

namespace RPG::GameCore {
namespace offsets {
struct SetMissionCustomValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21421u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubmissionID = 0x18u;
    static constexpr ::std::size_t kField_MissionCustomValue = 0x20u;
    static constexpr ::std::size_t kField_CustomValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB73480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB73450u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB73490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMissionCustomValue_TypeDefinitionIndex = 21421u;
#pragma pack(push, 1)
class SetMissionCustomValue : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SubmissionID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::MissionCustomValue* MissionCustomValue; // 0x20
    ::System::UInt32 CustomValue; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB73480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMISSIONCUSTOMVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMISSIONCUSTOMVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionCustomValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB73450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMissionCustomValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMISSIONCUSTOMVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionCustomValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMISSIONCUSTOMVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionCustomValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB73490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMissionCustomValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMISSIONCUSTOMVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionCustomValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMISSIONCUSTOMVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMissionCustomValue) == 0x30, "SetMissionCustomValue size mismatch");
static_assert(offsetof(SetMissionCustomValue, SubmissionID) == 0x18, "SetMissionCustomValue.SubmissionID offset mismatch");
static_assert(offsetof(SetMissionCustomValue, MissionCustomValue) == 0x20, "SetMissionCustomValue.MissionCustomValue offset mismatch");
static_assert(offsetof(SetMissionCustomValue, CustomValue) == 0x28, "SetMissionCustomValue.CustomValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
