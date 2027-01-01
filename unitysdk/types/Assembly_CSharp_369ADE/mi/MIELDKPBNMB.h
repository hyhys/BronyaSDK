#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIELDKPBNMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC993620)

namespace offsets {
struct MIELDKPBNMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56431u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEEAIJDOAAA = 0x10u;
    static constexpr ::std::size_t kField_NGIJFAEONCK = 0x18u;
    static constexpr ::std::size_t kField_IJGAPCNDIAG = 0x20u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC993620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIELDKPBNMB_TypeDefinitionIndex = 56431u;
#pragma pack(push, 1)
class MIELDKPBNMB : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* BEEAIJDOAAA; // 0x10
    ::RPG::GameCore::GameEntity* NGIJFAEONCK; // 0x18
    ::CENEFPOMFKG* IJGAPCNDIAG; // 0x20
    ::System::Int32 NALMBOOCCIN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC993620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIELDKPBNMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIELDKPBNMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIELDKPBNMB) == 0x30, "MIELDKPBNMB size mismatch");
static_assert(offsetof(MIELDKPBNMB, BEEAIJDOAAA) == 0x10, "MIELDKPBNMB.BEEAIJDOAAA offset mismatch");
static_assert(offsetof(MIELDKPBNMB, NGIJFAEONCK) == 0x18, "MIELDKPBNMB.NGIJFAEONCK offset mismatch");
static_assert(offsetof(MIELDKPBNMB, IJGAPCNDIAG) == 0x20, "MIELDKPBNMB.IJGAPCNDIAG offset mismatch");
static_assert(offsetof(MIELDKPBNMB, NALMBOOCCIN) == 0x28, "MIELDKPBNMB.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
