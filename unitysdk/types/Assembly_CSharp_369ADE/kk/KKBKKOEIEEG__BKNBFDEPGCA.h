#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKBKKOEIEEG_BKNBFDEPGCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F8E80)

namespace offsets {
struct KKBKKOEIEEG__BKNBFDEPGCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74677u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F8E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKBKKOEIEEG__BKNBFDEPGCA_TypeDefinitionIndex = 74677u;
#pragma pack(push, 1)
class KKBKKOEIEEG__BKNBFDEPGCA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKBKKOEIEEG_BKNBFDEPGCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKBKKOEIEEG_BKNBFDEPGCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKBKKOEIEEG__BKNBFDEPGCA) == 0x18, "KKBKKOEIEEG__BKNBFDEPGCA size mismatch");
static_assert(offsetof(KKBKKOEIEEG__BKNBFDEPGCA, GGKGFABFGFE) == 0x10, "KKBKKOEIEEG__BKNBFDEPGCA.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
