#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANGGDDJJBKO_CTOR_OFFSET UNITYSDK_OFFSET(0x170B4050)

namespace offsets {
struct ANGGDDJJBKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56503u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOCEIAFAAGG = 0x10u;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B4050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANGGDDJJBKO_TypeDefinitionIndex = 56503u;
#pragma pack(push, 1)
class ANGGDDJJBKO : public ::Il2CppObject {
public:
    ::Il2CppList<::FHBHJAHCJHN*>* DOCEIAFAAGG; // 0x10
    ::System::UInt32 JIDLKIHJLFL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANGGDDJJBKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANGGDDJJBKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANGGDDJJBKO) == 0x20, "ANGGDDJJBKO size mismatch");
static_assert(offsetof(ANGGDDJJBKO, DOCEIAFAAGG) == 0x10, "ANGGDDJJBKO.DOCEIAFAAGG offset mismatch");
static_assert(offsetof(ANGGDDJJBKO, JIDLKIHJLFL) == 0x18, "ANGGDDJJBKO.JIDLKIHJLFL offset mismatch");
UNITYSDK_DIAG_POP
