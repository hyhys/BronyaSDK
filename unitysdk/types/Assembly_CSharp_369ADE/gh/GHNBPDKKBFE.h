#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHNBPDKKBFE_MGKONMGHOKE_OFFSET UNITYSDK_OFFSET(0x174B9810)

namespace offsets {
struct GHNBPDKKBFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62671u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MGKONMGHOKE = 0x174B9810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHNBPDKKBFE_TypeDefinitionIndex = 62671u;
#pragma pack(push, 1)
class GHNBPDKKBFE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MGKONMGHOKE = ::System::String* (*)(::RPG::GameCore::TrainPartyPerformanceDefineCharacter*, const ::MethodInfo*);
    struct Hook_MGKONMGHOKE { static constexpr ::std::uintptr_t rva = 0x174B9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGKONMGHOKE"; using Fn = Fn_MGKONMGHOKE; };
    static ::System::String* MGKONMGHOKE(::RPG::GameCore::TrainPartyPerformanceDefineCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNBPDKKBFE_MGKONMGHOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::TrainPartyPerformanceDefineCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNBPDKKBFE_MGKONMGHOKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHNBPDKKBFE) == 0x10, "GHNBPDKKBFE size mismatch");
UNITYSDK_DIAG_POP
