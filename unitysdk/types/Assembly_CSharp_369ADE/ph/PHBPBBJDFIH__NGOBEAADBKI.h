#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHBPBBJDFIH_NGOBEAADBKI_CTOR_OFFSET UNITYSDK_OFFSET(0xD379EE0)
#define PHBPBBJDFIH_NGOBEAADBKI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD379EF0)
#define PHBPBBJDFIH_NGOBEAADBKI_ADOCCJNEKDO_OFFSET UNITYSDK_OFFSET(0xD379850)
#define PHBPBBJDFIH_NGOBEAADBKI_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xD379920)
#define PHBPBBJDFIH_NGOBEAADBKI_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0xD379E60)

namespace offsets {
struct PHBPBBJDFIH__NGOBEAADBKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAJFHBDCFFO = 0x10u;
    static constexpr ::std::size_t kField_CKMHCFNKKPK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD379EE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD379EF0u;
    static constexpr ::std::uintptr_t kRva_ADOCCJNEKDO = 0xD379850u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xD379920u;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0xD379E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHBPBBJDFIH__NGOBEAADBKI_TypeDefinitionIndex = 63242u;
#pragma pack(push, 1)
class PHBPBBJDFIH__NGOBEAADBKI : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineVirtualCamera* EAJFHBDCFFO; // 0x10
    ::RPGTools::Timeline::VirtualCameraNoiseConfig* CKMHCFNKKPK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD379EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_NGOBEAADBKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_NGOBEAADBKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD379EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_NGOBEAADBKI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_NGOBEAADBKI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADOCCJNEKDO = ::System::Void (*)(void*, ::RPGTools::Timeline::VirtualCameraNoiseConfig*, const ::MethodInfo*);
    struct Hook_ADOCCJNEKDO { static constexpr ::std::uintptr_t rva = 0xD379850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADOCCJNEKDO"; using Fn = Fn_ADOCCJNEKDO; };
    ::System::Void ADOCCJNEKDO(::RPGTools::Timeline::VirtualCameraNoiseConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_NGOBEAADBKI_ADOCCJNEKDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VirtualCameraNoiseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_NGOBEAADBKI_ADOCCJNEKDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xD379920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_NGOBEAADBKI_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_NGOBEAADBKI_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0xD379E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    ::System::Boolean ABNMKAPKMGF(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_NGOBEAADBKI_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_NGOBEAADBKI_ABNMKAPKMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHBPBBJDFIH__NGOBEAADBKI) == 0x20, "PHBPBBJDFIH__NGOBEAADBKI size mismatch");
static_assert(offsetof(PHBPBBJDFIH__NGOBEAADBKI, EAJFHBDCFFO) == 0x10, "PHBPBBJDFIH__NGOBEAADBKI.EAJFHBDCFFO offset mismatch");
static_assert(offsetof(PHBPBBJDFIH__NGOBEAADBKI, CKMHCFNKKPK) == 0x18, "PHBPBBJDFIH__NGOBEAADBKI.CKMHCFNKKPK offset mismatch");
UNITYSDK_DIAG_POP
