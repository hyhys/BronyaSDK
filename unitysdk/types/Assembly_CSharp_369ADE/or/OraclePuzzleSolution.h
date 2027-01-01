#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ORACLEPUZZLESOLUTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF16F2E0)

namespace RPG::Client::Prop {
namespace offsets {
struct OraclePuzzleSolution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83374u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemID2GridPosMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF16F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OraclePuzzleSolution_TypeDefinitionIndex = 83374u;
#pragma pack(push, 1)
class OraclePuzzleSolution : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Prop::OraclePuzzleSolutionItem*>* ItemID2GridPosMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF16F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLESOLUTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLESOLUTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OraclePuzzleSolution) == 0x18, "OraclePuzzleSolution size mismatch");
static_assert(offsetof(OraclePuzzleSolution, ItemID2GridPosMap) == 0x10, "OraclePuzzleSolution.ItemID2GridPosMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
