#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OIEAECJBMNO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF64B90)

namespace offsets {
struct OIEAECJBMNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74672u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDMPBAPEBOH = 0x10u;
    static constexpr ::std::size_t kField_BLBPHAKCCLL = 0x18u;
    static constexpr ::std::size_t kField_HKGPLKJOCDH = 0x24u;
    static constexpr ::std::size_t kField_GIFHGOPLGEO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF64B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIEAECJBMNO_TypeDefinitionIndex = 74672u;
#pragma pack(push, 1)
class OIEAECJBMNO : public ::Il2CppObject {
public:
    ::System::Action* BDMPBAPEBOH; // 0x10
    ::UnityEngine::Vector3 BLBPHAKCCLL; // 0x18
    ::System::Single HKGPLKJOCDH; // 0x24
    ::UnityEngine::Vector3 GIFHGOPLGEO; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF64B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIEAECJBMNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIEAECJBMNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIEAECJBMNO) == 0x38, "OIEAECJBMNO size mismatch");
static_assert(offsetof(OIEAECJBMNO, BDMPBAPEBOH) == 0x10, "OIEAECJBMNO.BDMPBAPEBOH offset mismatch");
static_assert(offsetof(OIEAECJBMNO, BLBPHAKCCLL) == 0x18, "OIEAECJBMNO.BLBPHAKCCLL offset mismatch");
static_assert(offsetof(OIEAECJBMNO, HKGPLKJOCDH) == 0x24, "OIEAECJBMNO.HKGPLKJOCDH offset mismatch");
static_assert(offsetof(OIEAECJBMNO, GIFHGOPLGEO) == 0x28, "OIEAECJBMNO.GIFHGOPLGEO offset mismatch");
UNITYSDK_DIAG_POP
