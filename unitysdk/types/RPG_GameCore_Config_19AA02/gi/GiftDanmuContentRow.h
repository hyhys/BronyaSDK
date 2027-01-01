#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GIFTDANMUCONTENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B8CF0)
#define RPG_GAMECORE_GIFTDANMUCONTENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7B8AF0)

namespace RPG::GameCore {
namespace offsets {
struct GiftDanmuContentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15718u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rarity = 0x10u;
    static constexpr ::std::size_t kField_Content = 0x18u;
    static constexpr ::std::size_t kField_SenderID = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B8CF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7B8AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GiftDanmuContentRow_TypeDefinitionIndex = 15718u;
#pragma pack(push, 1)
class GiftDanmuContentRow : public ::Il2CppObject {
public:
    ::System::UInt32 Rarity; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID Content; // 0x18
    ::System::UInt32 SenderID; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GIFTDANMUCONTENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GIFTDANMUCONTENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GiftDanmuContentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7B8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GiftDanmuContentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GIFTDANMUCONTENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GiftDanmuContentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GIFTDANMUCONTENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GiftDanmuContentRow) == 0x30, "GiftDanmuContentRow size mismatch");
static_assert(offsetof(GiftDanmuContentRow, Rarity) == 0x10, "GiftDanmuContentRow.Rarity offset mismatch");
static_assert(offsetof(GiftDanmuContentRow, Content) == 0x18, "GiftDanmuContentRow.Content offset mismatch");
static_assert(offsetof(GiftDanmuContentRow, SenderID) == 0x28, "GiftDanmuContentRow.SenderID offset mismatch");
static_assert(offsetof(GiftDanmuContentRow, ID) == 0x2C, "GiftDanmuContentRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
