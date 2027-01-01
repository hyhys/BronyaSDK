#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MONSTERDROPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9756A0)
#define RPG_GAMECORE_MONSTERDROPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F974FD0)

namespace RPG::GameCore {
namespace offsets {
struct MonsterDropRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14716u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayItemList = 0x10u;
    static constexpr ::std::size_t kField_MonsterTemplateID = 0x18u;
    static constexpr ::std::size_t kField_AvatarExpReward = 0x1Cu;
    static constexpr ::std::size_t kField_WorldLevel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9756A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F974FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterDropRow_TypeDefinitionIndex = 14716u;
#pragma pack(push, 1)
class MonsterDropRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x10
    ::System::UInt32 MonsterTemplateID; // 0x18
    ::System::UInt32 AvatarExpReward; // 0x1C
    ::System::UInt32 WorldLevel; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9756A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDROPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDROPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterDropRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F974FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterDropRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDROPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterDropRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDROPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterDropRow) == 0x28, "MonsterDropRow size mismatch");
static_assert(offsetof(MonsterDropRow, DisplayItemList) == 0x10, "MonsterDropRow.DisplayItemList offset mismatch");
static_assert(offsetof(MonsterDropRow, MonsterTemplateID) == 0x18, "MonsterDropRow.MonsterTemplateID offset mismatch");
static_assert(offsetof(MonsterDropRow, AvatarExpReward) == 0x1C, "MonsterDropRow.AvatarExpReward offset mismatch");
static_assert(offsetof(MonsterDropRow, WorldLevel) == 0x20, "MonsterDropRow.WorldLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
