#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwordTrainingConditionDisplayData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGSTATUSDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6249B0)
#define RPG_CLIENT_SWORDTRAININGSTATUSDISPLAYDATA_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xF6249D0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingStatusDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64524u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatusRow = 0x18u;
    static constexpr ::std::size_t kField_StatusValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6249B0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayName = 0xF6249D0u;
    static constexpr int kSlot_GetDisplayName = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStatusDisplayData_TypeDefinitionIndex = 64524u;
#pragma pack(push, 1)
class SwordTrainingStatusDisplayData : public ::RPG::Client::SwordTrainingConditionDisplayData {
public:
    ::RPG::GameCore::SwordTrainingStatusRow* StatusRow; // 0x18
    ::System::UInt32 StatusValue; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingConditionType, ::System::UInt32, ::RPG::GameCore::SwordTrainingStatusRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6249B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingConditionType a1, ::System::UInt32 a2, ::RPG::GameCore::SwordTrainingStatusRow* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingConditionType, ::System::UInt32, ::RPG::GameCore::SwordTrainingStatusRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetDisplayName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayName { static constexpr ::std::uintptr_t rva = 0xF6249D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetDisplayName"; using Fn = Fn_GetDisplayName; };
    ::RPG::Client::TextID GetDisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTATUSDISPLAYDATA_GETDISPLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTATUSDISPLAYDATA_GETDISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetDisplayName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStatusDisplayData) == 0x28, "SwordTrainingStatusDisplayData size mismatch");
static_assert(offsetof(SwordTrainingStatusDisplayData, StatusRow) == 0x18, "SwordTrainingStatusDisplayData.StatusRow offset mismatch");
static_assert(offsetof(SwordTrainingStatusDisplayData, StatusValue) == 0x20, "SwordTrainingStatusDisplayData.StatusValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
