#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGNNHFLGJBK_CTOR_OFFSET UNITYSDK_OFFSET(0x171BC2B0)
#define FGNNHFLGJBK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x171BC230)

namespace offsets {
struct FGNNHFLGJBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59309u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JONGMMPJEIA = 0x10u;
    static constexpr ::std::size_t kField_CNHMBFIHLPC = 0x18u;
    static constexpr ::std::size_t kField_GJGKKECHEHH = 0x1Cu;
    static constexpr ::std::size_t kField_KPHIFEFPPDD = 0x20u;
    static constexpr ::std::size_t kField_NOIIIOKMIIN = 0x24u;
    static constexpr ::std::size_t kField_PIMDCJGDHMG = 0x28u;
    static constexpr ::std::size_t kField_CDJLMJDEPJA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171BC2B0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x171BC230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGNNHFLGJBK_TypeDefinitionIndex = 59309u;
#pragma pack(push, 1)
class FGNNHFLGJBK : public ::Il2CppObject {
public:
    ::Il2CppList<::BCNMLILBENC*>* JONGMMPJEIA; // 0x10
    ::System::Single CNHMBFIHLPC; // 0x18
    ::System::Single GJGKKECHEHH; // 0x1C
    ::System::Boolean KPHIFEFPPDD; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 NOIIIOKMIIN; // 0x24
    ::System::Single PIMDCJGDHMG; // 0x28
    ::System::Single CDJLMJDEPJA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171BC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNNHFLGJBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNNHFLGJBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x171BC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGNNHFLGJBK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGNNHFLGJBK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGNNHFLGJBK) == 0x30, "FGNNHFLGJBK size mismatch");
static_assert(offsetof(FGNNHFLGJBK, JONGMMPJEIA) == 0x10, "FGNNHFLGJBK.JONGMMPJEIA offset mismatch");
static_assert(offsetof(FGNNHFLGJBK, CNHMBFIHLPC) == 0x18, "FGNNHFLGJBK.CNHMBFIHLPC offset mismatch");
static_assert(offsetof(FGNNHFLGJBK, GJGKKECHEHH) == 0x1C, "FGNNHFLGJBK.GJGKKECHEHH offset mismatch");
static_assert(offsetof(FGNNHFLGJBK, KPHIFEFPPDD) == 0x20, "FGNNHFLGJBK.KPHIFEFPPDD offset mismatch");
static_assert(offsetof(FGNNHFLGJBK, NOIIIOKMIIN) == 0x24, "FGNNHFLGJBK.NOIIIOKMIIN offset mismatch");
static_assert(offsetof(FGNNHFLGJBK, PIMDCJGDHMG) == 0x28, "FGNNHFLGJBK.PIMDCJGDHMG offset mismatch");
static_assert(offsetof(FGNNHFLGJBK, CDJLMJDEPJA) == 0x2C, "FGNNHFLGJBK.CDJLMJDEPJA offset mismatch");
UNITYSDK_DIAG_POP
