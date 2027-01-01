#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGANMGEOOCC_CTOR_OFFSET UNITYSDK_OFFSET(0x1774D0A0)

namespace offsets {
struct HGANMGEOOCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59982u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMHBAGOCBJM = 0x10u;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x18u;
    static constexpr ::std::size_t kField_MPCIHMBILNI = 0x20u;
    static constexpr ::std::size_t kField_FMCGKCIIKCM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1774D0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGANMGEOOCC_TypeDefinitionIndex = 59982u;
#pragma pack(push, 1)
class HGANMGEOOCC : public ::Il2CppObject {
public:
    ::LDMKDNCFGKL* DMHBAGOCBJM; // 0x10
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x18
    ::RPG::GameCore::GameEntity* MPCIHMBILNI; // 0x20
    ::System::UInt32 FMCGKCIIKCM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1774D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGANMGEOOCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGANMGEOOCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGANMGEOOCC) == 0x30, "HGANMGEOOCC size mismatch");
static_assert(offsetof(HGANMGEOOCC, DMHBAGOCBJM) == 0x10, "HGANMGEOOCC.DMHBAGOCBJM offset mismatch");
static_assert(offsetof(HGANMGEOOCC, MFIEDDGBIPH) == 0x18, "HGANMGEOOCC.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(HGANMGEOOCC, MPCIHMBILNI) == 0x20, "HGANMGEOOCC.MPCIHMBILNI offset mismatch");
static_assert(offsetof(HGANMGEOOCC, FMCGKCIIKCM) == 0x28, "HGANMGEOOCC.FMCGKCIIKCM offset mismatch");
UNITYSDK_DIAG_POP
