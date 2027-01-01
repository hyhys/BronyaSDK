#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMGJONAPMIM__ElfGenCustomerState.h"

#define LMGJONAPMIM_CTOR_OFFSET UNITYSDK_OFFSET(0xC78D310)
#define LMGJONAPMIM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC78D320)
#define LMGJONAPMIM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC78D820)
#define LMGJONAPMIM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC78D8C0)
#define LMGJONAPMIM_HCBAHLJCNNG_OFFSET UNITYSDK_OFFSET(0xC78D760)
#define LMGJONAPMIM_NDLEPBDLCIL_OFFSET UNITYSDK_OFFSET(0xC78E0C0)
#define LMGJONAPMIM_LNPEAENNNNN_OFFSET UNITYSDK_OFFSET(0xC78E550)
#define LMGJONAPMIM_KIGMBBFIPPH_OFFSET UNITYSDK_OFFSET(0xC78D5F0)
#define LMGJONAPMIM_NJLHJJNMCIH_OFFSET UNITYSDK_OFFSET(0xC78E970)
#define LMGJONAPMIM_HKNGMCLNNHI_OFFSET UNITYSDK_OFFSET(0xC78E410)
#define LMGJONAPMIM_DDIHKCCFDOD_OFFSET UNITYSDK_OFFSET(0xC78EA70)
#define LMGJONAPMIM_JJJBEKDNNDP_OFFSET UNITYSDK_OFFSET(0xC78E9D0)
#define LMGJONAPMIM_JJDLHFMBLCO_OFFSET UNITYSDK_OFFSET(0xC78E140)
#define LMGJONAPMIM_NAAJHJIBIEM_OFFSET UNITYSDK_OFFSET(0xC78EBC0)
#define LMGJONAPMIM_JJPJMPIEIDD_OFFSET UNITYSDK_OFFSET(0xC78EC40)

namespace offsets {
struct LMGJONAPMIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80114u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPANEFEDHJI = 0x10u;
    static constexpr ::std::size_t kField_LJGJPANLLIK = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_CMEHJJIJEDA = 0x30u;
    static constexpr ::std::size_t kField_GNIPNIKOOBE = 0x38u;
    static constexpr ::std::size_t kField_KFNGCCLAHLJ = 0x3Cu;
    static constexpr ::std::size_t kField_NFMHNEOEMFI = 0x40u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x44u;
    static constexpr ::std::size_t kField_KBAJABMDIDM = 0x48u;
    static constexpr ::std::size_t kField_PJMDHCDIPPK = 0x4Cu;
    static constexpr ::std::size_t kField_BOAAIDMJIDH = 0x50u;
    static constexpr ::std::size_t kField_AFENLDACODH = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78D310u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC78D320u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC78D820u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC78D8C0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_HCBAHLJCNNG = 0xC78D760u;
    static constexpr ::std::uintptr_t kRva_NDLEPBDLCIL = 0xC78E0C0u;
    static constexpr ::std::uintptr_t kRva_LNPEAENNNNN = 0xC78E550u;
    static constexpr ::std::uintptr_t kRva_KIGMBBFIPPH = 0xC78D5F0u;
    static constexpr ::std::uintptr_t kRva_NJLHJJNMCIH = 0xC78E970u;
    static constexpr ::std::uintptr_t kRva_HKNGMCLNNHI = 0xC78E410u;
    static constexpr ::std::uintptr_t kRva_DDIHKCCFDOD = 0xC78EA70u;
    static constexpr ::std::uintptr_t kRva_JJJBEKDNNDP = 0xC78E9D0u;
    static constexpr ::std::uintptr_t kRva_JJDLHFMBLCO = 0xC78E140u;
    static constexpr ::std::uintptr_t kRva_NAAJHJIBIEM = 0xC78EBC0u;
    static constexpr ::std::uintptr_t kRva_JJPJMPIEIDD = 0xC78EC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMGJONAPMIM_TypeDefinitionIndex = 80114u;
#pragma pack(push, 1)
class LMGJONAPMIM : public ::Il2CppObject {
public:
    using ElfGenCustomerState = ::LMGJONAPMIM__ElfGenCustomerState;
    using EAMGDCNELDH = ::LMGJONAPMIM__EAMGDCNELDH;
    ::Il2CppList<::RPG::GameCore::RestaurantCustomerRow*>* PPANEFEDHJI; // 0x10
    ::RPG::GameCore::ElfWaveCustomerConfig* LJGJPANLLIK; // 0x18
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x20
    ::FDPALAEIHPB* FKINCGODJEP; // 0x28
    ::LMGJONAPMIM__EAMGDCNELDH* CMEHJJIJEDA; // 0x30
    ::System::Int32 GNIPNIKOOBE; // 0x38
    ::System::Int32 KFNGCCLAHLJ; // 0x3C
    ::System::Single NFMHNEOEMFI; // 0x40
    ::LMGJONAPMIM__ElfGenCustomerState DLNIGFGLPLJ; // 0x44
    ::System::Single KBAJABMDIDM; // 0x48
    ::System::Single PJMDHCDIPPK; // 0x4C
    ::System::Int32 BOAAIDMJIDH; // 0x50
    ::System::Single AFENLDACODH; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC78D320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC78D820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC78D8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HCBAHLJCNNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCBAHLJCNNG { static constexpr ::std::uintptr_t rva = 0xC78D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCBAHLJCNNG"; using Fn = Fn_HCBAHLJCNNG; };
    ::System::Void HCBAHLJCNNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_HCBAHLJCNNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_HCBAHLJCNNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDLEPBDLCIL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NDLEPBDLCIL { static constexpr ::std::uintptr_t rva = 0xC78E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLEPBDLCIL"; using Fn = Fn_NDLEPBDLCIL; };
    ::System::Void NDLEPBDLCIL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_NDLEPBDLCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_NDLEPBDLCIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNPEAENNNNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNPEAENNNNN { static constexpr ::std::uintptr_t rva = 0xC78E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNPEAENNNNN"; using Fn = Fn_LNPEAENNNNN; };
    ::System::Void LNPEAENNNNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_LNPEAENNNNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_LNPEAENNNNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGMBBFIPPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGMBBFIPPH { static constexpr ::std::uintptr_t rva = 0xC78D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGMBBFIPPH"; using Fn = Fn_KIGMBBFIPPH; };
    ::System::Void KIGMBBFIPPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_KIGMBBFIPPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_KIGMBBFIPPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJLHJJNMCIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NJLHJJNMCIH { static constexpr ::std::uintptr_t rva = 0xC78E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLHJJNMCIH"; using Fn = Fn_NJLHJJNMCIH; };
    ::System::Boolean NJLHJJNMCIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_NJLHJJNMCIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_NJLHJJNMCIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKNGMCLNNHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKNGMCLNNHI { static constexpr ::std::uintptr_t rva = 0xC78E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKNGMCLNNHI"; using Fn = Fn_HKNGMCLNNHI; };
    ::System::Void HKNGMCLNNHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_HKNGMCLNNHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_HKNGMCLNNHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDIHKCCFDOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDIHKCCFDOD { static constexpr ::std::uintptr_t rva = 0xC78EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDIHKCCFDOD"; using Fn = Fn_DDIHKCCFDOD; };
    ::System::Void DDIHKCCFDOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_DDIHKCCFDOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_DDIHKCCFDOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJJBEKDNNDP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJJBEKDNNDP { static constexpr ::std::uintptr_t rva = 0xC78E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJBEKDNNDP"; using Fn = Fn_JJJBEKDNNDP; };
    ::System::Void JJJBEKDNNDP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_JJJBEKDNNDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_JJJBEKDNNDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJDLHFMBLCO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJDLHFMBLCO { static constexpr ::std::uintptr_t rva = 0xC78E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDLHFMBLCO"; using Fn = Fn_JJDLHFMBLCO; };
    ::System::Boolean JJDLHFMBLCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_JJDLHFMBLCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_JJDLHFMBLCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAAJHJIBIEM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NAAJHJIBIEM { static constexpr ::std::uintptr_t rva = 0xC78EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAAJHJIBIEM"; using Fn = Fn_NAAJHJIBIEM; };
    ::System::Int32 NAAJHJIBIEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_NAAJHJIBIEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_NAAJHJIBIEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJPJMPIEIDD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJPJMPIEIDD { static constexpr ::std::uintptr_t rva = 0xC78EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJPJMPIEIDD"; using Fn = Fn_JJPJMPIEIDD; };
    ::System::Single JJPJMPIEIDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGJONAPMIM_JJPJMPIEIDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGJONAPMIM_JJPJMPIEIDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMGJONAPMIM) == 0x58, "LMGJONAPMIM size mismatch");
static_assert(offsetof(LMGJONAPMIM, PPANEFEDHJI) == 0x10, "LMGJONAPMIM.PPANEFEDHJI offset mismatch");
static_assert(offsetof(LMGJONAPMIM, LJGJPANLLIK) == 0x18, "LMGJONAPMIM.LJGJPANLLIK offset mismatch");
static_assert(offsetof(LMGJONAPMIM, PDENFEFCAGN) == 0x20, "LMGJONAPMIM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LMGJONAPMIM, FKINCGODJEP) == 0x28, "LMGJONAPMIM.FKINCGODJEP offset mismatch");
static_assert(offsetof(LMGJONAPMIM, CMEHJJIJEDA) == 0x30, "LMGJONAPMIM.CMEHJJIJEDA offset mismatch");
static_assert(offsetof(LMGJONAPMIM, GNIPNIKOOBE) == 0x38, "LMGJONAPMIM.GNIPNIKOOBE offset mismatch");
static_assert(offsetof(LMGJONAPMIM, KFNGCCLAHLJ) == 0x3C, "LMGJONAPMIM.KFNGCCLAHLJ offset mismatch");
static_assert(offsetof(LMGJONAPMIM, NFMHNEOEMFI) == 0x40, "LMGJONAPMIM.NFMHNEOEMFI offset mismatch");
static_assert(offsetof(LMGJONAPMIM, DLNIGFGLPLJ) == 0x44, "LMGJONAPMIM.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(LMGJONAPMIM, KBAJABMDIDM) == 0x48, "LMGJONAPMIM.KBAJABMDIDM offset mismatch");
static_assert(offsetof(LMGJONAPMIM, PJMDHCDIPPK) == 0x4C, "LMGJONAPMIM.PJMDHCDIPPK offset mismatch");
static_assert(offsetof(LMGJONAPMIM, BOAAIDMJIDH) == 0x50, "LMGJONAPMIM.BOAAIDMJIDH offset mismatch");
static_assert(offsetof(LMGJONAPMIM, AFENLDACODH) == 0x54, "LMGJONAPMIM.AFENLDACODH offset mismatch");
UNITYSDK_DIAG_POP
