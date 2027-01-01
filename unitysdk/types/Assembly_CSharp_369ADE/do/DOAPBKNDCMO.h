#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"

#define DOAPBKNDCMO_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8C090)
#define DOAPBKNDCMO_DGBMKOOLGID_OFFSET UNITYSDK_OFFSET(0x13E8C1B0)
#define DOAPBKNDCMO_KILEPBKMIHE_OFFSET UNITYSDK_OFFSET(0x13E8C240)
#define DOAPBKNDCMO_ANAHFGMKJMB_OFFSET UNITYSDK_OFFSET(0x13E8C420)
#define DOAPBKNDCMO_BMFMNJLOJPN_OFFSET UNITYSDK_OFFSET(0x13E8C2D0)
#define DOAPBKNDCMO_EKHHHAFPNGO_OFFSET UNITYSDK_OFFSET(0x13E8C4B0)
#define DOAPBKNDCMO_HGAEIMNNEHI_OFFSET UNITYSDK_OFFSET(0x13E8CC60)

namespace offsets {
struct DOAPBKNDCMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65403u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHFNBHEIIAI = 0x10u;
    static constexpr ::std::size_t kField_PMGONAJKJAE = 0x18u;
    static constexpr ::std::size_t kField_OBEBIGAMJGF = 0x20u;
    static constexpr ::std::size_t kField_GOHMGCHLKLM = 0x28u;
    static constexpr ::std::size_t kField_FFFFJCOACPK = 0x30u;
    static constexpr ::std::size_t kField_ODMGLBEOBDP = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8C090u;
    static constexpr ::std::uintptr_t kRva_DGBMKOOLGID = 0x13E8C1B0u;
    static constexpr ::std::uintptr_t kRva_KILEPBKMIHE = 0x13E8C240u;
    static constexpr int kSlot_KILEPBKMIHE = 4;
    static constexpr ::std::uintptr_t kRva_ANAHFGMKJMB = 0x13E8C420u;
    static constexpr int kSlot_ANAHFGMKJMB = 5;
    static constexpr ::std::uintptr_t kRva_BMFMNJLOJPN = 0x13E8C2D0u;
    static constexpr ::std::uintptr_t kRva_EKHHHAFPNGO = 0x13E8C4B0u;
    static constexpr ::std::uintptr_t kRva_HGAEIMNNEHI = 0x13E8CC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOAPBKNDCMO_TypeDefinitionIndex = 65403u;
#pragma pack(push, 1)
class DOAPBKNDCMO : public ::Il2CppObject {
public:
    using m_EnumerateSkillLevels_d_u_9 = ::DOAPBKNDCMO__m_EnumerateSkillLevels_d_u_9;
    ::HPJEECIEDAB* IHFNBHEIIAI; // 0x10
    ::DPHIFKIPMLI* PMGONAJKJAE; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* OBEBIGAMJGF; // 0x20
    ::DNIAIFGHFLM* GOHMGCHLKLM; // 0x28
    ::System::UInt32 FFFFJCOACPK; // 0x30
    ::APCGKBOPGJL ODMGLBEOBDP; // 0x34
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCGKBOPGJL* a1, ::HPJEECIEDAB* a2, ::DNIAIFGHFLM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPBKNDCMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPBKNDCMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DGBMKOOLGID = ::System::Void (*)(void*, ::DPHIFKIPMLI*, const ::MethodInfo*);
    struct Hook_DGBMKOOLGID { static constexpr ::std::uintptr_t rva = 0x13E8C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBMKOOLGID"; using Fn = Fn_DGBMKOOLGID; };
    ::System::Void DGBMKOOLGID(::DPHIFKIPMLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPBKNDCMO_DGBMKOOLGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPHIFKIPMLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPBKNDCMO_DGBMKOOLGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KILEPBKMIHE = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KILEPBKMIHE { static constexpr ::std::uintptr_t rva = 0x13E8C240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KILEPBKMIHE"; using Fn = Fn_KILEPBKMIHE; };
    ::System::UInt32 KILEPBKMIHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPBKNDCMO_KILEPBKMIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPBKNDCMO_KILEPBKMIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KILEPBKMIHE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ANAHFGMKJMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ANAHFGMKJMB { static constexpr ::std::uintptr_t rva = 0x13E8C420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANAHFGMKJMB"; using Fn = Fn_ANAHFGMKJMB; };
    ::Il2CppObject* ANAHFGMKJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPBKNDCMO_ANAHFGMKJMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPBKNDCMO_ANAHFGMKJMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ANAHFGMKJMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BMFMNJLOJPN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BMFMNJLOJPN { static constexpr ::std::uintptr_t rva = 0x13E8C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFMNJLOJPN"; using Fn = Fn_BMFMNJLOJPN; };
    ::System::Boolean BMFMNJLOJPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPBKNDCMO_BMFMNJLOJPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPBKNDCMO_BMFMNJLOJPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKHHHAFPNGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKHHHAFPNGO { static constexpr ::std::uintptr_t rva = 0x13E8C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHHHAFPNGO"; using Fn = Fn_EKHHHAFPNGO; };
    ::System::Void EKHHHAFPNGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPBKNDCMO_EKHHHAFPNGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPBKNDCMO_EKHHHAFPNGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGAEIMNNEHI = ::System::Void (*)(void*, ::NCINHOOPPNG*, const ::MethodInfo*);
    struct Hook_HGAEIMNNEHI { static constexpr ::std::uintptr_t rva = 0x13E8CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGAEIMNNEHI"; using Fn = Fn_HGAEIMNNEHI; };
    ::System::Void HGAEIMNNEHI(::NCINHOOPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPBKNDCMO_HGAEIMNNEHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCINHOOPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPBKNDCMO_HGAEIMNNEHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOAPBKNDCMO) == 0x40, "DOAPBKNDCMO size mismatch");
static_assert(offsetof(DOAPBKNDCMO, IHFNBHEIIAI) == 0x10, "DOAPBKNDCMO.IHFNBHEIIAI offset mismatch");
static_assert(offsetof(DOAPBKNDCMO, PMGONAJKJAE) == 0x18, "DOAPBKNDCMO.PMGONAJKJAE offset mismatch");
static_assert(offsetof(DOAPBKNDCMO, OBEBIGAMJGF) == 0x20, "DOAPBKNDCMO.OBEBIGAMJGF offset mismatch");
static_assert(offsetof(DOAPBKNDCMO, GOHMGCHLKLM) == 0x28, "DOAPBKNDCMO.GOHMGCHLKLM offset mismatch");
static_assert(offsetof(DOAPBKNDCMO, FFFFJCOACPK) == 0x30, "DOAPBKNDCMO.FFFFJCOACPK offset mismatch");
static_assert(offsetof(DOAPBKNDCMO, ODMGLBEOBDP) == 0x34, "DOAPBKNDCMO.ODMGLBEOBDP offset mismatch");
UNITYSDK_DIAG_POP
