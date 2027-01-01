#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELGRAPHVALESOURCEEXTENSION_WRITETOCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xFBBA570)

namespace RPG::GameCore {
namespace offsets {
struct LevelGraphValeSourceExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60135u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_WriteToCustomData = 0xFBBA570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGraphValeSourceExtension_TypeDefinitionIndex = 60135u;
#pragma pack(push, 1)
class LevelGraphValeSourceExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_WriteToCustomData = ::System::Void (*)(::RPG::GameCore::LevelGraphValueSource*, ::JBFFCBPMKEF*, const ::MethodInfo*);
    struct Hook_WriteToCustomData { static constexpr ::std::uintptr_t rva = 0xFBBA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToCustomData"; using Fn = Fn_WriteToCustomData; };
    static ::System::Void WriteToCustomData(::RPG::GameCore::LevelGraphValueSource* a1, ::JBFFCBPMKEF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALESOURCEEXTENSION_WRITETOCUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelGraphValueSource*, ::JBFFCBPMKEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALESOURCEEXTENSION_WRITETOCUSTOMDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGraphValeSourceExtension) == 0x10, "LevelGraphValeSourceExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
