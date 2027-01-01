#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHECPCFDDGI_MAMKAOHDEIE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2A540)
#define NHECPCFDDGI_MAMKAOHDEIE_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x20E2A550)
#define NHECPCFDDGI_MAMKAOHDEIE_GMFCHKCLCPI_OFFSET UNITYSDK_OFFSET(0x20E2A640)

namespace offsets {
struct NHECPCFDDGI__MAMKAOHDEIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDMKKHNFOIK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2A540u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x20E2A550u;
    static constexpr ::std::uintptr_t kRva_GMFCHKCLCPI = 0x20E2A640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHECPCFDDGI__MAMKAOHDEIE_TypeDefinitionIndex = 46079u;
#pragma pack(push, 1)
class NHECPCFDDGI__MAMKAOHDEIE : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Exception*>* LDMKKHNFOIK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_MAMKAOHDEIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_MAMKAOHDEIE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x20E2A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_MAMKAOHDEIE_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_MAMKAOHDEIE_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFCHKCLCPI = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_GMFCHKCLCPI { static constexpr ::std::uintptr_t rva = 0x20E2A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFCHKCLCPI"; using Fn = Fn_GMFCHKCLCPI; };
    ::System::Exception* GMFCHKCLCPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHECPCFDDGI_MAMKAOHDEIE_GMFCHKCLCPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHECPCFDDGI_MAMKAOHDEIE_GMFCHKCLCPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHECPCFDDGI__MAMKAOHDEIE) == 0x18, "NHECPCFDDGI__MAMKAOHDEIE size mismatch");
static_assert(offsetof(NHECPCFDDGI__MAMKAOHDEIE, LDMKKHNFOIK) == 0x10, "NHECPCFDDGI__MAMKAOHDEIE.LDMKKHNFOIK offset mismatch");
UNITYSDK_DIAG_POP
