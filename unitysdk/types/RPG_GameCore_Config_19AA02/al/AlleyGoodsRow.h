#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ALLEYGOODSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F49F640)
#define RPG_GAMECORE_ALLEYGOODSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F49EF70)

namespace RPG::GameCore {
namespace offsets {
struct AlleyGoodsRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13050u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateAudioEvent = 0x10u;
    static constexpr ::std::size_t kField_GoodsConfig = 0x18u;
    static constexpr ::std::size_t kField_GoodsPicLocked = 0x20u;
    static constexpr ::std::size_t kField_GoodsPic = 0x28u;
    static constexpr ::std::size_t kField_SettleAudioEvent = 0x30u;
    static constexpr ::std::size_t kField_GoodsID = 0x38u;
    static constexpr ::std::size_t kField_GoodsProfit = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F49F640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F49EF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyGoodsRow_TypeDefinitionIndex = 13050u;
#pragma pack(push, 1)
class AlleyGoodsRow : public ::Il2CppObject {
public:
    ::System::String* RotateAudioEvent; // 0x10
    ::System::String* GoodsConfig; // 0x18
    ::System::String* GoodsPicLocked; // 0x20
    ::System::String* GoodsPic; // 0x28
    ::System::String* SettleAudioEvent; // 0x30
    ::System::UInt32 GoodsID; // 0x38
    ::System::UInt32 GoodsProfit; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F49F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYGOODSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYGOODSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyGoodsRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F49EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyGoodsRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYGOODSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyGoodsRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYGOODSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyGoodsRow) == 0x40, "AlleyGoodsRow size mismatch");
static_assert(offsetof(AlleyGoodsRow, RotateAudioEvent) == 0x10, "AlleyGoodsRow.RotateAudioEvent offset mismatch");
static_assert(offsetof(AlleyGoodsRow, GoodsConfig) == 0x18, "AlleyGoodsRow.GoodsConfig offset mismatch");
static_assert(offsetof(AlleyGoodsRow, GoodsPicLocked) == 0x20, "AlleyGoodsRow.GoodsPicLocked offset mismatch");
static_assert(offsetof(AlleyGoodsRow, GoodsPic) == 0x28, "AlleyGoodsRow.GoodsPic offset mismatch");
static_assert(offsetof(AlleyGoodsRow, SettleAudioEvent) == 0x30, "AlleyGoodsRow.SettleAudioEvent offset mismatch");
static_assert(offsetof(AlleyGoodsRow, GoodsID) == 0x38, "AlleyGoodsRow.GoodsID offset mismatch");
static_assert(offsetof(AlleyGoodsRow, GoodsProfit) == 0x3C, "AlleyGoodsRow.GoodsProfit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
