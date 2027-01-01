#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILEHOBBEMIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB4280)

namespace offsets {
struct ILEHOBBEMIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45407u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x10u;
    static constexpr ::std::size_t kField_KEOKEELBKHI = 0x14u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x18u;
    static constexpr ::std::size_t kField_FLIMFDOILEO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB4280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILEHOBBEMIO_TypeDefinitionIndex = 45407u;
#pragma pack(push, 1)
class ILEHOBBEMIO : public ::Il2CppObject {
public:
    ::System::Single IEHPFADHJFD; // 0x10
    ::System::Boolean KEOKEELBKHI; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single PMHMEGEJDGP; // 0x18
    ::System::Single FLIMFDOILEO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEHOBBEMIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEHOBBEMIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILEHOBBEMIO) == 0x20, "ILEHOBBEMIO size mismatch");
static_assert(offsetof(ILEHOBBEMIO, IEHPFADHJFD) == 0x10, "ILEHOBBEMIO.IEHPFADHJFD offset mismatch");
static_assert(offsetof(ILEHOBBEMIO, KEOKEELBKHI) == 0x14, "ILEHOBBEMIO.KEOKEELBKHI offset mismatch");
static_assert(offsetof(ILEHOBBEMIO, PMHMEGEJDGP) == 0x18, "ILEHOBBEMIO.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(ILEHOBBEMIO, FLIMFDOILEO) == 0x1C, "ILEHOBBEMIO.FLIMFDOILEO offset mismatch");
UNITYSDK_DIAG_POP
