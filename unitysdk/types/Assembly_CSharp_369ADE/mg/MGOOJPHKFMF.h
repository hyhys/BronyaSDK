#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MGOOJPHKFMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC9670B0)
#define MGOOJPHKFMF_IFOOEPKGGAG_OFFSET UNITYSDK_OFFSET(0xC967720)
#define MGOOJPHKFMF_IPBALKPGCIP_OFFSET UNITYSDK_OFFSET(0xC967AD0)
#define MGOOJPHKFMF_CMPNCFCJCNE_OFFSET UNITYSDK_OFFSET(0xC968280)
#define MGOOJPHKFMF_CMPNCFCJCNE_OFFSET_2 UNITYSDK_OFFSET(0xC9684D0)
#define MGOOJPHKFMF_KHFPAMHCCOA_OFFSET UNITYSDK_OFFSET(0xC968790)
#define MGOOJPHKFMF_JOENLGFDJAM_OFFSET UNITYSDK_OFFSET(0xC968990)
#define MGOOJPHKFMF_BMNBBKGPDBO_OFFSET UNITYSDK_OFFSET(0xC9679F0)

namespace offsets {
struct MGOOJPHKFMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82119u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_LKLHBHDHGII = 0x20u;
    static constexpr ::std::size_t kField_JGPAKHPHKCN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9670B0u;
    static constexpr ::std::uintptr_t kRva_IFOOEPKGGAG = 0xC967720u;
    static constexpr ::std::uintptr_t kRva_IPBALKPGCIP = 0xC967AD0u;
    static constexpr ::std::uintptr_t kRva_CMPNCFCJCNE = 0xC968280u;
    static constexpr ::std::uintptr_t kRva_CMPNCFCJCNE_2 = 0xC9684D0u;
    static constexpr ::std::uintptr_t kRva_KHFPAMHCCOA = 0xC968790u;
    static constexpr ::std::uintptr_t kRva_JOENLGFDJAM = 0xC968990u;
    static constexpr ::std::uintptr_t kRva_BMNBBKGPDBO = 0xC9679F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGOOJPHKFMF_TypeDefinitionIndex = 82119u;
#pragma pack(push, 1)
class MGOOJPHKFMF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::MGOOJPHKFMF__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::MGOOJPHKFMF__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::MGOOJPHKFMF__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::MGOOJPHKFMF__u_u_c_u_DisplayClass8_0;
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::ChenLingBattleBuffType, ::BNBDNEFOKEA*>* LKLHBHDHGII; // 0x20
    ::EDJFJFMNFJE* JGPAKHPHKCN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMFOOOLDECA*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9670B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMFOOOLDECA* a1, ::OMNJCDDMLHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMFOOOLDECA*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IFOOEPKGGAG = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_IFOOEPKGGAG { static constexpr ::std::uintptr_t rva = 0xC967720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOOEPKGGAG"; using Fn = Fn_IFOOEPKGGAG; };
    ::System::Void IFOOEPKGGAG(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_IFOOEPKGGAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_IFOOEPKGGAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPBALKPGCIP = ::LKFPICOFNDF* (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IPBALKPGCIP { static constexpr ::std::uintptr_t rva = 0xC967AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPBALKPGCIP"; using Fn = Fn_IPBALKPGCIP; };
    ::LKFPICOFNDF* IPBALKPGCIP(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_IPBALKPGCIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LKFPICOFNDF* (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_IPBALKPGCIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CMPNCFCJCNE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_CMPNCFCJCNE { static constexpr ::std::uintptr_t rva = 0xC968280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMPNCFCJCNE"; using Fn = Fn_CMPNCFCJCNE; };
    ::System::Void CMPNCFCJCNE(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_CMPNCFCJCNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_CMPNCFCJCNE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMPNCFCJCNE_2 = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*);
    struct Hook_CMPNCFCJCNE_2 { static constexpr ::std::uintptr_t rva = 0xC9684D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMPNCFCJCNE"; using Fn = Fn_CMPNCFCJCNE_2; };
    ::System::Void CMPNCFCJCNE_2(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleBuffType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_CMPNCFCJCNE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_CMPNCFCJCNE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHFPAMHCCOA = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*);
    struct Hook_KHFPAMHCCOA { static constexpr ::std::uintptr_t rva = 0xC968790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFPAMHCCOA"; using Fn = Fn_KHFPAMHCCOA; };
    ::System::Boolean KHFPAMHCCOA(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleBuffType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_KHFPAMHCCOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_KHFPAMHCCOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOENLGFDJAM = ::Il2CppObject* (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*);
    struct Hook_JOENLGFDJAM { static constexpr ::std::uintptr_t rva = 0xC968990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOENLGFDJAM"; using Fn = Fn_JOENLGFDJAM; };
    ::Il2CppObject* JOENLGFDJAM(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleBuffType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_JOENLGFDJAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_JOENLGFDJAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMNBBKGPDBO = ::BNBDNEFOKEA* (*)(void*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*);
    struct Hook_BMNBBKGPDBO { static constexpr ::std::uintptr_t rva = 0xC9679F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMNBBKGPDBO"; using Fn = Fn_BMNBBKGPDBO; };
    ::BNBDNEFOKEA* BMNBBKGPDBO(::RPG::GameCore::ChenLingBattleBuffType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGOOJPHKFMF_BMNBBKGPDBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNBDNEFOKEA* (*)(void*, ::RPG::GameCore::ChenLingBattleBuffType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGOOJPHKFMF_BMNBBKGPDBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGOOJPHKFMF) == 0x30, "MGOOJPHKFMF size mismatch");
static_assert(offsetof(MGOOJPHKFMF, PDENFEFCAGN) == 0x10, "MGOOJPHKFMF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MGOOJPHKFMF, EEFMDEHLLFI) == 0x18, "MGOOJPHKFMF.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MGOOJPHKFMF, LKLHBHDHGII) == 0x20, "MGOOJPHKFMF.LKLHBHDHGII offset mismatch");
static_assert(offsetof(MGOOJPHKFMF, JGPAKHPHKCN) == 0x28, "MGOOJPHKFMF.JGPAKHPHKCN offset mismatch");
UNITYSDK_DIAG_POP
