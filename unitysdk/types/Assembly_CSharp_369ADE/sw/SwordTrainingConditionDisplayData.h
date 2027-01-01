#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwordTrainingConditionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF60E4E0)
#define RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATA_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xF60E4F0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingConditionDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64523u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionType = 0x10u;
    static constexpr ::std::size_t kField_TargetNum = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60E4E0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayName = 0xF60E4F0u;
    static constexpr int kSlot_GetDisplayName = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingConditionDisplayData_TypeDefinitionIndex = 64523u;
#pragma pack(push, 1)
class SwordTrainingConditionDisplayData : public ::Il2CppObject {
public:
    ::RPG::GameCore::SwordTrainingConditionType ConditionType; // 0x10
    ::System::UInt32 TargetNum; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingConditionType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingConditionType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingConditionType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayName { static constexpr ::std::uintptr_t rva = 0xF60E4F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetDisplayName"; using Fn = Fn_GetDisplayName; };
    ::RPG::Client::TextID GetDisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATA_GETDISPLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGCONDITIONDISPLAYDATA_GETDISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetDisplayName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingConditionDisplayData) == 0x18, "SwordTrainingConditionDisplayData size mismatch");
static_assert(offsetof(SwordTrainingConditionDisplayData, ConditionType) == 0x10, "SwordTrainingConditionDisplayData.ConditionType offset mismatch");
static_assert(offsetof(SwordTrainingConditionDisplayData, TargetNum) == 0x14, "SwordTrainingConditionDisplayData.TargetNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
