#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLKJJAMDMPM_LCLMLGLODJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1729ED50)

namespace offsets {
struct FLKJJAMDMPM__LCLMLGLODJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62160u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGCPFOMLCCD = 0x10u;
    static constexpr ::std::size_t kField_LFHCPPLPFOM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1729ED50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLKJJAMDMPM__LCLMLGLODJA_TypeDefinitionIndex = 62160u;
#pragma pack(push, 1)
class FLKJJAMDMPM__LCLMLGLODJA : public ::Il2CppObject {
public:
    ::System::UInt16 AGCPFOMLCCD; // 0x10
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 LFHCPPLPFOM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1729ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKJJAMDMPM_LCLMLGLODJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKJJAMDMPM_LCLMLGLODJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLKJJAMDMPM__LCLMLGLODJA) == 0x18, "FLKJJAMDMPM__LCLMLGLODJA size mismatch");
static_assert(offsetof(FLKJJAMDMPM__LCLMLGLODJA, AGCPFOMLCCD) == 0x10, "FLKJJAMDMPM__LCLMLGLODJA.AGCPFOMLCCD offset mismatch");
static_assert(offsetof(FLKJJAMDMPM__LCLMLGLODJA, LFHCPPLPFOM) == 0x14, "FLKJJAMDMPM__LCLMLGLODJA.LFHCPPLPFOM offset mismatch");
UNITYSDK_DIAG_POP
