#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHHGFHIPHAE_CTOR_OFFSET UNITYSDK_OFFSET(0xE2A0A10)
#define CHHGFHIPHAE_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xE2A0950)

namespace offsets {
struct CHHGFHIPHAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58650u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGNHFJHBPIM = 0x10u;
    static constexpr ::std::size_t kField_IEDEBFCCKNL = 0x18u;
    static constexpr ::std::size_t kField_PKEKFAHEPAL = 0x1Cu;
    static constexpr ::std::size_t kField_HALECHFBIHK = 0x20u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2A0A10u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xE2A0950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHHGFHIPHAE_TypeDefinitionIndex = 58650u;
#pragma pack(push, 1)
class CHHGFHIPHAE : public ::Il2CppObject {
public:
    ::ECONLFPJNAA* FGNHFJHBPIM; // 0x10
    ::System::UInt32 IEDEBFCCKNL; // 0x18
    ::System::UInt32 PKEKFAHEPAL; // 0x1C
    ::System::UInt32 HALECHFBIHK; // 0x20
    ::System::UInt32 AAGKEBFHLMC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2A0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHGFHIPHAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHGFHIPHAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::CHHGFHIPHAE* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xE2A0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::CHHGFHIPHAE* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHGFHIPHAE_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHHGFHIPHAE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHGFHIPHAE_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHHGFHIPHAE) == 0x28, "CHHGFHIPHAE size mismatch");
static_assert(offsetof(CHHGFHIPHAE, FGNHFJHBPIM) == 0x10, "CHHGFHIPHAE.FGNHFJHBPIM offset mismatch");
static_assert(offsetof(CHHGFHIPHAE, IEDEBFCCKNL) == 0x18, "CHHGFHIPHAE.IEDEBFCCKNL offset mismatch");
static_assert(offsetof(CHHGFHIPHAE, PKEKFAHEPAL) == 0x1C, "CHHGFHIPHAE.PKEKFAHEPAL offset mismatch");
static_assert(offsetof(CHHGFHIPHAE, HALECHFBIHK) == 0x20, "CHHGFHIPHAE.HALECHFBIHK offset mismatch");
static_assert(offsetof(CHHGFHIPHAE, AAGKEBFHLMC) == 0x24, "CHHGFHIPHAE.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
