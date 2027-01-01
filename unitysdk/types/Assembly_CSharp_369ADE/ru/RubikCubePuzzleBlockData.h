#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1B4CD0)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleBlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83506u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockStatus = 0x10u;
    static constexpr ::std::size_t kField_TatumData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1B4CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleBlockData_TypeDefinitionIndex = 83506u;
#pragma pack(push, 1)
class RubikCubePuzzleBlockData : public ::Il2CppObject {
public:
    ::System::Int32 BlockStatus; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::Prop::RubikCubePuzzleBrickData* TatumData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1B4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEBLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleBlockData) == 0x20, "RubikCubePuzzleBlockData size mismatch");
static_assert(offsetof(RubikCubePuzzleBlockData, BlockStatus) == 0x10, "RubikCubePuzzleBlockData.BlockStatus offset mismatch");
static_assert(offsetof(RubikCubePuzzleBlockData, TatumData) == 0x18, "RubikCubePuzzleBlockData.TatumData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
