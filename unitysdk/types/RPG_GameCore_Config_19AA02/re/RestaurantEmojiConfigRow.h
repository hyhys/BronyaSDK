#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfBehaviorStateType.h"

#define RPG_GAMECORE_RESTAURANTEMOJICONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA80A60)
#define RPG_GAMECORE_RESTAURANTEMOJICONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA80920)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantEmojiConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11793u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmojiPath = 0x10u;
    static constexpr ::std::size_t kField_EmojiType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA80A60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA80920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantEmojiConfigRow_TypeDefinitionIndex = 11793u;
#pragma pack(push, 1)
class RestaurantEmojiConfigRow : public ::Il2CppObject {
public:
    ::System::String* EmojiPath; // 0x10
    ::RPG::GameCore::ElfBehaviorStateType EmojiType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA80A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTEMOJICONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTEMOJICONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantEmojiConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA80920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantEmojiConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTEMOJICONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantEmojiConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTEMOJICONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantEmojiConfigRow) == 0x20, "RestaurantEmojiConfigRow size mismatch");
static_assert(offsetof(RestaurantEmojiConfigRow, EmojiPath) == 0x10, "RestaurantEmojiConfigRow.EmojiPath offset mismatch");
static_assert(offsetof(RestaurantEmojiConfigRow, EmojiType) == 0x18, "RestaurantEmojiConfigRow.EmojiType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
