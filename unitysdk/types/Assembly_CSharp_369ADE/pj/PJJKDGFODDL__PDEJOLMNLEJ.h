#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetSummonStateType.h"

#define PJJKDGFODDL_PDEJOLMNLEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD3DB6C0)

namespace offsets {
struct PJJKDGFODDL__PDEJOLMNLEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79208u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKLKAPHGILE = 0x10u;
    static constexpr ::std::size_t kField_AOKHJKEIGEE = 0x18u;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x20u;
    static constexpr ::std::size_t kField_HPKLKJLBAKH = 0x24u;
    static constexpr ::std::size_t kField_BBHDFDFPCNG = 0x25u;
    static constexpr ::std::size_t kField_NGCEPPGMCJC = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3DB6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJKDGFODDL__PDEJOLMNLEJ_TypeDefinitionIndex = 79208u;
#pragma pack(push, 1)
class PJJKDGFODDL__PDEJOLMNLEJ : public ::Il2CppObject {
public:
    ::System::String* NKLKAPHGILE; // 0x10
    ::System::String* AOKHJKEIGEE; // 0x18
    ::RPG::Client::Pet::PetSummonStateType FCGFFAJIBKA; // 0x20
    ::System::Boolean HPKLKJLBAKH; // 0x24
    ::System::Boolean BBHDFDFPCNG; // 0x25
    ::System::Boolean NGCEPPGMCJC; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3DB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJKDGFODDL_PDEJOLMNLEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJKDGFODDL_PDEJOLMNLEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJKDGFODDL__PDEJOLMNLEJ) == 0x28, "PJJKDGFODDL__PDEJOLMNLEJ size mismatch");
static_assert(offsetof(PJJKDGFODDL__PDEJOLMNLEJ, NKLKAPHGILE) == 0x10, "PJJKDGFODDL__PDEJOLMNLEJ.NKLKAPHGILE offset mismatch");
static_assert(offsetof(PJJKDGFODDL__PDEJOLMNLEJ, AOKHJKEIGEE) == 0x18, "PJJKDGFODDL__PDEJOLMNLEJ.AOKHJKEIGEE offset mismatch");
static_assert(offsetof(PJJKDGFODDL__PDEJOLMNLEJ, FCGFFAJIBKA) == 0x20, "PJJKDGFODDL__PDEJOLMNLEJ.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(PJJKDGFODDL__PDEJOLMNLEJ, HPKLKJLBAKH) == 0x24, "PJJKDGFODDL__PDEJOLMNLEJ.HPKLKJLBAKH offset mismatch");
static_assert(offsetof(PJJKDGFODDL__PDEJOLMNLEJ, BBHDFDFPCNG) == 0x25, "PJJKDGFODDL__PDEJOLMNLEJ.BBHDFDFPCNG offset mismatch");
static_assert(offsetof(PJJKDGFODDL__PDEJOLMNLEJ, NGCEPPGMCJC) == 0x26, "PJJKDGFODDL__PDEJOLMNLEJ.NGCEPPGMCJC offset mismatch");
UNITYSDK_DIAG_POP
