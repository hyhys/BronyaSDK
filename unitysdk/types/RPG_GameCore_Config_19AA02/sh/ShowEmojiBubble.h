#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWEMOJIBUBBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC34160)
#define RPG_GAMECORE_SHOWEMOJIBUBBLE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC34120)
#define RPG_GAMECORE_SHOWEMOJIBUBBLE_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FC34180)

namespace RPG::GameCore {
namespace offsets {
struct ShowEmojiBubble_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21391u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsVertical = 0x20u;
    static constexpr ::std::size_t kField_BubbleBGPath = 0x28u;
    static constexpr ::std::size_t kField_PositionIndex = 0x30u;
    static constexpr ::std::size_t kField_EmojiIconInfos = 0x38u;
    static constexpr ::std::size_t kField_Duration = 0x40u;
    static constexpr ::std::size_t kField_UseDummyPosition = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC34160u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC34120u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FC34180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowEmojiBubble_TypeDefinitionIndex = 21391u;
#pragma pack(push, 1)
class ShowEmojiBubble : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsVertical; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* BubbleBGPath; // 0x28
    ::System::UInt32 PositionIndex; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::EmojiIconInfo*>* EmojiIconInfos; // 0x38
    ::System::Single Duration; // 0x40
    ::System::Boolean UseDummyPosition; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC34160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWEMOJIBUBBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWEMOJIBUBBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEmojiBubble**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC34120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEmojiBubble** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWEMOJIBUBBLE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEmojiBubble**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWEMOJIBUBBLE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEmojiBubble*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FC34180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEmojiBubble* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWEMOJIBUBBLE_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEmojiBubble*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWEMOJIBUBBLE_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowEmojiBubble) == 0x48, "ShowEmojiBubble size mismatch");
static_assert(offsetof(ShowEmojiBubble, TargetType) == 0x18, "ShowEmojiBubble.TargetType offset mismatch");
static_assert(offsetof(ShowEmojiBubble, IsVertical) == 0x20, "ShowEmojiBubble.IsVertical offset mismatch");
static_assert(offsetof(ShowEmojiBubble, BubbleBGPath) == 0x28, "ShowEmojiBubble.BubbleBGPath offset mismatch");
static_assert(offsetof(ShowEmojiBubble, PositionIndex) == 0x30, "ShowEmojiBubble.PositionIndex offset mismatch");
static_assert(offsetof(ShowEmojiBubble, EmojiIconInfos) == 0x38, "ShowEmojiBubble.EmojiIconInfos offset mismatch");
static_assert(offsetof(ShowEmojiBubble, Duration) == 0x40, "ShowEmojiBubble.Duration offset mismatch");
static_assert(offsetof(ShowEmojiBubble, UseDummyPosition) == 0x44, "ShowEmojiBubble.UseDummyPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
