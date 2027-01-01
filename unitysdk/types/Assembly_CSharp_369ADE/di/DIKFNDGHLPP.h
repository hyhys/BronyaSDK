#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIKFNDGHLPP_CTOR_OFFSET UNITYSDK_OFFSET(0x109EAD20)
#define DIKFNDGHLPP_CAGCHKJHMPD_OFFSET UNITYSDK_OFFSET(0x109EAD30)
#define DIKFNDGHLPP_HMHOPHPDIOC_OFFSET UNITYSDK_OFFSET(0x109EAE70)
#define DIKFNDGHLPP_FNPDGEAMFBM_OFFSET UNITYSDK_OFFSET(0x109EAFB0)
#define DIKFNDGHLPP_NAKIGFCHAMF_OFFSET UNITYSDK_OFFSET(0x109EB0F0)
#define DIKFNDGHLPP_EKJPMMOPBAG_OFFSET UNITYSDK_OFFSET(0x109EB140)
#define DIKFNDGHLPP_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0x109EAE10)

namespace offsets {
struct DIKFNDGHLPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66624u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPNKKBOLCJO = 0x10u;
    static constexpr ::std::size_t kField_BAGNEDCIKOH = 0x18u;
    static constexpr ::std::size_t kField_FDBLNJAJFPH = 0x19u;
    static constexpr ::std::size_t kField_IPABIHFNOLG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109EAD20u;
    static constexpr ::std::uintptr_t kRva_CAGCHKJHMPD = 0x109EAD30u;
    static constexpr ::std::uintptr_t kRva_HMHOPHPDIOC = 0x109EAE70u;
    static constexpr ::std::uintptr_t kRva_FNPDGEAMFBM = 0x109EAFB0u;
    static constexpr ::std::uintptr_t kRva_NAKIGFCHAMF = 0x109EB0F0u;
    static constexpr ::std::uintptr_t kRva_EKJPMMOPBAG = 0x109EB140u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0x109EAE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIKFNDGHLPP_TypeDefinitionIndex = 66624u;
#pragma pack(push, 1)
class DIKFNDGHLPP : public ::Il2CppObject {
public:
    ::RPG::Client::FateGameData* OPNKKBOLCJO; // 0x10
    ::System::Boolean BAGNEDCIKOH; // 0x18
    ::System::Boolean FDBLNJAJFPH; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 IPABIHFNOLG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FateGameData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109EAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::FateGameData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFNDGHLPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FateGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFNDGHLPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CAGCHKJHMPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CAGCHKJHMPD { static constexpr ::std::uintptr_t rva = 0x109EAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAGCHKJHMPD"; using Fn = Fn_CAGCHKJHMPD; };
    ::System::Boolean CAGCHKJHMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFNDGHLPP_CAGCHKJHMPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFNDGHLPP_CAGCHKJHMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMHOPHPDIOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMHOPHPDIOC { static constexpr ::std::uintptr_t rva = 0x109EAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMHOPHPDIOC"; using Fn = Fn_HMHOPHPDIOC; };
    ::System::Void HMHOPHPDIOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFNDGHLPP_HMHOPHPDIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFNDGHLPP_HMHOPHPDIOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNPDGEAMFBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNPDGEAMFBM { static constexpr ::std::uintptr_t rva = 0x109EAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPDGEAMFBM"; using Fn = Fn_FNPDGEAMFBM; };
    ::System::Void FNPDGEAMFBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFNDGHLPP_FNPDGEAMFBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFNDGHLPP_FNPDGEAMFBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAKIGFCHAMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAKIGFCHAMF { static constexpr ::std::uintptr_t rva = 0x109EB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKIGFCHAMF"; using Fn = Fn_NAKIGFCHAMF; };
    ::System::Void NAKIGFCHAMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFNDGHLPP_NAKIGFCHAMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFNDGHLPP_NAKIGFCHAMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKJPMMOPBAG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EKJPMMOPBAG { static constexpr ::std::uintptr_t rva = 0x109EB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKJPMMOPBAG"; using Fn = Fn_EKJPMMOPBAG; };
    ::System::UInt32 EKJPMMOPBAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFNDGHLPP_EKJPMMOPBAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFNDGHLPP_EKJPMMOPBAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::LABIBNCBFCD* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0x109EAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::LABIBNCBFCD* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFNDGHLPP_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABIBNCBFCD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFNDGHLPP_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIKFNDGHLPP) == 0x20, "DIKFNDGHLPP size mismatch");
static_assert(offsetof(DIKFNDGHLPP, OPNKKBOLCJO) == 0x10, "DIKFNDGHLPP.OPNKKBOLCJO offset mismatch");
static_assert(offsetof(DIKFNDGHLPP, BAGNEDCIKOH) == 0x18, "DIKFNDGHLPP.BAGNEDCIKOH offset mismatch");
static_assert(offsetof(DIKFNDGHLPP, FDBLNJAJFPH) == 0x19, "DIKFNDGHLPP.FDBLNJAJFPH offset mismatch");
static_assert(offsetof(DIKFNDGHLPP, IPABIHFNOLG) == 0x1C, "DIKFNDGHLPP.IPABIHFNOLG offset mismatch");
UNITYSDK_DIAG_POP
