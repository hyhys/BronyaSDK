#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPFPIALBOJM_CTOR_OFFSET UNITYSDK_OFFSET(0x144BFCF0)
#define DPFPIALBOJM_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x144BFD00)
#define DPFPIALBOJM_FMFALIEKDGK_OFFSET UNITYSDK_OFFSET(0x144BFD40)

namespace offsets {
struct DPFPIALBOJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BFCF0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x144BFD00u;
    static constexpr ::std::uintptr_t kRva_FMFALIEKDGK = 0x144BFD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPFPIALBOJM_TypeDefinitionIndex = 69396u;
#pragma pack(push, 1)
class DPFPIALBOJM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFPIALBOJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFPIALBOJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x144BFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFPIALBOJM_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFPIALBOJM_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMFALIEKDGK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FMFALIEKDGK { static constexpr ::std::uintptr_t rva = 0x144BFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMFALIEKDGK"; using Fn = Fn_FMFALIEKDGK; };
    ::System::Int32 FMFALIEKDGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFPIALBOJM_FMFALIEKDGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFPIALBOJM_FMFALIEKDGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPFPIALBOJM) == 0x10, "DPFPIALBOJM size mismatch");
UNITYSDK_DIAG_POP
