#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFBEHAVIORSTATECONTENTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7065E0)
#define RPG_GAMECORE_ELFBEHAVIORSTATECONTENTITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F706470)
#define RPG_GAMECORE_ELFBEHAVIORSTATECONTENTITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7065F0)

namespace RPG::GameCore {
namespace offsets {
struct ElfBehaviorStateContentItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19282u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Chance = 0x10u;
    static constexpr ::std::size_t kField_MinDelay = 0x14u;
    static constexpr ::std::size_t kField_MaxDelay = 0x18u;
    static constexpr ::std::size_t kField_Content = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7065E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F706470u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7065F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfBehaviorStateContentItem_TypeDefinitionIndex = 19282u;
#pragma pack(push, 1)
class ElfBehaviorStateContentItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Chance; // 0x10
    ::System::Single MinDelay; // 0x14
    ::System::Single MaxDelay; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* Content; // 0x20
    ::System::Single Duration; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7065E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFBEHAVIORSTATECONTENTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFBEHAVIORSTATECONTENTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBehaviorStateContentItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F706470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfBehaviorStateContentItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFBEHAVIORSTATECONTENTITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBehaviorStateContentItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFBEHAVIORSTATECONTENTITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBehaviorStateContentItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7065F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfBehaviorStateContentItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFBEHAVIORSTATECONTENTITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBehaviorStateContentItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFBEHAVIORSTATECONTENTITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfBehaviorStateContentItem) == 0x30, "ElfBehaviorStateContentItem size mismatch");
static_assert(offsetof(ElfBehaviorStateContentItem, Chance) == 0x10, "ElfBehaviorStateContentItem.Chance offset mismatch");
static_assert(offsetof(ElfBehaviorStateContentItem, MinDelay) == 0x14, "ElfBehaviorStateContentItem.MinDelay offset mismatch");
static_assert(offsetof(ElfBehaviorStateContentItem, MaxDelay) == 0x18, "ElfBehaviorStateContentItem.MaxDelay offset mismatch");
static_assert(offsetof(ElfBehaviorStateContentItem, Content) == 0x20, "ElfBehaviorStateContentItem.Content offset mismatch");
static_assert(offsetof(ElfBehaviorStateContentItem, Duration) == 0x28, "ElfBehaviorStateContentItem.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
