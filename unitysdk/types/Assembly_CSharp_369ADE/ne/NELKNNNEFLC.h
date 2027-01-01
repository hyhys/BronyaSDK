#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NELKNNNEFLC_JCHIPKKOKAD_OFFSET UNITYSDK_OFFSET(0xCBEEB60)

namespace offsets {
struct NELKNNNEFLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JCHIPKKOKAD = 0xCBEEB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NELKNNNEFLC_TypeDefinitionIndex = 74654u;
#pragma pack(push, 1)
class NELKNNNEFLC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JCHIPKKOKAD = ::System::Boolean (*)(::RPG::GameCore::NihiluxElationUIType, const ::MethodInfo*);
    struct Hook_JCHIPKKOKAD { static constexpr ::std::uintptr_t rva = 0xCBEEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCHIPKKOKAD"; using Fn = Fn_JCHIPKKOKAD; };
    static ::System::Boolean JCHIPKKOKAD(::RPG::GameCore::NihiluxElationUIType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NELKNNNEFLC_JCHIPKKOKAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::NihiluxElationUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NELKNNNEFLC_JCHIPKKOKAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NELKNNNEFLC) == 0x10, "NELKNNNEFLC size mismatch");
UNITYSDK_DIAG_POP
