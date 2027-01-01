#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StoryLineSwitchReason.h"

#define GFNPHMMMEIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1748AE00)
#define GFNPHMMMEIL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1748A990)
#define GFNPHMMMEIL_NOPPNEMIEPG_OFFSET UNITYSDK_OFFSET(0x1748ABB0)
#define GFNPHMMMEIL_JPGNDIGABFC_OFFSET UNITYSDK_OFFSET(0x1748AC10)
#define GFNPHMMMEIL_LEMGFGLHNMN_OFFSET UNITYSDK_OFFSET(0x1748AC60)
#define GFNPHMMMEIL_GILPDKAEMGP_OFFSET UNITYSDK_OFFSET(0x1748AAD0)

namespace offsets {
struct GFNPHMMMEIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71144u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LADCPOJOHGE = 0x10u;
    static constexpr ::std::size_t kField_APANKMLKKPF = 0x14u;
    static constexpr ::std::size_t kField_AMONCEBIPLM = 0x18u;
    static constexpr ::std::size_t kField_HBFBKIEEEKA = 0x1Cu;
    static constexpr ::std::size_t kField_AMANDGCGBCC = 0x20u;
    static constexpr ::std::size_t kField_EMGKHLEIMKL = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748AE00u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1748A990u;
    static constexpr ::std::uintptr_t kRva_NOPPNEMIEPG = 0x1748ABB0u;
    static constexpr ::std::uintptr_t kRva_JPGNDIGABFC = 0x1748AC10u;
    static constexpr ::std::uintptr_t kRva_LEMGFGLHNMN = 0x1748AC60u;
    static constexpr ::std::uintptr_t kRva_GILPDKAEMGP = 0x1748AAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFNPHMMMEIL_TypeDefinitionIndex = 71144u;
#pragma pack(push, 1)
class GFNPHMMMEIL : public ::Il2CppObject {
public:
    ::RPG::Client::StoryLineSwitchReason LADCPOJOHGE; // 0x10
    ::System::UInt32 APANKMLKKPF; // 0x14
    ::System::UInt32 AMONCEBIPLM; // 0x18
    ::System::UInt32 HBFBKIEEEKA; // 0x1C
    ::System::UInt32 AMANDGCGBCC; // 0x20
    ::System::UInt32 EMGKHLEIMKL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNPHMMMEIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNPHMMMEIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1748A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNPHMMMEIL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNPHMMMEIL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOPPNEMIEPG = ::System::Void (*)(void*, ::RPG::Client::StoryLineSwitchReason, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NOPPNEMIEPG { static constexpr ::std::uintptr_t rva = 0x1748ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOPPNEMIEPG"; using Fn = Fn_NOPPNEMIEPG; };
    ::System::Void NOPPNEMIEPG(::RPG::Client::StoryLineSwitchReason a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNPHMMMEIL_NOPPNEMIEPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StoryLineSwitchReason, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNPHMMMEIL_NOPPNEMIEPG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPGNDIGABFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPGNDIGABFC { static constexpr ::std::uintptr_t rva = 0x1748AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPGNDIGABFC"; using Fn = Fn_JPGNDIGABFC; };
    ::System::Void JPGNDIGABFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNPHMMMEIL_JPGNDIGABFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNPHMMMEIL_JPGNDIGABFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEMGFGLHNMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEMGFGLHNMN { static constexpr ::std::uintptr_t rva = 0x1748AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEMGFGLHNMN"; using Fn = Fn_LEMGFGLHNMN; };
    ::System::Void LEMGFGLHNMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNPHMMMEIL_LEMGFGLHNMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNPHMMMEIL_LEMGFGLHNMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GILPDKAEMGP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GILPDKAEMGP { static constexpr ::std::uintptr_t rva = 0x1748AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GILPDKAEMGP"; using Fn = Fn_GILPDKAEMGP; };
    ::System::UInt32 GILPDKAEMGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNPHMMMEIL_GILPDKAEMGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNPHMMMEIL_GILPDKAEMGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFNPHMMMEIL) == 0x28, "GFNPHMMMEIL size mismatch");
static_assert(offsetof(GFNPHMMMEIL, LADCPOJOHGE) == 0x10, "GFNPHMMMEIL.LADCPOJOHGE offset mismatch");
static_assert(offsetof(GFNPHMMMEIL, APANKMLKKPF) == 0x14, "GFNPHMMMEIL.APANKMLKKPF offset mismatch");
static_assert(offsetof(GFNPHMMMEIL, AMONCEBIPLM) == 0x18, "GFNPHMMMEIL.AMONCEBIPLM offset mismatch");
static_assert(offsetof(GFNPHMMMEIL, HBFBKIEEEKA) == 0x1C, "GFNPHMMMEIL.HBFBKIEEEKA offset mismatch");
static_assert(offsetof(GFNPHMMMEIL, AMANDGCGBCC) == 0x20, "GFNPHMMMEIL.AMANDGCGBCC offset mismatch");
static_assert(offsetof(GFNPHMMMEIL, EMGKHLEIMKL) == 0x24, "GFNPHMMMEIL.EMGKHLEIMKL offset mismatch");
UNITYSDK_DIAG_POP
