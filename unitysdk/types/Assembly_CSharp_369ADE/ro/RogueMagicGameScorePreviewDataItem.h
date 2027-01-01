#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF392F80)
#define RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWDATAITEM_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xF392F30)

namespace RPG::Client {
namespace offsets {
struct RogueMagicGameScorePreviewDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70539u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_IsReachLimit = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF392F80u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xF392F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicGameScorePreviewDataItem_TypeDefinitionIndex = 70539u;
#pragma pack(push, 1)
class RogueMagicGameScorePreviewDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 Value; // 0x10
    ::System::Boolean IsReachLimit; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF392F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xF392F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWDATAITEM_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICGAMESCOREPREVIEWDATAITEM_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicGameScorePreviewDataItem) == 0x18, "RogueMagicGameScorePreviewDataItem size mismatch");
static_assert(offsetof(RogueMagicGameScorePreviewDataItem, Value) == 0x10, "RogueMagicGameScorePreviewDataItem.Value offset mismatch");
static_assert(offsetof(RogueMagicGameScorePreviewDataItem, IsReachLimit) == 0x14, "RogueMagicGameScorePreviewDataItem.IsReachLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
