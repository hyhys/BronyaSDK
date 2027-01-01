#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MunicipalChatActionBase.h"

#define RPG_GAMECORE_MUNICIPALCHATACTIONEMOJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F984A50)
#define RPG_GAMECORE_MUNICIPALCHATACTIONEMOJI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9855F0)
#define RPG_GAMECORE_MUNICIPALCHATACTIONEMOJI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F984A70)

namespace RPG::GameCore {
namespace offsets {
struct MunicipalChatActionEmoji_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17708u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsVertical = 0x20u;
    static constexpr ::std::size_t kField_BubbleBGPath = 0x28u;
    static constexpr ::std::size_t kField_PositionIndex = 0x30u;
    static constexpr ::std::size_t kField_EmojiIconPaths = 0x38u;
    static constexpr ::std::size_t kField_Duration = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F984A50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9855F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F984A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MunicipalChatActionEmoji_TypeDefinitionIndex = 17708u;
#pragma pack(push, 1)
class MunicipalChatActionEmoji : public ::RPG::GameCore::MunicipalChatActionBase {
public:
    ::System::Boolean IsVertical; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* BubbleBGPath; // 0x28
    ::System::UInt32 PositionIndex; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::System::String*>* EmojiIconPaths; // 0x38
    ::System::Single Duration; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F984A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALCHATACTIONEMOJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALCHATACTIONEMOJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatActionEmoji**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9855F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MunicipalChatActionEmoji** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALCHATACTIONEMOJI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatActionEmoji**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALCHATACTIONEMOJI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatActionEmoji*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F984A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MunicipalChatActionEmoji* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALCHATACTIONEMOJI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatActionEmoji*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALCHATACTIONEMOJI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MunicipalChatActionEmoji) == 0x48, "MunicipalChatActionEmoji size mismatch");
static_assert(offsetof(MunicipalChatActionEmoji, IsVertical) == 0x20, "MunicipalChatActionEmoji.IsVertical offset mismatch");
static_assert(offsetof(MunicipalChatActionEmoji, BubbleBGPath) == 0x28, "MunicipalChatActionEmoji.BubbleBGPath offset mismatch");
static_assert(offsetof(MunicipalChatActionEmoji, PositionIndex) == 0x30, "MunicipalChatActionEmoji.PositionIndex offset mismatch");
static_assert(offsetof(MunicipalChatActionEmoji, EmojiIconPaths) == 0x38, "MunicipalChatActionEmoji.EmojiIconPaths offset mismatch");
static_assert(offsetof(MunicipalChatActionEmoji, Duration) == 0x40, "MunicipalChatActionEmoji.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
