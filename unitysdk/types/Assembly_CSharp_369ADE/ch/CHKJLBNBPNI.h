#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHKJLBNBPNI_CTOR_OFFSET UNITYSDK_OFFSET(0xE2AB840)

namespace offsets {
struct CHKJLBNBPNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81694u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_CMEEEKLIHBB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2AB840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHKJLBNBPNI_TypeDefinitionIndex = 81694u;
#pragma pack(push, 1)
class CHKJLBNBPNI : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::Il2CppList<::System::String*>* CMEEEKLIHBB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2AB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKJLBNBPNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKJLBNBPNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHKJLBNBPNI) == 0x20, "CHKJLBNBPNI size mismatch");
static_assert(offsetof(CHKJLBNBPNI, MCLLALGABAB) == 0x10, "CHKJLBNBPNI.MCLLALGABAB offset mismatch");
static_assert(offsetof(CHKJLBNBPNI, CMEEEKLIHBB) == 0x18, "CHKJLBNBPNI.CMEEEKLIHBB offset mismatch");
UNITYSDK_DIAG_POP
