#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LINEARQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BFDA0)
#define RPG_GAMECORE_LINEARQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8BF720)

namespace RPG::GameCore {
namespace offsets {
struct LinearQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15095u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_LinearID = 0x18u;
    static constexpr ::std::size_t kField_MinLevel = 0x1Cu;
    static constexpr ::std::size_t kField_MaxLevel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BFDA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8BF720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LinearQuestRow_TypeDefinitionIndex = 15095u;
#pragma pack(push, 1)
class LinearQuestRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 LinearID; // 0x18
    ::System::UInt32 MinLevel; // 0x1C
    ::System::UInt32 MaxLevel; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEARQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEARQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8BF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LinearQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEARQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LinearQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEARQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LinearQuestRow) == 0x28, "LinearQuestRow size mismatch");
static_assert(offsetof(LinearQuestRow, QuestList) == 0x10, "LinearQuestRow.QuestList offset mismatch");
static_assert(offsetof(LinearQuestRow, LinearID) == 0x18, "LinearQuestRow.LinearID offset mismatch");
static_assert(offsetof(LinearQuestRow, MinLevel) == 0x1C, "LinearQuestRow.MinLevel offset mismatch");
static_assert(offsetof(LinearQuestRow, MaxLevel) == 0x20, "LinearQuestRow.MaxLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
