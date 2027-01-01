#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNFHKGKPGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC58A950)

namespace offsets {
struct KPNFHKGKPGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48937u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBBLDEMCCGN = 0x10u;
    static constexpr ::std::size_t kField_GPDAOCJAIGE = 0x18u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC58A950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNFHKGKPGL_TypeDefinitionIndex = 48937u;
#pragma pack(push, 1)
class KPNFHKGKPGL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::NICJMCOELEP*>* NBBLDEMCCGN; // 0x10
    ::System::Boolean GPDAOCJAIGE; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 LLDCHLHNADA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC58A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFHKGKPGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFHKGKPGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNFHKGKPGL) == 0x20, "KPNFHKGKPGL size mismatch");
static_assert(offsetof(KPNFHKGKPGL, NBBLDEMCCGN) == 0x10, "KPNFHKGKPGL.NBBLDEMCCGN offset mismatch");
static_assert(offsetof(KPNFHKGKPGL, GPDAOCJAIGE) == 0x18, "KPNFHKGKPGL.GPDAOCJAIGE offset mismatch");
static_assert(offsetof(KPNFHKGKPGL, LLDCHLHNADA) == 0x1C, "KPNFHKGKPGL.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
