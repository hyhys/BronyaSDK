#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAPGFKLGCDH_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define EAPGFKLGCDH_DPDJBAPAJPK_OFFSET UNITYSDK_OFFSET(0x2832430)
#define EAPGFKLGCDH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x2832490)
#define EAPGFKLGCDH_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x28324E0)

namespace offsets {
struct EAPGFKLGCDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73093u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x0u;
    static constexpr ::std::size_t kField_LNGIDPGDHCL = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_DPDJBAPAJPK = 0x2832430u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x2832490u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x28324E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAPGFKLGCDH_TypeDefinitionIndex = 73093u;
#pragma pack(push, 1)
struct EAPGFKLGCDH {
    ::System::UInt32 GDBJDAOOCOH; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::MonoEffect* LNGIDPGDHCL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::MonoEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAPGFKLGCDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAPGFKLGCDH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPDJBAPAJPK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DPDJBAPAJPK { static constexpr ::std::uintptr_t rva = 0x2832430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDJBAPAJPK"; using Fn = Fn_DPDJBAPAJPK; };
    ::System::Boolean DPDJBAPAJPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAPGFKLGCDH_DPDJBAPAJPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAPGFKLGCDH_DPDJBAPAJPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x2832490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAPGFKLGCDH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAPGFKLGCDH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x28324E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAPGFKLGCDH_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAPGFKLGCDH_AALCFBOGFKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAPGFKLGCDH) == 0x10, "EAPGFKLGCDH size mismatch");
static_assert(offsetof(EAPGFKLGCDH, GDBJDAOOCOH) == 0x0, "EAPGFKLGCDH.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(EAPGFKLGCDH, LNGIDPGDHCL) == 0x8, "EAPGFKLGCDH.LNGIDPGDHCL offset mismatch");
UNITYSDK_DIAG_POP
