#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLFCHHIFCHA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E04C70)
#define FLFCHHIFCHA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x20E04C20)

namespace offsets {
struct FLFCHHIFCHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46131u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJOJKNLGCGM = 0x10u;
    static constexpr ::std::size_t kField_GGNCOGDJLPD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E04C70u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x20E04C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLFCHHIFCHA_TypeDefinitionIndex = 46131u;
#pragma pack(push, 1)
class FLFCHHIFCHA : public ::Il2CppObject {
public:
    ::System::Int32 IJOJKNLGCGM; // 0x10
    ::System::Int32 GGNCOGDJLPD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E04C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLFCHHIFCHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLFCHHIFCHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x20E04C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLFCHHIFCHA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLFCHHIFCHA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLFCHHIFCHA) == 0x18, "FLFCHHIFCHA size mismatch");
static_assert(offsetof(FLFCHHIFCHA, IJOJKNLGCGM) == 0x10, "FLFCHHIFCHA.IJOJKNLGCGM offset mismatch");
static_assert(offsetof(FLFCHHIFCHA, GGNCOGDJLPD) == 0x14, "FLFCHHIFCHA.GGNCOGDJLPD offset mismatch");
UNITYSDK_DIAG_POP
