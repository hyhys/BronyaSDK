#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGEDCADJJFG_CTOR_OFFSET UNITYSDK_OFFSET(0x171A2EC0)
#define FGEDCADJJFG_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x171A2ED0)
#define FGEDCADJJFG_IMMJOEECOHG_OFFSET UNITYSDK_OFFSET(0x171A3A90)
#define FGEDCADJJFG_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0x171A37C0)
#define FGEDCADJJFG_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0x171A3A10)

namespace offsets {
struct FGEDCADJJFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81524u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A2EC0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x171A2ED0u;
    static constexpr ::std::uintptr_t kRva_IMMJOEECOHG = 0x171A3A90u;
    static constexpr ::std::uintptr_t kRva_DLGFMPNEHGO = 0x171A37C0u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0x171A3A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGEDCADJJFG_TypeDefinitionIndex = 81524u;
#pragma pack(push, 1)
class FGEDCADJJFG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::FGEDCADJJFG__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass1_1 = ::FGEDCADJJFG__u_u_c_u_DisplayClass1_1;
    ::OKGMPIHJKHP* CEFLLELKFOP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OKGMPIHJKHP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OKGMPIHJKHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEDCADJJFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKGMPIHJKHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEDCADJJFG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Boolean (*)(void*, ::IIDHAJDAMDE*, ::CEJHDLFCJDM*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x171A2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Boolean HKKFFCBJOKM(::IIDHAJDAMDE* a1, ::CEJHDLFCJDM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEDCADJJFG_HKKFFCBJOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IIDHAJDAMDE*, ::CEJHDLFCJDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEDCADJJFG_HKKFFCBJOKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IMMJOEECOHG = ::System::Void (*)(void*, ::PNCLOEBACJP*, const ::MethodInfo*);
    struct Hook_IMMJOEECOHG { static constexpr ::std::uintptr_t rva = 0x171A3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMMJOEECOHG"; using Fn = Fn_IMMJOEECOHG; };
    ::System::Void IMMJOEECOHG(::PNCLOEBACJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEDCADJJFG_IMMJOEECOHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNCLOEBACJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEDCADJJFG_IMMJOEECOHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLGFMPNEHGO = ::System::Boolean (*)(::IIDHAJDAMDE*, ::CEJHDLFCJDM*, const ::MethodInfo*);
    struct Hook_DLGFMPNEHGO { static constexpr ::std::uintptr_t rva = 0x171A37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGFMPNEHGO"; using Fn = Fn_DLGFMPNEHGO; };
    static ::System::Boolean DLGFMPNEHGO(::IIDHAJDAMDE* a1, ::CEJHDLFCJDM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEDCADJJFG_DLGFMPNEHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IIDHAJDAMDE*, ::CEJHDLFCJDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEDCADJJFG_DLGFMPNEHGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0x171A3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEDCADJJFG_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEDCADJJFG_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGEDCADJJFG) == 0x18, "FGEDCADJJFG size mismatch");
static_assert(offsetof(FGEDCADJJFG, CEFLLELKFOP) == 0x10, "FGEDCADJJFG.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
