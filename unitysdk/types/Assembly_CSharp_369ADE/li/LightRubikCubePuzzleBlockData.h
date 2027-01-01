#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF132C30)

namespace RPG::Client::Prop {
namespace offsets {
struct LightRubikCubePuzzleBlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83317u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_up = 0x10u;
    static constexpr ::std::size_t kField_down = 0x14u;
    static constexpr ::std::size_t kField_front = 0x18u;
    static constexpr ::std::size_t kField_back = 0x1Cu;
    static constexpr ::std::size_t kField_left = 0x20u;
    static constexpr ::std::size_t kField_right = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF132C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightRubikCubePuzzleBlockData_TypeDefinitionIndex = 83317u;
#pragma pack(push, 1)
class LightRubikCubePuzzleBlockData : public ::Il2CppObject {
public:
    ::System::Int32 up; // 0x10
    ::System::Int32 down; // 0x14
    ::System::Int32 front; // 0x18
    ::System::Int32 back; // 0x1C
    ::System::Int32 left; // 0x20
    ::System::Int32 right; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF132C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightRubikCubePuzzleBlockData) == 0x28, "LightRubikCubePuzzleBlockData size mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlockData, up) == 0x10, "LightRubikCubePuzzleBlockData.up offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlockData, down) == 0x14, "LightRubikCubePuzzleBlockData.down offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlockData, front) == 0x18, "LightRubikCubePuzzleBlockData.front offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlockData, back) == 0x1C, "LightRubikCubePuzzleBlockData.back offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlockData, left) == 0x20, "LightRubikCubePuzzleBlockData.left offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlockData, right) == 0x24, "LightRubikCubePuzzleBlockData.right offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
