#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OAFKGIIMCBL_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE3C00)

namespace offsets {
struct OAFKGIIMCBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68621u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJOOFPBABEA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE3C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAFKGIIMCBL_TypeDefinitionIndex = 68621u;
#pragma pack(push, 1)
class OAFKGIIMCBL : public ::Il2CppObject {
public:
    ::RPG::Client::TextID MJOOFPBABEA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAFKGIIMCBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAFKGIIMCBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAFKGIIMCBL) == 0x20, "OAFKGIIMCBL size mismatch");
static_assert(offsetof(OAFKGIIMCBL, MJOOFPBABEA) == 0x10, "OAFKGIIMCBL.MJOOFPBABEA offset mismatch");
UNITYSDK_DIAG_POP
