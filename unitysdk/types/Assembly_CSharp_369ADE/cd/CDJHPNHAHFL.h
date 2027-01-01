#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gk/GKDOFNEOOLP.h"

#define CDJHPNHAHFL_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF1650)
#define CDJHPNHAHFL_DGKAEKOHOAM_OFFSET UNITYSDK_OFFSET(0xDAF0C70)
#define CDJHPNHAHFL_ILDBODDFMAG_OFFSET UNITYSDK_OFFSET(0xDAF0F00)
#define CDJHPNHAHFL_JJBMOGJMCCI_OFFSET UNITYSDK_OFFSET(0xDAF11A0)
#define CDJHPNHAHFL_BCIIMPBBKDE_OFFSET UNITYSDK_OFFSET(0xDAF1330)
#define CDJHPNHAHFL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xDAF15C0)
#define CDJHPNHAHFL_HKKMPCLBAJC_OFFSET UNITYSDK_OFFSET(0xDAF1050)

namespace offsets {
struct CDJHPNHAHFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82722u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEEIDJCEIAA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF1650u;
    static constexpr ::std::uintptr_t kRva_DGKAEKOHOAM = 0xDAF0C70u;
    static constexpr ::std::uintptr_t kRva_ILDBODDFMAG = 0xDAF0F00u;
    static constexpr ::std::uintptr_t kRva_JJBMOGJMCCI = 0xDAF11A0u;
    static constexpr ::std::uintptr_t kRva_BCIIMPBBKDE = 0xDAF1330u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xDAF15C0u;
    static constexpr ::std::uintptr_t kRva_HKKMPCLBAJC = 0xDAF1050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDJHPNHAHFL_TypeDefinitionIndex = 82722u;
#pragma pack(push, 1)
class CDJHPNHAHFL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* NEEIDJCEIAA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDJHPNHAHFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDJHPNHAHFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGKAEKOHOAM = ::System::Boolean (*)(void*, ::BGIHHCGGENI*, ::GKDOFNEOOLP, ::System::String*, const ::MethodInfo*);
    struct Hook_DGKAEKOHOAM { static constexpr ::std::uintptr_t rva = 0xDAF0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKAEKOHOAM"; using Fn = Fn_DGKAEKOHOAM; };
    ::System::Boolean DGKAEKOHOAM(::BGIHHCGGENI* a1, ::GKDOFNEOOLP a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDJHPNHAHFL_DGKAEKOHOAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BGIHHCGGENI*, ::GKDOFNEOOLP, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDJHPNHAHFL_DGKAEKOHOAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ILDBODDFMAG = ::System::Boolean (*)(void*, ::BGIHHCGGENI*, ::GKDOFNEOOLP, const ::MethodInfo*);
    struct Hook_ILDBODDFMAG { static constexpr ::std::uintptr_t rva = 0xDAF0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDBODDFMAG"; using Fn = Fn_ILDBODDFMAG; };
    ::System::Boolean ILDBODDFMAG(::BGIHHCGGENI* a1, ::GKDOFNEOOLP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDJHPNHAHFL_ILDBODDFMAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BGIHHCGGENI*, ::GKDOFNEOOLP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDJHPNHAHFL_ILDBODDFMAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJBMOGJMCCI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JJBMOGJMCCI { static constexpr ::std::uintptr_t rva = 0xDAF11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBMOGJMCCI"; using Fn = Fn_JJBMOGJMCCI; };
    ::System::Void JJBMOGJMCCI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDJHPNHAHFL_JJBMOGJMCCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDJHPNHAHFL_JJBMOGJMCCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCIIMPBBKDE = ::System::Void (*)(void*, ::BGIHHCGGENI*, const ::MethodInfo*);
    struct Hook_BCIIMPBBKDE { static constexpr ::std::uintptr_t rva = 0xDAF1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCIIMPBBKDE"; using Fn = Fn_BCIIMPBBKDE; };
    ::System::Void BCIIMPBBKDE(::BGIHHCGGENI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDJHPNHAHFL_BCIIMPBBKDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIHHCGGENI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDJHPNHAHFL_BCIIMPBBKDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xDAF15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDJHPNHAHFL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDJHPNHAHFL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKMPCLBAJC = ::System::Void (*)(void*, ::BGIHHCGGENI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKKMPCLBAJC { static constexpr ::std::uintptr_t rva = 0xDAF1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKMPCLBAJC"; using Fn = Fn_HKKMPCLBAJC; };
    ::System::Void HKKMPCLBAJC(::BGIHHCGGENI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDJHPNHAHFL_HKKMPCLBAJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIHHCGGENI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDJHPNHAHFL_HKKMPCLBAJC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDJHPNHAHFL) == 0x18, "CDJHPNHAHFL size mismatch");
static_assert(offsetof(CDJHPNHAHFL, NEEIDJCEIAA) == 0x10, "CDJHPNHAHFL.NEEIDJCEIAA offset mismatch");
UNITYSDK_DIAG_POP
