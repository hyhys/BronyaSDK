#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAAEKAHOPFH_LMHMOHBDPKI_CTOR_OFFSET UNITYSDK_OFFSET(0x17048530)

namespace offsets {
struct FAAEKAHOPFH__LMHMOHBDPKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60579u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x10u;
    static constexpr ::std::size_t kField_KAPFPAKBGOK = 0x18u;
    static constexpr ::std::size_t kField_PNJEGPAFNCI = 0x1Cu;
    static constexpr ::std::size_t kField_IIFIPIAPHAI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17048530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAAEKAHOPFH__LMHMOHBDPKI_TypeDefinitionIndex = 60579u;
#pragma pack(push, 1)
class FAAEKAHOPFH__LMHMOHBDPKI : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x10
    ::System::Int32 KAPFPAKBGOK; // 0x18
    ::System::Single PNJEGPAFNCI; // 0x1C
    ::System::Boolean IIFIPIAPHAI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17048530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEKAHOPFH_LMHMOHBDPKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEKAHOPFH_LMHMOHBDPKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAAEKAHOPFH__LMHMOHBDPKI) == 0x28, "FAAEKAHOPFH__LMHMOHBDPKI size mismatch");
static_assert(offsetof(FAAEKAHOPFH__LMHMOHBDPKI, BKIFMPHBIAK) == 0x10, "FAAEKAHOPFH__LMHMOHBDPKI.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(FAAEKAHOPFH__LMHMOHBDPKI, KAPFPAKBGOK) == 0x18, "FAAEKAHOPFH__LMHMOHBDPKI.KAPFPAKBGOK offset mismatch");
static_assert(offsetof(FAAEKAHOPFH__LMHMOHBDPKI, PNJEGPAFNCI) == 0x1C, "FAAEKAHOPFH__LMHMOHBDPKI.PNJEGPAFNCI offset mismatch");
static_assert(offsetof(FAAEKAHOPFH__LMHMOHBDPKI, IIFIPIAPHAI) == 0x20, "FAAEKAHOPFH__LMHMOHBDPKI.IIFIPIAPHAI offset mismatch");
UNITYSDK_DIAG_POP
