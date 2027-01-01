#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/il/ILEDHBPJGFC.h"

#define OKNNEKPFDAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE5F80)

namespace offsets {
struct OKNNEKPFDAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79520u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDNCADKJKAO = 0x30u;
    static constexpr ::std::size_t kField_FOFKAOELGPN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE5F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKNNEKPFDAJ_TypeDefinitionIndex = 79520u;
#pragma pack(push, 1)
class OKNNEKPFDAJ : public ::ILEDHBPJGFC {
public:
    ::System::String* BDNCADKJKAO; // 0x30
    ::DKFLMHICIJG* FOFKAOELGPN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNEKPFDAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNEKPFDAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKNNEKPFDAJ) == 0x40, "OKNNEKPFDAJ size mismatch");
static_assert(offsetof(OKNNEKPFDAJ, BDNCADKJKAO) == 0x30, "OKNNEKPFDAJ.BDNCADKJKAO offset mismatch");
static_assert(offsetof(OKNNEKPFDAJ, FOFKAOELGPN) == 0x38, "OKNNEKPFDAJ.FOFKAOELGPN offset mismatch");
UNITYSDK_DIAG_POP
