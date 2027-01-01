#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/to/TokenType.h"

#define HEFMJGIINFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEFAE20)

namespace offsets {
struct HEFMJGIINFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKIJKDGCIIJ = 0x10u;
    static constexpr ::std::size_t kField_MPDOMNOHGJK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEFAE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEFMJGIINFM_TypeDefinitionIndex = 10679u;
#pragma pack(push, 1)
class HEFMJGIINFM : public ::Il2CppObject {
public:
    ::System::String* MKIJKDGCIIJ; // 0x10
    ::RPG::Expression::TokenType MPDOMNOHGJK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEFAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFMJGIINFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFMJGIINFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEFMJGIINFM) == 0x20, "HEFMJGIINFM size mismatch");
static_assert(offsetof(HEFMJGIINFM, MKIJKDGCIIJ) == 0x10, "HEFMJGIINFM.MKIJKDGCIIJ offset mismatch");
static_assert(offsetof(HEFMJGIINFM, MPDOMNOHGJK) == 0x18, "HEFMJGIINFM.MPDOMNOHGJK offset mismatch");
UNITYSDK_DIAG_POP
