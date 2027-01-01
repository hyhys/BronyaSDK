#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKELHPDPDMH_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xC12F3F0)

namespace offsets {
struct JKELHPDPDMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83426u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0xC12F3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKELHPDPDMH_TypeDefinitionIndex = 83426u;
#pragma pack(push, 1)
class JKELHPDPDMH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OIBKPJEGPOK = ::System::Void (*)(::RPG::GameCore::PuzzleTutorialType, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0xC12F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    static ::System::Void OIBKPJEGPOK(::RPG::GameCore::PuzzleTutorialType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKELHPDPDMH_OIBKPJEGPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PuzzleTutorialType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKELHPDPDMH_OIBKPJEGPOK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKELHPDPDMH) == 0x10, "JKELHPDPDMH size mismatch");
UNITYSDK_DIAG_POP
