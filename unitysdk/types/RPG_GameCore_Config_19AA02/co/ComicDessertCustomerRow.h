#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_COMICDESSERTCUSTOMERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69A950)
#define RPG_GAMECORE_COMICDESSERTCUSTOMERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69A5D0)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertCustomerRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11579u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmojiBubbleOffset = 0x10u;
    static constexpr ::std::size_t kField_TalkBubbleOffset_R = 0x18u;
    static constexpr ::std::size_t kField_TalkBubbleOffset = 0x20u;
    static constexpr ::std::size_t kField_CoinBubbleOffset = 0x28u;
    static constexpr ::std::size_t kField_BehaviorConfigPath = 0x30u;
    static constexpr ::std::size_t kField_AppearLevelIDList = 0x38u;
    static constexpr ::std::size_t kField_OverrideConfigEntityPath = 0x40u;
    static constexpr ::std::size_t kField_EmotionBubbleOffset = 0x48u;
    static constexpr ::std::size_t kField_OrderType = 0x50u;
    static constexpr ::std::size_t kField_AngryMotionID = 0x54u;
    static constexpr ::std::size_t kField_CalmMotionID = 0x58u;
    static constexpr ::std::size_t kField_NPCID = 0x5Cu;
    static constexpr ::std::size_t kField_CustomerID = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69A950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69A5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertCustomerRow_TypeDefinitionIndex = 11579u;
#pragma pack(push, 1)
class ComicDessertCustomerRow : public ::Il2CppObject {
public:
    ::MGCHPMCOENF* EmojiBubbleOffset; // 0x10
    ::MGCHPMCOENF* TalkBubbleOffset_R; // 0x18
    ::MGCHPMCOENF* TalkBubbleOffset; // 0x20
    ::MGCHPMCOENF* CoinBubbleOffset; // 0x28
    ::System::String* BehaviorConfigPath; // 0x30
    ::Il2CppArray<::System::UInt32>* AppearLevelIDList; // 0x38
    ::System::String* OverrideConfigEntityPath; // 0x40
    ::MGCHPMCOENF* EmotionBubbleOffset; // 0x48
    ::System::UInt32 OrderType; // 0x50
    ::System::UInt32 AngryMotionID; // 0x54
    ::System::UInt32 CalmMotionID; // 0x58
    ::System::UInt32 NPCID; // 0x5C
    ::System::UInt32 CustomerID; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTCUSTOMERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTCUSTOMERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertCustomerRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertCustomerRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTCUSTOMERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertCustomerRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTCUSTOMERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertCustomerRow) == 0x68, "ComicDessertCustomerRow size mismatch");
static_assert(offsetof(ComicDessertCustomerRow, EmojiBubbleOffset) == 0x10, "ComicDessertCustomerRow.EmojiBubbleOffset offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, TalkBubbleOffset_R) == 0x18, "ComicDessertCustomerRow.TalkBubbleOffset_R offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, TalkBubbleOffset) == 0x20, "ComicDessertCustomerRow.TalkBubbleOffset offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, CoinBubbleOffset) == 0x28, "ComicDessertCustomerRow.CoinBubbleOffset offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, BehaviorConfigPath) == 0x30, "ComicDessertCustomerRow.BehaviorConfigPath offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, AppearLevelIDList) == 0x38, "ComicDessertCustomerRow.AppearLevelIDList offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, OverrideConfigEntityPath) == 0x40, "ComicDessertCustomerRow.OverrideConfigEntityPath offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, EmotionBubbleOffset) == 0x48, "ComicDessertCustomerRow.EmotionBubbleOffset offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, OrderType) == 0x50, "ComicDessertCustomerRow.OrderType offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, AngryMotionID) == 0x54, "ComicDessertCustomerRow.AngryMotionID offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, CalmMotionID) == 0x58, "ComicDessertCustomerRow.CalmMotionID offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, NPCID) == 0x5C, "ComicDessertCustomerRow.NPCID offset mismatch");
static_assert(offsetof(ComicDessertCustomerRow, CustomerID) == 0x60, "ComicDessertCustomerRow.CustomerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
