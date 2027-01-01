#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PHGFAJLHKIE_CTOR_OFFSET UNITYSDK_OFFSET(0xD38DA10)

namespace offsets {
struct PHGFAJLHKIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85257u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBBGMEMBFJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD38DA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHGFAJLHKIE_TypeDefinitionIndex = 85257u;
#pragma pack(push, 1)
class PHGFAJLHKIE : public ::Il2CppObject {
public:
    ::RPG::Client::TextID GBBGMEMBFJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD38DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHGFAJLHKIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHGFAJLHKIE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHGFAJLHKIE) == 0x20, "PHGFAJLHKIE size mismatch");
static_assert(offsetof(PHGFAJLHKIE, GBBGMEMBFJA) == 0x10, "PHGFAJLHKIE.GBBGMEMBFJA offset mismatch");
UNITYSDK_DIAG_POP
