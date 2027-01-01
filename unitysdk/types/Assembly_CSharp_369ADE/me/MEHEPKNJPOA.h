#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ep/EParkourBuffFlag.h"

#define MEHEPKNJPOA_CTOR_OFFSET UNITYSDK_OFFSET(0xC902280)
#define MEHEPKNJPOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9022E0)
#define MEHEPKNJPOA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC9024C0)
#define MEHEPKNJPOA_MKGGPLPGIAP_OFFSET UNITYSDK_OFFSET(0xC902920)
#define MEHEPKNJPOA_NCOJMACEAEJ_OFFSET UNITYSDK_OFFSET(0xC902970)
#define MEHEPKNJPOA_JNLCHMMJPMD_OFFSET UNITYSDK_OFFSET(0xC9029C0)
#define MEHEPKNJPOA_CMLIEFECNHM_OFFSET UNITYSDK_OFFSET(0xC903470)
#define MEHEPKNJPOA_INDNLDHCJOM_OFFSET UNITYSDK_OFFSET(0xC902B50)
#define MEHEPKNJPOA_OOILILCENMK_OFFSET UNITYSDK_OFFSET(0xC9027E0)

namespace offsets {
struct MEHEPKNJPOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77566u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_JMFEAGMLOEA = 0x18u;
    static constexpr ::std::size_t kField_LCCPMHGAIOD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC902280u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9022E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC9024C0u;
    static constexpr ::std::uintptr_t kRva_MKGGPLPGIAP = 0xC902920u;
    static constexpr ::std::uintptr_t kRva_NCOJMACEAEJ = 0xC902970u;
    static constexpr ::std::uintptr_t kRva_JNLCHMMJPMD = 0xC9029C0u;
    static constexpr ::std::uintptr_t kRva_CMLIEFECNHM = 0xC903470u;
    static constexpr ::std::uintptr_t kRva_INDNLDHCJOM = 0xC902B50u;
    static constexpr ::std::uintptr_t kRva_OOILILCENMK = 0xC9027E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEHEPKNJPOA_TypeDefinitionIndex = 77566u;
#pragma pack(push, 1)
class MEHEPKNJPOA : public ::Il2CppObject {
public:
    using MKNFEKKEPPD = ::MEHEPKNJPOA__MKNFEKKEPPD;
    using KDHHBIDLJAN = ::MEHEPKNJPOA__KDHHBIDLJAN;
    using CNLFNHMGKNC = ::MEHEPKNJPOA__CNLFNHMGKNC;
    ::CFALFIPEHJH* CFKHNPGEAJA; // 0x10
    ::Il2CppList<::MEHEPKNJPOA__MKNFEKKEPPD*>* JMFEAGMLOEA; // 0x18
    ::RPG::Client::ParkourGame::EParkourBuffFlag LCCPMHGAIOD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC902280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CFALFIPEHJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9022E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC9024C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKGGPLPGIAP = ::System::Boolean (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, const ::MethodInfo*);
    struct Hook_MKGGPLPGIAP { static constexpr ::std::uintptr_t rva = 0xC902920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKGGPLPGIAP"; using Fn = Fn_MKGGPLPGIAP; };
    ::System::Boolean MKGGPLPGIAP(::RPG::Client::ParkourGame::EParkourBuffFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_MKGGPLPGIAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_MKGGPLPGIAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCOJMACEAEJ = ::System::Boolean (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, const ::MethodInfo*);
    struct Hook_NCOJMACEAEJ { static constexpr ::std::uintptr_t rva = 0xC902970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOJMACEAEJ"; using Fn = Fn_NCOJMACEAEJ; };
    ::System::Boolean NCOJMACEAEJ(::RPG::Client::ParkourGame::EParkourBuffFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_NCOJMACEAEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_NCOJMACEAEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNLCHMMJPMD = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar*, const ::MethodInfo*);
    struct Hook_JNLCHMMJPMD { static constexpr ::std::uintptr_t rva = 0xC9029C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNLCHMMJPMD"; using Fn = Fn_JNLCHMMJPMD; };
    ::System::Void JNLCHMMJPMD(::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_JNLCHMMJPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_JNLCHMMJPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMLIEFECNHM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CMLIEFECNHM { static constexpr ::std::uintptr_t rva = 0xC903470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMLIEFECNHM"; using Fn = Fn_CMLIEFECNHM; };
    ::System::Void CMLIEFECNHM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_CMLIEFECNHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_CMLIEFECNHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INDNLDHCJOM = ::System::Void (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, const ::MethodInfo*);
    struct Hook_INDNLDHCJOM { static constexpr ::std::uintptr_t rva = 0xC902B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDNLDHCJOM"; using Fn = Fn_INDNLDHCJOM; };
    ::System::Void INDNLDHCJOM(::RPG::Client::ParkourGame::EParkourBuffFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_INDNLDHCJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ParkourGame::EParkourBuffFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_INDNLDHCJOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOILILCENMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOILILCENMK { static constexpr ::std::uintptr_t rva = 0xC9027E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOILILCENMK"; using Fn = Fn_OOILILCENMK; };
    ::System::Void OOILILCENMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_OOILILCENMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_OOILILCENMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEHEPKNJPOA) == 0x28, "MEHEPKNJPOA size mismatch");
static_assert(offsetof(MEHEPKNJPOA, CFKHNPGEAJA) == 0x10, "MEHEPKNJPOA.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(MEHEPKNJPOA, JMFEAGMLOEA) == 0x18, "MEHEPKNJPOA.JMFEAGMLOEA offset mismatch");
static_assert(offsetof(MEHEPKNJPOA, LCCPMHGAIOD) == 0x20, "MEHEPKNJPOA.LCCPMHGAIOD offset mismatch");
UNITYSDK_DIAG_POP
