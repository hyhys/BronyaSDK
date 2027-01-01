#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILAAABDFDMB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE48D50)
#define ILAAABDFDMB_LPNPFLLAJCK_OFFSET UNITYSDK_OFFSET(0xBE48C00)
#define ILAAABDFDMB_JLLPNPBPKIJ_OFFSET UNITYSDK_OFFSET(0xBE48CB0)

namespace offsets {
struct ILAAABDFDMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75047u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKCKCHEDEBI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE48D50u;
    static constexpr ::std::uintptr_t kRva_LPNPFLLAJCK = 0xBE48C00u;
    static constexpr ::std::uintptr_t kRva_JLLPNPBPKIJ = 0xBE48CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILAAABDFDMB_TypeDefinitionIndex = 75047u;
#pragma pack(push, 1)
class ILAAABDFDMB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::FACKIAAMEHD*>* EKCKCHEDEBI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE48D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAAABDFDMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAAABDFDMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPNPFLLAJCK = ::FACKIAAMEHD* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LPNPFLLAJCK { static constexpr ::std::uintptr_t rva = 0xBE48C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPNPFLLAJCK"; using Fn = Fn_LPNPFLLAJCK; };
    ::FACKIAAMEHD* LPNPFLLAJCK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAAABDFDMB_LPNPFLLAJCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FACKIAAMEHD* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAAABDFDMB_LPNPFLLAJCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLLPNPBPKIJ = ::System::Void (*)(void*, ::System::String*, ::FACKIAAMEHD*, const ::MethodInfo*);
    struct Hook_JLLPNPBPKIJ { static constexpr ::std::uintptr_t rva = 0xBE48CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLLPNPBPKIJ"; using Fn = Fn_JLLPNPBPKIJ; };
    ::System::Void JLLPNPBPKIJ(::System::String* a1, ::FACKIAAMEHD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAAABDFDMB_JLLPNPBPKIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::FACKIAAMEHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAAABDFDMB_JLLPNPBPKIJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILAAABDFDMB) == 0x18, "ILAAABDFDMB size mismatch");
static_assert(offsetof(ILAAABDFDMB, EKCKCHEDEBI) == 0x10, "ILAAABDFDMB.EKCKCHEDEBI offset mismatch");
UNITYSDK_DIAG_POP
