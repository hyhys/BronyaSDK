#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1BA160)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICKDATA_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xF1BA0F0)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleBrickData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83494u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_up = 0x10u;
    static constexpr ::std::size_t kField_down = 0x11u;
    static constexpr ::std::size_t kField_front = 0x12u;
    static constexpr ::std::size_t kField_back = 0x13u;
    static constexpr ::std::size_t kField_left = 0x14u;
    static constexpr ::std::size_t kField_right = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1BA160u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xF1BA0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleBrickData_TypeDefinitionIndex = 83494u;
#pragma pack(push, 1)
class RubikCubePuzzleBrickData : public ::Il2CppObject {
public:
    ::System::Boolean up; // 0x10
    ::System::Boolean down; // 0x11
    ::System::Boolean front; // 0x12
    ::System::Boolean back; // 0x13
    ::System::Boolean left; // 0x14
    ::System::Boolean right; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1BA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleBrick*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xF1BA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::RPG::Client::Prop::RubikCubePuzzleBrick* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICKDATA_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::RubikCubePuzzleBrick*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBRICKDATA_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleBrickData) == 0x18, "RubikCubePuzzleBrickData size mismatch");
static_assert(offsetof(RubikCubePuzzleBrickData, up) == 0x10, "RubikCubePuzzleBrickData.up offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrickData, down) == 0x11, "RubikCubePuzzleBrickData.down offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrickData, front) == 0x12, "RubikCubePuzzleBrickData.front offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrickData, back) == 0x13, "RubikCubePuzzleBrickData.back offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrickData, left) == 0x14, "RubikCubePuzzleBrickData.left offset mismatch");
static_assert(offsetof(RubikCubePuzzleBrickData, right) == 0x15, "RubikCubePuzzleBrickData.right offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
