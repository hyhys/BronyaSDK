#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KGKDMDDAMLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC372D10)

namespace offsets {
struct KGKDMDDAMLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71607u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_KGKAHGNKDCD = 0x18u;
    static constexpr ::std::size_t kField_MPDAOFHBLOD = 0x24u;
    static constexpr ::std::size_t kField_IOEDIDIGDJK = 0x34u;
    static constexpr ::std::size_t kField_CPILOCNMCDG = 0x40u;
    static constexpr ::std::size_t kField_MLDKFEKPLFK = 0x44u;
    static constexpr ::std::size_t kField_EFELHFFDBLK = 0x48u;
    static constexpr ::std::size_t kField_KPAODKOHDHE = 0x54u;
    static constexpr ::std::size_t kField_EBMNDJKKHLD = 0x64u;
    static constexpr ::std::size_t kField_FPNNKEJPHNN = 0x68u;
    static constexpr ::std::size_t kField_BPKPHOCKMOA = 0x6Cu;
    static constexpr ::std::size_t kField_FJMCLOIEMKG = 0x7Cu;
    static constexpr ::std::size_t kField_AEHLICKJCDA = 0x88u;
    static constexpr ::std::size_t kField_IGENCKALDIN = 0x8Cu;
    static constexpr ::std::size_t kField_JFEGMABDCIF = 0x98u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC372D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGKDMDDAMLH_TypeDefinitionIndex = 71607u;
#pragma pack(push, 1)
class KGKDMDDAMLH : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* MCLLALGABAB; // 0x10
    ::UnityEngine::Vector3 KGKAHGNKDCD; // 0x18
    ::UnityEngine::Quaternion MPDAOFHBLOD; // 0x24
    ::UnityEngine::Vector3 IOEDIDIGDJK; // 0x34
    ::System::Single CPILOCNMCDG; // 0x40
    ::System::Single MLDKFEKPLFK; // 0x44
    ::UnityEngine::Vector3 EFELHFFDBLK; // 0x48
    ::UnityEngine::Quaternion KPAODKOHDHE; // 0x54
    ::System::Single EBMNDJKKHLD; // 0x64
    ::System::Single FPNNKEJPHNN; // 0x68
    ::UnityEngine::Quaternion BPKPHOCKMOA; // 0x6C
    ::UnityEngine::Vector3 FJMCLOIEMKG; // 0x7C
    ::System::Single AEHLICKJCDA; // 0x88
    ::UnityEngine::Vector3 IGENCKALDIN; // 0x8C
    ::UnityEngine::Vector3 JFEGMABDCIF; // 0x98
    ::System::Int32 GMDBHJKEAEI; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC372D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGKDMDDAMLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGKDMDDAMLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGKDMDDAMLH) == 0xA8, "KGKDMDDAMLH size mismatch");
static_assert(offsetof(KGKDMDDAMLH, MCLLALGABAB) == 0x10, "KGKDMDDAMLH.MCLLALGABAB offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, KGKAHGNKDCD) == 0x18, "KGKDMDDAMLH.KGKAHGNKDCD offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, MPDAOFHBLOD) == 0x24, "KGKDMDDAMLH.MPDAOFHBLOD offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, IOEDIDIGDJK) == 0x34, "KGKDMDDAMLH.IOEDIDIGDJK offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, CPILOCNMCDG) == 0x40, "KGKDMDDAMLH.CPILOCNMCDG offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, MLDKFEKPLFK) == 0x44, "KGKDMDDAMLH.MLDKFEKPLFK offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, EFELHFFDBLK) == 0x48, "KGKDMDDAMLH.EFELHFFDBLK offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, KPAODKOHDHE) == 0x54, "KGKDMDDAMLH.KPAODKOHDHE offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, EBMNDJKKHLD) == 0x64, "KGKDMDDAMLH.EBMNDJKKHLD offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, FPNNKEJPHNN) == 0x68, "KGKDMDDAMLH.FPNNKEJPHNN offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, BPKPHOCKMOA) == 0x6C, "KGKDMDDAMLH.BPKPHOCKMOA offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, FJMCLOIEMKG) == 0x7C, "KGKDMDDAMLH.FJMCLOIEMKG offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, AEHLICKJCDA) == 0x88, "KGKDMDDAMLH.AEHLICKJCDA offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, IGENCKALDIN) == 0x8C, "KGKDMDDAMLH.IGENCKALDIN offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, JFEGMABDCIF) == 0x98, "KGKDMDDAMLH.JFEGMABDCIF offset mismatch");
static_assert(offsetof(KGKDMDDAMLH, GMDBHJKEAEI) == 0xA4, "KGKDMDDAMLH.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
