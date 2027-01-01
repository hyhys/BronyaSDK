#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfSelectEventType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFSPECIALEVENTSELECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70BC40)
#define RPG_GAMECORE_ELFSPECIALEVENTSELECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F70B580)

namespace RPG::GameCore {
namespace offsets {
struct ElfSpecialEventSelect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19271u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventTip = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_TagID = 0x1Cu;
    static constexpr ::std::size_t kField_MaterialID = 0x20u;
    static constexpr ::std::size_t kField_IsExpensive = 0x24u;
    static constexpr ::std::size_t kField_GoodResult = 0x28u;
    static constexpr ::std::size_t kField_BadResult = 0x30u;
    static constexpr ::std::size_t kField_SelectList = 0x38u;
    static constexpr ::std::size_t kField_TalkIDList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70BC40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F70B580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSpecialEventSelect_TypeDefinitionIndex = 19271u;
#pragma pack(push, 1)
class ElfSpecialEventSelect : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EventTip; // 0x10
    ::RPG::GameCore::ElfSelectEventType Type; // 0x18
    ::System::UInt32 TagID; // 0x1C
    ::System::UInt32 MaterialID; // 0x20
    ::System::Boolean IsExpensive; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::ElfSpecialEventSelectResultItem* GoodResult; // 0x28
    ::RPG::GameCore::ElfSpecialEventSelectResultItem* BadResult; // 0x30
    ::Il2CppArray<::RPG::GameCore::ElfSpecialEventSelectItem*>* SelectList; // 0x38
    ::Il2CppArray<::RPG::GameCore::ElfSelectEventTalk*>* TalkIDList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSPECIALEVENTSELECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSPECIALEVENTSELECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSpecialEventSelect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F70B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfSpecialEventSelect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSPECIALEVENTSELECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSpecialEventSelect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSPECIALEVENTSELECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSpecialEventSelect) == 0x48, "ElfSpecialEventSelect size mismatch");
static_assert(offsetof(ElfSpecialEventSelect, EventTip) == 0x10, "ElfSpecialEventSelect.EventTip offset mismatch");
static_assert(offsetof(ElfSpecialEventSelect, Type) == 0x18, "ElfSpecialEventSelect.Type offset mismatch");
static_assert(offsetof(ElfSpecialEventSelect, TagID) == 0x1C, "ElfSpecialEventSelect.TagID offset mismatch");
static_assert(offsetof(ElfSpecialEventSelect, MaterialID) == 0x20, "ElfSpecialEventSelect.MaterialID offset mismatch");
static_assert(offsetof(ElfSpecialEventSelect, IsExpensive) == 0x24, "ElfSpecialEventSelect.IsExpensive offset mismatch");
static_assert(offsetof(ElfSpecialEventSelect, GoodResult) == 0x28, "ElfSpecialEventSelect.GoodResult offset mismatch");
static_assert(offsetof(ElfSpecialEventSelect, BadResult) == 0x30, "ElfSpecialEventSelect.BadResult offset mismatch");
static_assert(offsetof(ElfSpecialEventSelect, SelectList) == 0x38, "ElfSpecialEventSelect.SelectList offset mismatch");
static_assert(offsetof(ElfSpecialEventSelect, TalkIDList) == 0x40, "ElfSpecialEventSelect.TalkIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
