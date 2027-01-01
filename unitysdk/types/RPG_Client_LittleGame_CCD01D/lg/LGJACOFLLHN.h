#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGJACOFLLHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B190)

namespace offsets {
struct LGJACOFLLHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44575u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEKKPGELGHI = 0x10u;
    static constexpr ::std::size_t kField_PGFBFDJIDLM = 0x14u;
    static constexpr ::std::size_t kField_OCKFJLDILHE = 0x18u;
    static constexpr ::std::size_t kField_JNJBMONIPLP = 0x1Cu;
    static constexpr ::std::size_t kField_NFENNANEDJB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90B190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGJACOFLLHN_TypeDefinitionIndex = 44575u;
#pragma pack(push, 1)
class LGJACOFLLHN : public ::Il2CppObject {
public:
    ::System::Single FEKKPGELGHI; // 0x10
    ::System::Single PGFBFDJIDLM; // 0x14
    ::System::Single OCKFJLDILHE; // 0x18
    ::System::Single JNJBMONIPLP; // 0x1C
    ::System::Single NFENNANEDJB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGJACOFLLHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGJACOFLLHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGJACOFLLHN) == 0x28, "LGJACOFLLHN size mismatch");
static_assert(offsetof(LGJACOFLLHN, FEKKPGELGHI) == 0x10, "LGJACOFLLHN.FEKKPGELGHI offset mismatch");
static_assert(offsetof(LGJACOFLLHN, PGFBFDJIDLM) == 0x14, "LGJACOFLLHN.PGFBFDJIDLM offset mismatch");
static_assert(offsetof(LGJACOFLLHN, OCKFJLDILHE) == 0x18, "LGJACOFLLHN.OCKFJLDILHE offset mismatch");
static_assert(offsetof(LGJACOFLLHN, JNJBMONIPLP) == 0x1C, "LGJACOFLLHN.JNJBMONIPLP offset mismatch");
static_assert(offsetof(LGJACOFLLHN, NFENNANEDJB) == 0x20, "LGJACOFLLHN.NFENNANEDJB offset mismatch");
UNITYSDK_DIAG_POP
