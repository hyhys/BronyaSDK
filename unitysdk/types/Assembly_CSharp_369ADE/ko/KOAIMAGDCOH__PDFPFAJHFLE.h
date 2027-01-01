#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOAIMAGDCOH_PDFPFAJHFLE_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F0EA0)

namespace offsets {
struct KOAIMAGDCOH__PDFPFAJHFLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71959u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNMFHGADEEO = 0x10u;
    static constexpr ::std::size_t kField_DFFLADLLADD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F0EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOAIMAGDCOH__PDFPFAJHFLE_TypeDefinitionIndex = 71959u;
#pragma pack(push, 1)
class KOAIMAGDCOH__PDFPFAJHFLE : public ::Il2CppObject {
public:
    ::Il2CppList<::KOAIMAGDCOH__ALNAIGDPNLN*>* HNMFHGADEEO; // 0x10
    ::System::Int32 DFFLADLLADD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIMAGDCOH_PDFPFAJHFLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIMAGDCOH_PDFPFAJHFLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOAIMAGDCOH__PDFPFAJHFLE) == 0x20, "KOAIMAGDCOH__PDFPFAJHFLE size mismatch");
static_assert(offsetof(KOAIMAGDCOH__PDFPFAJHFLE, HNMFHGADEEO) == 0x10, "KOAIMAGDCOH__PDFPFAJHFLE.HNMFHGADEEO offset mismatch");
static_assert(offsetof(KOAIMAGDCOH__PDFPFAJHFLE, DFFLADLLADD) == 0x18, "KOAIMAGDCOH__PDFPFAJHFLE.DFFLADLLADD offset mismatch");
UNITYSDK_DIAG_POP
