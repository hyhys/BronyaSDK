#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAFCNCDOJEG_CTOR_OFFSET UNITYSDK_OFFSET(0x178F1AF0)
#define IAFCNCDOJEG_PHDNDNECHMM_OFFSET UNITYSDK_OFFSET(0x178F08D0)
#define IAFCNCDOJEG_EMHAECOEFJD_OFFSET UNITYSDK_OFFSET(0x178F1210)
#define IAFCNCDOJEG_LNMIEBBHDGF_OFFSET UNITYSDK_OFFSET(0x178F1690)
#define IAFCNCDOJEG_EFNBAEBBHPP_OFFSET UNITYSDK_OFFSET(0x178F1010)
#define IAFCNCDOJEG_KMPCPKMKJNE_OFFSET UNITYSDK_OFFSET(0x178F17D0)
#define IAFCNCDOJEG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178F19E0)
#define IAFCNCDOJEG_GPKJHCPJKEL_OFFSET UNITYSDK_OFFSET(0x178F1130)

namespace offsets {
struct IAFCNCDOJEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63174u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHGBDLHCBOO = 0x10u;
    static constexpr ::std::size_t kField_BDPEEAECBDK = 0x18u;
    static constexpr ::std::size_t kField_KAMBJAODFFO = 0x20u;
    static constexpr ::std::size_t kField_LHIGHMJOGCF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178F1AF0u;
    static constexpr ::std::uintptr_t kRva_PHDNDNECHMM = 0x178F08D0u;
    static constexpr ::std::uintptr_t kRva_EMHAECOEFJD = 0x178F1210u;
    static constexpr ::std::uintptr_t kRva_LNMIEBBHDGF = 0x178F1690u;
    static constexpr ::std::uintptr_t kRva_EFNBAEBBHPP = 0x178F1010u;
    static constexpr ::std::uintptr_t kRva_KMPCPKMKJNE = 0x178F17D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178F19E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GPKJHCPJKEL = 0x178F1130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAFCNCDOJEG_TypeDefinitionIndex = 63174u;
#pragma pack(push, 1)
class IAFCNCDOJEG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::CompetitiveGamePlaySystemPriority, ::System::Int32>* JHGBDLHCBOO; // 0x10
    ::GBOMMAHOJPG* BDPEEAECBDK; // 0x18
    ::Il2CppDictionary<::RPG::Client::CompetitiveGamePlaySystemPriority, ::GBOMMAHOJPG*>* KAMBJAODFFO; // 0x20
    ::Il2CppList<::RPG::Client::CompetitiveGamePlaySystemPriority>* LHIGHMJOGCF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178F1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFCNCDOJEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFCNCDOJEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHDNDNECHMM = ::System::Boolean (*)(void*, ::GBOMMAHOJPG*, const ::MethodInfo*);
    struct Hook_PHDNDNECHMM { static constexpr ::std::uintptr_t rva = 0x178F08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHDNDNECHMM"; using Fn = Fn_PHDNDNECHMM; };
    ::System::Boolean PHDNDNECHMM(::GBOMMAHOJPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFCNCDOJEG_PHDNDNECHMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GBOMMAHOJPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFCNCDOJEG_PHDNDNECHMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMHAECOEFJD = ::System::Void (*)(void*, ::RPG::Client::CompetitiveGamePlaySystemPriority, const ::MethodInfo*);
    struct Hook_EMHAECOEFJD { static constexpr ::std::uintptr_t rva = 0x178F1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMHAECOEFJD"; using Fn = Fn_EMHAECOEFJD; };
    ::System::Void EMHAECOEFJD(::RPG::Client::CompetitiveGamePlaySystemPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFCNCDOJEG_EMHAECOEFJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CompetitiveGamePlaySystemPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFCNCDOJEG_EMHAECOEFJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNMIEBBHDGF = ::System::Boolean (*)(void*, ::RPG::Client::CompetitiveGamePlaySystemPriority, const ::MethodInfo*);
    struct Hook_LNMIEBBHDGF { static constexpr ::std::uintptr_t rva = 0x178F1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMIEBBHDGF"; using Fn = Fn_LNMIEBBHDGF; };
    ::System::Boolean LNMIEBBHDGF(::RPG::Client::CompetitiveGamePlaySystemPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFCNCDOJEG_LNMIEBBHDGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CompetitiveGamePlaySystemPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFCNCDOJEG_LNMIEBBHDGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFNBAEBBHPP = ::RPG::Client::CompetitiveGamePlaySystemPriority (*)(void*, const ::MethodInfo*);
    struct Hook_EFNBAEBBHPP { static constexpr ::std::uintptr_t rva = 0x178F1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNBAEBBHPP"; using Fn = Fn_EFNBAEBBHPP; };
    ::RPG::Client::CompetitiveGamePlaySystemPriority EFNBAEBBHPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFCNCDOJEG_EFNBAEBBHPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CompetitiveGamePlaySystemPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFCNCDOJEG_EFNBAEBBHPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMPCPKMKJNE = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::CompetitiveGamePlaySystemPriority, const ::MethodInfo*);
    struct Hook_KMPCPKMKJNE { static constexpr ::std::uintptr_t rva = 0x178F17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMPCPKMKJNE"; using Fn = Fn_KMPCPKMKJNE; };
    ::System::Void KMPCPKMKJNE(::System::Boolean a1, ::RPG::Client::CompetitiveGamePlaySystemPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFCNCDOJEG_KMPCPKMKJNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::CompetitiveGamePlaySystemPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFCNCDOJEG_KMPCPKMKJNE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178F19E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFCNCDOJEG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFCNCDOJEG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GPKJHCPJKEL = ::System::Boolean (*)(void*, ::RPG::Client::CompetitiveGamePlaySystemPriority, const ::MethodInfo*);
    struct Hook_GPKJHCPJKEL { static constexpr ::std::uintptr_t rva = 0x178F1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKJHCPJKEL"; using Fn = Fn_GPKJHCPJKEL; };
    ::System::Boolean GPKJHCPJKEL(::RPG::Client::CompetitiveGamePlaySystemPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFCNCDOJEG_GPKJHCPJKEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CompetitiveGamePlaySystemPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFCNCDOJEG_GPKJHCPJKEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAFCNCDOJEG) == 0x30, "IAFCNCDOJEG size mismatch");
static_assert(offsetof(IAFCNCDOJEG, JHGBDLHCBOO) == 0x10, "IAFCNCDOJEG.JHGBDLHCBOO offset mismatch");
static_assert(offsetof(IAFCNCDOJEG, BDPEEAECBDK) == 0x18, "IAFCNCDOJEG.BDPEEAECBDK offset mismatch");
static_assert(offsetof(IAFCNCDOJEG, KAMBJAODFFO) == 0x20, "IAFCNCDOJEG.KAMBJAODFFO offset mismatch");
static_assert(offsetof(IAFCNCDOJEG, LHIGHMJOGCF) == 0x28, "IAFCNCDOJEG.LHIGHMJOGCF offset mismatch");
UNITYSDK_DIAG_POP
