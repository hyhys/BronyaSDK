#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEEXCELTABLE_SAVE_OFFSET UNITYSDK_OFFSET(0x1F92A2D0)

namespace RPG::GameCore {
namespace offsets {
struct MazeExcelTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Save = 0x1F92A2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeExcelTable_TypeDefinitionIndex = 15995u;
#pragma pack(push, 1)
class MazeExcelTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Save = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x1F92A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    static ::System::Void Save(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEEXCELTABLE_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEEXCELTABLE_SAVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeExcelTable) == 0x10, "MazeExcelTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
