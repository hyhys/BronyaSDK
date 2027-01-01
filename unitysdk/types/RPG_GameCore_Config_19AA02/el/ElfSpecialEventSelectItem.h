#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFSPECIALEVENTSELECTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70C030)
#define RPG_GAMECORE_ELFSPECIALEVENTSELECTITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F70BDB0)

namespace RPG::GameCore {
namespace offsets {
struct ElfSpecialEventSelectItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19273u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Text = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_SelectNameTalkID = 0x20u;
    static constexpr ::std::size_t kField_EventResult = 0x28u;
    static constexpr ::std::size_t kField_ElfBuffList = 0x30u;
    static constexpr ::std::size_t kField_RewardID = 0x38u;
    static constexpr ::std::size_t kField_SubmissionIDList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70C030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F70BDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSpecialEventSelectItem_TypeDefinitionIndex = 19273u;
#pragma pack(push, 1)
class ElfSpecialEventSelectItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Text; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::UInt32 SelectNameTalkID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::ElfSpecialEventSelectResultItem* EventResult; // 0x28
    ::Il2CppArray<::System::String*>* ElfBuffList; // 0x30
    ::System::UInt32 RewardID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::System::UInt32>* SubmissionIDList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSPECIALEVENTSELECTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSPECIALEVENTSELECTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSpecialEventSelectItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F70BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfSpecialEventSelectItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSPECIALEVENTSELECTITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSpecialEventSelectItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSPECIALEVENTSELECTITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSpecialEventSelectItem) == 0x48, "ElfSpecialEventSelectItem size mismatch");
static_assert(offsetof(ElfSpecialEventSelectItem, Text) == 0x10, "ElfSpecialEventSelectItem.Text offset mismatch");
static_assert(offsetof(ElfSpecialEventSelectItem, IconPath) == 0x18, "ElfSpecialEventSelectItem.IconPath offset mismatch");
static_assert(offsetof(ElfSpecialEventSelectItem, SelectNameTalkID) == 0x20, "ElfSpecialEventSelectItem.SelectNameTalkID offset mismatch");
static_assert(offsetof(ElfSpecialEventSelectItem, EventResult) == 0x28, "ElfSpecialEventSelectItem.EventResult offset mismatch");
static_assert(offsetof(ElfSpecialEventSelectItem, ElfBuffList) == 0x30, "ElfSpecialEventSelectItem.ElfBuffList offset mismatch");
static_assert(offsetof(ElfSpecialEventSelectItem, RewardID) == 0x38, "ElfSpecialEventSelectItem.RewardID offset mismatch");
static_assert(offsetof(ElfSpecialEventSelectItem, SubmissionIDList) == 0x40, "ElfSpecialEventSelectItem.SubmissionIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
