#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_QUESTKEYPOINTREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA51020)
#define RPG_GAMECORE_QUESTKEYPOINTREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA50E70)

namespace RPG::GameCore {
namespace offsets {
struct QuestKeyPointRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15052u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_QuestKeyPointItem = 0x14u;
    static constexpr ::std::size_t kField_QuestKeyPoint = 0x18u;
    static constexpr ::std::size_t kField_QuestKeyPointReward = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA51020u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA50E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuestKeyPointRewardRow_TypeDefinitionIndex = 15052u;
#pragma pack(push, 1)
class QuestKeyPointRewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 QuestKeyPointItem; // 0x14
    ::System::UInt32 QuestKeyPoint; // 0x18
    ::System::UInt32 QuestKeyPointReward; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA51020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QUESTKEYPOINTREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QUESTKEYPOINTREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QuestKeyPointRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA50E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::QuestKeyPointRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QUESTKEYPOINTREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QuestKeyPointRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QUESTKEYPOINTREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuestKeyPointRewardRow) == 0x20, "QuestKeyPointRewardRow size mismatch");
static_assert(offsetof(QuestKeyPointRewardRow, ID) == 0x10, "QuestKeyPointRewardRow.ID offset mismatch");
static_assert(offsetof(QuestKeyPointRewardRow, QuestKeyPointItem) == 0x14, "QuestKeyPointRewardRow.QuestKeyPointItem offset mismatch");
static_assert(offsetof(QuestKeyPointRewardRow, QuestKeyPoint) == 0x18, "QuestKeyPointRewardRow.QuestKeyPoint offset mismatch");
static_assert(offsetof(QuestKeyPointRewardRow, QuestKeyPointReward) == 0x1C, "QuestKeyPointRewardRow.QuestKeyPointReward offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
