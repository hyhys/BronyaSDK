#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBLHIMCKJIJ_MJGJOEIODAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1521B790)

namespace offsets {
struct EBLHIMCKJIJ__MJGJOEIODAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59757u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x10u;
    static constexpr ::std::size_t kField_FMJPMFEDIJL = 0x18u;
    static constexpr ::std::size_t kField_NEIFCODCNGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1521B790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBLHIMCKJIJ__MJGJOEIODAO_TypeDefinitionIndex = 59757u;
#pragma pack(push, 1)
class EBLHIMCKJIJ__MJGJOEIODAO : public ::Il2CppObject {
public:
    ::System::String* KCBPBMOJOKJ; // 0x10
    ::EBLHIMCKJIJ* FMJPMFEDIJL; // 0x18
    ::System::Boolean NEIFCODCNGN; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1521B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLHIMCKJIJ_MJGJOEIODAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLHIMCKJIJ_MJGJOEIODAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBLHIMCKJIJ__MJGJOEIODAO) == 0x28, "EBLHIMCKJIJ__MJGJOEIODAO size mismatch");
static_assert(offsetof(EBLHIMCKJIJ__MJGJOEIODAO, KCBPBMOJOKJ) == 0x10, "EBLHIMCKJIJ__MJGJOEIODAO.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(EBLHIMCKJIJ__MJGJOEIODAO, FMJPMFEDIJL) == 0x18, "EBLHIMCKJIJ__MJGJOEIODAO.FMJPMFEDIJL offset mismatch");
static_assert(offsetof(EBLHIMCKJIJ__MJGJOEIODAO, NEIFCODCNGN) == 0x20, "EBLHIMCKJIJ__MJGJOEIODAO.NEIFCODCNGN offset mismatch");
UNITYSDK_DIAG_POP
