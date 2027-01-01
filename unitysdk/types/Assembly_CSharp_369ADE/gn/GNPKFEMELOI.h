#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GNPKFEMELOI_CTOR_OFFSET UNITYSDK_OFFSET(0x175C60A0)
#define GNPKFEMELOI_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x175C6000)

namespace offsets {
struct GNPKFEMELOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72702u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGJFOKOJAKL = 0x10u;
    static constexpr ::std::size_t kField_CJKMNJIGMAI = 0x18u;
    static constexpr ::std::size_t kField_KACAINDGKPI = 0x1Cu;
    static constexpr ::std::size_t kField_PDLLKALMODP = 0x28u;
    static constexpr ::std::size_t kField_FJAAFBHHKAM = 0x34u;
    static constexpr ::std::size_t kField_NCKLCBPEGML = 0x38u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C60A0u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x175C6000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNPKFEMELOI_TypeDefinitionIndex = 72702u;
#pragma pack(push, 1)
class GNPKFEMELOI : public ::Il2CppObject {
public:
    ::System::String* KGJFOKOJAKL; // 0x10
    ::System::Single CJKMNJIGMAI; // 0x18
    ::UnityEngine::Vector3 KACAINDGKPI; // 0x1C
    ::UnityEngine::Vector3 PDLLKALMODP; // 0x28
    ::System::Single FJAAFBHHKAM; // 0x34
    ::System::Single NCKLCBPEGML; // 0x38
    ::System::Single GAFENHHEBPG; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPKFEMELOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPKFEMELOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::GNPKFEMELOI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x175C6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::GNPKFEMELOI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPKFEMELOI_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNPKFEMELOI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPKFEMELOI_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNPKFEMELOI) == 0x40, "GNPKFEMELOI size mismatch");
static_assert(offsetof(GNPKFEMELOI, KGJFOKOJAKL) == 0x10, "GNPKFEMELOI.KGJFOKOJAKL offset mismatch");
static_assert(offsetof(GNPKFEMELOI, CJKMNJIGMAI) == 0x18, "GNPKFEMELOI.CJKMNJIGMAI offset mismatch");
static_assert(offsetof(GNPKFEMELOI, KACAINDGKPI) == 0x1C, "GNPKFEMELOI.KACAINDGKPI offset mismatch");
static_assert(offsetof(GNPKFEMELOI, PDLLKALMODP) == 0x28, "GNPKFEMELOI.PDLLKALMODP offset mismatch");
static_assert(offsetof(GNPKFEMELOI, FJAAFBHHKAM) == 0x34, "GNPKFEMELOI.FJAAFBHHKAM offset mismatch");
static_assert(offsetof(GNPKFEMELOI, NCKLCBPEGML) == 0x38, "GNPKFEMELOI.NCKLCBPEGML offset mismatch");
static_assert(offsetof(GNPKFEMELOI, GAFENHHEBPG) == 0x3C, "GNPKFEMELOI.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
