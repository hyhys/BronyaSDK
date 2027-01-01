#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOLNANMMACH_CCCGLEGHIIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC509F90)

namespace offsets {
struct KOLNANMMACH__CCCGLEGHIIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63078u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOAKFGCHOOA = 0x10u;
    static constexpr ::std::size_t kField_NONJECIOOBJ = 0x18u;
    static constexpr ::std::size_t kField_BJIOBCHFCAA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC509F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOLNANMMACH__CCCGLEGHIIL_TypeDefinitionIndex = 63078u;
#pragma pack(push, 1)
class KOLNANMMACH__CCCGLEGHIIL : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::VolumeProxy* NOAKFGCHOOA; // 0x10
    ::NFJIADFIJKO* NONJECIOOBJ; // 0x18
    ::System::Int32 BJIOBCHFCAA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC509F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLNANMMACH_CCCGLEGHIIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLNANMMACH_CCCGLEGHIIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOLNANMMACH__CCCGLEGHIIL) == 0x28, "KOLNANMMACH__CCCGLEGHIIL size mismatch");
static_assert(offsetof(KOLNANMMACH__CCCGLEGHIIL, NOAKFGCHOOA) == 0x10, "KOLNANMMACH__CCCGLEGHIIL.NOAKFGCHOOA offset mismatch");
static_assert(offsetof(KOLNANMMACH__CCCGLEGHIIL, NONJECIOOBJ) == 0x18, "KOLNANMMACH__CCCGLEGHIIL.NONJECIOOBJ offset mismatch");
static_assert(offsetof(KOLNANMMACH__CCCGLEGHIIL, BJIOBCHFCAA) == 0x20, "KOLNANMMACH__CCCGLEGHIIL.BJIOBCHFCAA offset mismatch");
UNITYSDK_DIAG_POP
