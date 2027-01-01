#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGFAKLEOEGE.h"

#define OHIFOGLGAKI_CTOR_OFFSET UNITYSDK_OFFSET(0xCF507E0)
#define OHIFOGLGAKI_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF51D50)
#define OHIFOGLGAKI_PHACOHCMNOA_OFFSET UNITYSDK_OFFSET(0xCF508A0)
#define OHIFOGLGAKI_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xCF513B0)
#define OHIFOGLGAKI_IAHFHFFCJDN_OFFSET UNITYSDK_OFFSET(0xCF50C00)
#define OHIFOGLGAKI_DMBEPACJNPO_OFFSET UNITYSDK_OFFSET(0xCF515D0)
#define OHIFOGLGAKI_PFFFGEDFLPK_OFFSET UNITYSDK_OFFSET(0xCF519B0)

namespace offsets {
struct OHIFOGLGAKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73414u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IALIHKIAKAF = 0x10u;
    static constexpr ::std::size_t kField_HKOOLFICIOI = 0x18u;
    static constexpr ::std::size_t kField_ENGDINGKAJA = 0x20u;
    static constexpr ::std::size_t kField_KPNIHHHKHHE = 0x24u;
    static constexpr ::std::size_t kField_IKNEGODHDGO = 0x28u;
    static constexpr ::std::uint32_t kStatic_OMNJEAJIDIO = 0x14B60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF507E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF51D50u;
    static constexpr ::std::uintptr_t kRva_PHACOHCMNOA = 0xCF508A0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xCF513B0u;
    static constexpr ::std::uintptr_t kRva_IAHFHFFCJDN = 0xCF50C00u;
    static constexpr ::std::uintptr_t kRva_DMBEPACJNPO = 0xCF515D0u;
    static constexpr ::std::uintptr_t kRva_PFFFGEDFLPK = 0xCF519B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHIFOGLGAKI_TypeDefinitionIndex = 73414u;
#pragma pack(push, 1)
class OHIFOGLGAKI : public ::Il2CppObject {
public:
    ::Il2CppList<::PIINMLJJIAF*>* IALIHKIAKAF; // 0x10
    ::Il2CppArray<::OHIFOGLGAKI*>* HKOOLFICIOI; // 0x18
    ::System::Int32 ENGDINGKAJA; // 0x20
    ::System::Int32 KPNIHHHKHHE; // 0x24
    ::HGFAKLEOEGE IKNEGODHDGO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OMNJEAJIDIO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OHIFOGLGAKI_TypeDefinitionIndex, 0x14B60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF507E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIFOGLGAKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIFOGLGAKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF51D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIFOGLGAKI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIFOGLGAKI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PHACOHCMNOA = ::System::Void (*)(void*, ::PIINMLJJIAF*, const ::MethodInfo*);
    struct Hook_PHACOHCMNOA { static constexpr ::std::uintptr_t rva = 0xCF508A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHACOHCMNOA"; using Fn = Fn_PHACOHCMNOA; };
    ::System::Void PHACOHCMNOA(::PIINMLJJIAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIFOGLGAKI_PHACOHCMNOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIINMLJJIAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIFOGLGAKI_PHACOHCMNOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::PIINMLJJIAF*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xCF513B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::PIINMLJJIAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIFOGLGAKI_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIINMLJJIAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIFOGLGAKI_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAHFHFFCJDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAHFHFFCJDN { static constexpr ::std::uintptr_t rva = 0xCF50C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHFHFFCJDN"; using Fn = Fn_IAHFHFFCJDN; };
    ::System::Void IAHFHFFCJDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIFOGLGAKI_IAHFHFFCJDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIFOGLGAKI_IAHFHFFCJDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMBEPACJNPO = ::System::Void (*)(void*, ::HGFAKLEOEGE, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DMBEPACJNPO { static constexpr ::std::uintptr_t rva = 0xCF515D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBEPACJNPO"; using Fn = Fn_DMBEPACJNPO; };
    ::System::Void DMBEPACJNPO(::HGFAKLEOEGE a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIFOGLGAKI_DMBEPACJNPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGFAKLEOEGE, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIFOGLGAKI_DMBEPACJNPO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PFFFGEDFLPK = ::System::Void (*)(void*, ::HGFAKLEOEGE, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PFFFGEDFLPK { static constexpr ::std::uintptr_t rva = 0xCF519B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFFFGEDFLPK"; using Fn = Fn_PFFFGEDFLPK; };
    ::System::Void PFFFGEDFLPK(::HGFAKLEOEGE a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHIFOGLGAKI_PFFFGEDFLPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGFAKLEOEGE, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHIFOGLGAKI_PFFFGEDFLPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHIFOGLGAKI) == 0x38, "OHIFOGLGAKI size mismatch");
static_assert(offsetof(OHIFOGLGAKI, IALIHKIAKAF) == 0x10, "OHIFOGLGAKI.IALIHKIAKAF offset mismatch");
static_assert(offsetof(OHIFOGLGAKI, HKOOLFICIOI) == 0x18, "OHIFOGLGAKI.HKOOLFICIOI offset mismatch");
static_assert(offsetof(OHIFOGLGAKI, ENGDINGKAJA) == 0x20, "OHIFOGLGAKI.ENGDINGKAJA offset mismatch");
static_assert(offsetof(OHIFOGLGAKI, KPNIHHHKHHE) == 0x24, "OHIFOGLGAKI.KPNIHHHKHHE offset mismatch");
static_assert(offsetof(OHIFOGLGAKI, IKNEGODHDGO) == 0x28, "OHIFOGLGAKI.IKNEGODHDGO offset mismatch");
UNITYSDK_DIAG_POP
