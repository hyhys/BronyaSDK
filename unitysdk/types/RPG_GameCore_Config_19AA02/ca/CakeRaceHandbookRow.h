#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CAKERACEHANDBOOKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6117F0)
#define RPG_GAMECORE_CAKERACEHANDBOOKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F611610)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceHandbookRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BubblePerformanceIDList = 0x10u;
    static constexpr ::std::size_t kField_AvatarTalkIDList = 0x18u;
    static constexpr ::std::size_t kField_Order = 0x20u;
    static constexpr ::std::size_t kField_CatID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6117F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F611610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHandbookRow_TypeDefinitionIndex = 11373u;
#pragma pack(push, 1)
class CakeRaceHandbookRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BubblePerformanceIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* AvatarTalkIDList; // 0x18
    ::System::UInt32 Order; // 0x20
    ::System::UInt32 CatID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6117F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEHANDBOOKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEHANDBOOKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceHandbookRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F611610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceHandbookRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEHANDBOOKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceHandbookRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEHANDBOOKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHandbookRow) == 0x28, "CakeRaceHandbookRow size mismatch");
static_assert(offsetof(CakeRaceHandbookRow, BubblePerformanceIDList) == 0x10, "CakeRaceHandbookRow.BubblePerformanceIDList offset mismatch");
static_assert(offsetof(CakeRaceHandbookRow, AvatarTalkIDList) == 0x18, "CakeRaceHandbookRow.AvatarTalkIDList offset mismatch");
static_assert(offsetof(CakeRaceHandbookRow, Order) == 0x20, "CakeRaceHandbookRow.Order offset mismatch");
static_assert(offsetof(CakeRaceHandbookRow, CatID) == 0x24, "CakeRaceHandbookRow.CatID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
