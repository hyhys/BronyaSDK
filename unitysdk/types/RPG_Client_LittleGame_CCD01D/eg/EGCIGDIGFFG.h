#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/oe/OEEKHELGHKF.h"

#define EGCIGDIGFFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA84400)

namespace offsets {
struct EGCIGDIGFFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45012u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AICGGADNMHJ = 0x10u;
    static constexpr ::std::size_t kField_EOMLOGPIMKO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA84400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGCIGDIGFFG_TypeDefinitionIndex = 45012u;
#pragma pack(push, 1)
class EGCIGDIGFFG : public ::Il2CppObject {
public:
    ::OEEKHELGHKF AICGGADNMHJ; // 0x10
    ::OEEKHELGHKF EOMLOGPIMKO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA84400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGCIGDIGFFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGCIGDIGFFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGCIGDIGFFG) == 0x30, "EGCIGDIGFFG size mismatch");
static_assert(offsetof(EGCIGDIGFFG, AICGGADNMHJ) == 0x10, "EGCIGDIGFFG.AICGGADNMHJ offset mismatch");
static_assert(offsetof(EGCIGDIGFFG, EOMLOGPIMKO) == 0x20, "EGCIGDIGFFG.EOMLOGPIMKO offset mismatch");
UNITYSDK_DIAG_POP
