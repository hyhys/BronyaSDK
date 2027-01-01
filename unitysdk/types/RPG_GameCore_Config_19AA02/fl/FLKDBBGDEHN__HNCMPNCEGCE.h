#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLKDBBGDEHN_HNCMPNCEGCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE5E740)

namespace offsets {
struct FLKDBBGDEHN__HNCMPNCEGCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13673u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHHALCBDANM = 0x10u;
    static constexpr ::std::size_t kField_BMDBDCMLPGM = 0x18u;
    static constexpr ::std::size_t kField_CJMNBCMOCCF = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE5E740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLKDBBGDEHN__HNCMPNCEGCE_TypeDefinitionIndex = 13673u;
#pragma pack(push, 1)
class FLKDBBGDEHN__HNCMPNCEGCE : public ::Il2CppObject {
public:
    ::Il2CppObject* GHHALCBDANM; // 0x10
    ::System::Boolean BMDBDCMLPGM; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 CJMNBCMOCCF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE5E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKDBBGDEHN_HNCMPNCEGCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKDBBGDEHN_HNCMPNCEGCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLKDBBGDEHN__HNCMPNCEGCE) == 0x20, "FLKDBBGDEHN__HNCMPNCEGCE size mismatch");
static_assert(offsetof(FLKDBBGDEHN__HNCMPNCEGCE, GHHALCBDANM) == 0x10, "FLKDBBGDEHN__HNCMPNCEGCE.GHHALCBDANM offset mismatch");
static_assert(offsetof(FLKDBBGDEHN__HNCMPNCEGCE, BMDBDCMLPGM) == 0x18, "FLKDBBGDEHN__HNCMPNCEGCE.BMDBDCMLPGM offset mismatch");
static_assert(offsetof(FLKDBBGDEHN__HNCMPNCEGCE, CJMNBCMOCCF) == 0x1C, "FLKDBBGDEHN__HNCMPNCEGCE.CJMNBCMOCCF offset mismatch");
UNITYSDK_DIAG_POP
