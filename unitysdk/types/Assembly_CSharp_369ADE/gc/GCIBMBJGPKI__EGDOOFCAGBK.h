#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GCIBMBJGPKI_EGDOOFCAGBK_CTOR_OFFSET UNITYSDK_OFFSET(0x173F4B90)

namespace offsets {
struct GCIBMBJGPKI__EGDOOFCAGBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82253u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOLDPGNJPAA = 0x10u;
    static constexpr ::std::size_t kField_LNILBKMGNNH = 0x14u;
    static constexpr ::std::size_t kField_NAJMCEJEHDC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173F4B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCIBMBJGPKI__EGDOOFCAGBK_TypeDefinitionIndex = 82253u;
#pragma pack(push, 1)
class GCIBMBJGPKI__EGDOOFCAGBK : public ::Il2CppObject {
public:
    ::System::Int32 GOLDPGNJPAA; // 0x10
    ::UnityEngine::Vector3 LNILBKMGNNH; // 0x14
    ::System::Single NAJMCEJEHDC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173F4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIBMBJGPKI_EGDOOFCAGBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIBMBJGPKI_EGDOOFCAGBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCIBMBJGPKI__EGDOOFCAGBK) == 0x28, "GCIBMBJGPKI__EGDOOFCAGBK size mismatch");
static_assert(offsetof(GCIBMBJGPKI__EGDOOFCAGBK, GOLDPGNJPAA) == 0x10, "GCIBMBJGPKI__EGDOOFCAGBK.GOLDPGNJPAA offset mismatch");
static_assert(offsetof(GCIBMBJGPKI__EGDOOFCAGBK, LNILBKMGNNH) == 0x14, "GCIBMBJGPKI__EGDOOFCAGBK.LNILBKMGNNH offset mismatch");
static_assert(offsetof(GCIBMBJGPKI__EGDOOFCAGBK, NAJMCEJEHDC) == 0x20, "GCIBMBJGPKI__EGDOOFCAGBK.NAJMCEJEHDC offset mismatch");
UNITYSDK_DIAG_POP
