#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfBehaviorStateContentItem.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfBehaviorStateType.h"

#define RPG_GAMECORE_ELFBEHAVIORSTATEEMOJIITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7067B0)
#define RPG_GAMECORE_ELFBEHAVIORSTATEEMOJIITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F706A00)
#define RPG_GAMECORE_ELFBEHAVIORSTATEEMOJIITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7067C0)

namespace RPG::GameCore {
namespace offsets {
struct ElfBehaviorStateEmojiItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19283u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmojiType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7067B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F706A00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7067C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfBehaviorStateEmojiItem_TypeDefinitionIndex = 19283u;
#pragma pack(push, 1)
class ElfBehaviorStateEmojiItem : public ::RPG::GameCore::ElfBehaviorStateContentItem {
public:
    ::RPG::GameCore::ElfBehaviorStateType EmojiType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7067B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFBEHAVIORSTATEEMOJIITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFBEHAVIORSTATEEMOJIITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBehaviorStateEmojiItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F706A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfBehaviorStateEmojiItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFBEHAVIORSTATEEMOJIITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBehaviorStateEmojiItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFBEHAVIORSTATEEMOJIITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBehaviorStateEmojiItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7067C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfBehaviorStateEmojiItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFBEHAVIORSTATEEMOJIITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBehaviorStateEmojiItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFBEHAVIORSTATEEMOJIITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfBehaviorStateEmojiItem) == 0x38, "ElfBehaviorStateEmojiItem size mismatch");
static_assert(offsetof(ElfBehaviorStateEmojiItem, EmojiType) == 0x30, "ElfBehaviorStateEmojiItem.EmojiType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
