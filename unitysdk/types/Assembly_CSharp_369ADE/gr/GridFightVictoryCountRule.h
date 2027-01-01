#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTVICTORYCOUNTRULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6ACB70)
#define RPG_CLIENT_GRIDFIGHTVICTORYCOUNTRULE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE6ACB80)

namespace RPG::Client {
namespace offsets {
struct GridFightVictoryCountRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67938u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Range = 0x10u;
    static constexpr ::std::size_t kField_Low = 0x18u;
    static constexpr ::std::size_t kField_Bonus = 0x1Cu;
    static constexpr ::std::size_t kField_Up = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6ACB70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE6ACB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightVictoryCountRule_TypeDefinitionIndex = 67938u;
#pragma pack(push, 1)
class GridFightVictoryCountRule : public ::Il2CppObject {
public:
    ::System::String* Range; // 0x10
    ::System::UInt32 Low; // 0x18
    ::System::UInt32 Bonus; // 0x1C
    ::System::UInt32 Up; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6ACB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVICTORYCOUNTRULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVICTORYCOUNTRULE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE6ACB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTVICTORYCOUNTRULE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTVICTORYCOUNTRULE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightVictoryCountRule) == 0x28, "GridFightVictoryCountRule size mismatch");
static_assert(offsetof(GridFightVictoryCountRule, Range) == 0x10, "GridFightVictoryCountRule.Range offset mismatch");
static_assert(offsetof(GridFightVictoryCountRule, Low) == 0x18, "GridFightVictoryCountRule.Low offset mismatch");
static_assert(offsetof(GridFightVictoryCountRule, Bonus) == 0x1C, "GridFightVictoryCountRule.Bonus offset mismatch");
static_assert(offsetof(GridFightVictoryCountRule, Up) == 0x20, "GridFightVictoryCountRule.Up offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
