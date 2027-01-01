#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/er/ERacingMatchFlowState.h"

#define HJPABINGLBK_CTOR_OFFSET UNITYSDK_OFFSET(0x17804130)
#define HJPABINGLBK_GET_STATE_OFFSET UNITYSDK_OFFSET(0x178038E0)
#define HJPABINGLBK_SET_STATE_OFFSET UNITYSDK_OFFSET(0x178038F0)
#define HJPABINGLBK_GET_STATEBEFOREPAUSE_OFFSET UNITYSDK_OFFSET(0x17803900)
#define HJPABINGLBK_SET_STATEBEFOREPAUSE_OFFSET UNITYSDK_OFFSET(0x17803910)
#define HJPABINGLBK_BDJJBJFAPCO_OFFSET UNITYSDK_OFFSET(0x17803920)
#define HJPABINGLBK_KBFLNGNOHHN_OFFSET UNITYSDK_OFFSET(0x17803A20)
#define HJPABINGLBK_JDBOMPKNHML_OFFSET UNITYSDK_OFFSET(0x17803AC0)
#define HJPABINGLBK_AOFLJBPLDGD_OFFSET UNITYSDK_OFFSET(0x17803BA0)
#define HJPABINGLBK_LNMDKGJNIHN_OFFSET UNITYSDK_OFFSET(0x17803C80)
#define HJPABINGLBK_IPBDBIMPMMB_OFFSET UNITYSDK_OFFSET(0x17803D20)
#define HJPABINGLBK_CEHODKOOCHD_OFFSET UNITYSDK_OFFSET(0x17803DC0)
#define HJPABINGLBK_HIPBDGLDCCI_OFFSET UNITYSDK_OFFSET(0x17803E60)
#define HJPABINGLBK_MCFKNNCOKKM_OFFSET UNITYSDK_OFFSET(0x17803EC0)
#define HJPABINGLBK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17803F20)
#define HJPABINGLBK_MFFHGHLBAOM_OFFSET UNITYSDK_OFFSET(0x17803F70)
#define HJPABINGLBK_EMBDHBMPLJB_OFFSET UNITYSDK_OFFSET(0x17803FC0)
#define HJPABINGLBK_LJBCHIAFBPI_OFFSET UNITYSDK_OFFSET(0x17803C30)
#define HJPABINGLBK_PFFDCHCDIBC_OFFSET UNITYSDK_OFFSET(0x17804010)
#define HJPABINGLBK_OKEBKPKKDJD_OFFSET UNITYSDK_OFFSET(0x178040E0)
#define HJPABINGLBK_DFCNFMKGOJL_OFFSET UNITYSDK_OFFSET(0x17804090)
#define HJPABINGLBK_CINAIBHNOHK_OFFSET UNITYSDK_OFFSET(0x178039B0)
#define HJPABINGLBK_DKCGMELFLEI_OFFSET UNITYSDK_OFFSET(0x17803B10)

namespace offsets {
struct HJPABINGLBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87322u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateBeforePause_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17804130u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x178038E0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0x178038F0u;
    static constexpr ::std::uintptr_t kRva_get_StateBeforePause = 0x17803900u;
    static constexpr ::std::uintptr_t kRva_set_StateBeforePause = 0x17803910u;
    static constexpr ::std::uintptr_t kRva_BDJJBJFAPCO = 0x17803920u;
    static constexpr ::std::uintptr_t kRva_KBFLNGNOHHN = 0x17803A20u;
    static constexpr ::std::uintptr_t kRva_JDBOMPKNHML = 0x17803AC0u;
    static constexpr ::std::uintptr_t kRva_AOFLJBPLDGD = 0x17803BA0u;
    static constexpr ::std::uintptr_t kRva_LNMDKGJNIHN = 0x17803C80u;
    static constexpr ::std::uintptr_t kRva_IPBDBIMPMMB = 0x17803D20u;
    static constexpr ::std::uintptr_t kRva_CEHODKOOCHD = 0x17803DC0u;
    static constexpr ::std::uintptr_t kRva_HIPBDGLDCCI = 0x17803E60u;
    static constexpr ::std::uintptr_t kRva_MCFKNNCOKKM = 0x17803EC0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17803F20u;
    static constexpr ::std::uintptr_t kRva_MFFHGHLBAOM = 0x17803F70u;
    static constexpr ::std::uintptr_t kRva_EMBDHBMPLJB = 0x17803FC0u;
    static constexpr ::std::uintptr_t kRva_LJBCHIAFBPI = 0x17803C30u;
    static constexpr ::std::uintptr_t kRva_PFFDCHCDIBC = 0x17804010u;
    static constexpr ::std::uintptr_t kRva_OKEBKPKKDJD = 0x178040E0u;
    static constexpr ::std::uintptr_t kRva_DFCNFMKGOJL = 0x17804090u;
    static constexpr ::std::uintptr_t kRva_CINAIBHNOHK = 0x178039B0u;
    static constexpr ::std::uintptr_t kRva_DKCGMELFLEI = 0x17803B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJPABINGLBK_TypeDefinitionIndex = 87322u;
#pragma pack(push, 1)
class HJPABINGLBK : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::ERacingMatchFlowState m_StateBeforePause_k_u_BackingField; // 0x10
    ::RPG::Client::B51Racing::ERacingMatchFlowState m_State_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17804130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::B51Racing::ERacingMatchFlowState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x178038E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::B51Racing::ERacingMatchFlowState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::ERacingMatchFlowState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::B51Racing::ERacingMatchFlowState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x178038F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::B51Racing::ERacingMatchFlowState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::ERacingMatchFlowState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateBeforePause = ::RPG::Client::B51Racing::ERacingMatchFlowState (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateBeforePause { static constexpr ::std::uintptr_t rva = 0x17803900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateBeforePause"; using Fn = Fn_get_StateBeforePause; };
    ::RPG::Client::B51Racing::ERacingMatchFlowState get_StateBeforePause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_GET_STATEBEFOREPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::ERacingMatchFlowState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_GET_STATEBEFOREPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateBeforePause = ::System::Void (*)(void*, ::RPG::Client::B51Racing::ERacingMatchFlowState, const ::MethodInfo*);
    struct Hook_set_StateBeforePause { static constexpr ::std::uintptr_t rva = 0x17803910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateBeforePause"; using Fn = Fn_set_StateBeforePause; };
    ::System::Void set_StateBeforePause(::RPG::Client::B51Racing::ERacingMatchFlowState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_SET_STATEBEFOREPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::ERacingMatchFlowState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_SET_STATEBEFOREPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDJJBJFAPCO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDJJBJFAPCO { static constexpr ::std::uintptr_t rva = 0x17803920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJJBJFAPCO"; using Fn = Fn_BDJJBJFAPCO; };
    ::System::Boolean BDJJBJFAPCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_BDJJBJFAPCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_BDJJBJFAPCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBFLNGNOHHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KBFLNGNOHHN { static constexpr ::std::uintptr_t rva = 0x17803A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFLNGNOHHN"; using Fn = Fn_KBFLNGNOHHN; };
    ::System::Boolean KBFLNGNOHHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_KBFLNGNOHHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_KBFLNGNOHHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDBOMPKNHML = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDBOMPKNHML { static constexpr ::std::uintptr_t rva = 0x17803AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDBOMPKNHML"; using Fn = Fn_JDBOMPKNHML; };
    ::System::Boolean JDBOMPKNHML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_JDBOMPKNHML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_JDBOMPKNHML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOFLJBPLDGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AOFLJBPLDGD { static constexpr ::std::uintptr_t rva = 0x17803BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFLJBPLDGD"; using Fn = Fn_AOFLJBPLDGD; };
    ::System::Boolean AOFLJBPLDGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_AOFLJBPLDGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_AOFLJBPLDGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNMDKGJNIHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNMDKGJNIHN { static constexpr ::std::uintptr_t rva = 0x17803C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMDKGJNIHN"; using Fn = Fn_LNMDKGJNIHN; };
    ::System::Boolean LNMDKGJNIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_LNMDKGJNIHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_LNMDKGJNIHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPBDBIMPMMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPBDBIMPMMB { static constexpr ::std::uintptr_t rva = 0x17803D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPBDBIMPMMB"; using Fn = Fn_IPBDBIMPMMB; };
    ::System::Boolean IPBDBIMPMMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_IPBDBIMPMMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_IPBDBIMPMMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEHODKOOCHD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEHODKOOCHD { static constexpr ::std::uintptr_t rva = 0x17803DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEHODKOOCHD"; using Fn = Fn_CEHODKOOCHD; };
    ::System::Boolean CEHODKOOCHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_CEHODKOOCHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_CEHODKOOCHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIPBDGLDCCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HIPBDGLDCCI { static constexpr ::std::uintptr_t rva = 0x17803E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIPBDGLDCCI"; using Fn = Fn_HIPBDGLDCCI; };
    ::System::Boolean HIPBDGLDCCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_HIPBDGLDCCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_HIPBDGLDCCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCFKNNCOKKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MCFKNNCOKKM { static constexpr ::std::uintptr_t rva = 0x17803EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCFKNNCOKKM"; using Fn = Fn_MCFKNNCOKKM; };
    ::System::Boolean MCFKNNCOKKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_MCFKNNCOKKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_MCFKNNCOKKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17803F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFFHGHLBAOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MFFHGHLBAOM { static constexpr ::std::uintptr_t rva = 0x17803F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFFHGHLBAOM"; using Fn = Fn_MFFHGHLBAOM; };
    ::System::Boolean MFFHGHLBAOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_MFFHGHLBAOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_MFFHGHLBAOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMBDHBMPLJB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EMBDHBMPLJB { static constexpr ::std::uintptr_t rva = 0x17803FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBDHBMPLJB"; using Fn = Fn_EMBDHBMPLJB; };
    ::System::Boolean EMBDHBMPLJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_EMBDHBMPLJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_EMBDHBMPLJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCHIAFBPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCHIAFBPI { static constexpr ::std::uintptr_t rva = 0x17803C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCHIAFBPI"; using Fn = Fn_LJBCHIAFBPI; };
    ::System::Boolean LJBCHIAFBPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_LJBCHIAFBPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_LJBCHIAFBPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFFDCHCDIBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFFDCHCDIBC { static constexpr ::std::uintptr_t rva = 0x17804010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFFDCHCDIBC"; using Fn = Fn_PFFDCHCDIBC; };
    ::System::Boolean PFFDCHCDIBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_PFFDCHCDIBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_PFFDCHCDIBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKEBKPKKDJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKEBKPKKDJD { static constexpr ::std::uintptr_t rva = 0x178040E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKEBKPKKDJD"; using Fn = Fn_OKEBKPKKDJD; };
    ::System::Boolean OKEBKPKKDJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_OKEBKPKKDJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_OKEBKPKKDJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFCNFMKGOJL = ::System::Boolean (*)(::RPG::Client::B51Racing::ERacingMatchFlowState, const ::MethodInfo*);
    struct Hook_DFCNFMKGOJL { static constexpr ::std::uintptr_t rva = 0x17804090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFCNFMKGOJL"; using Fn = Fn_DFCNFMKGOJL; };
    static ::System::Boolean DFCNFMKGOJL(::RPG::Client::B51Racing::ERacingMatchFlowState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_DFCNFMKGOJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::B51Racing::ERacingMatchFlowState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_DFCNFMKGOJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CINAIBHNOHK = ::System::Boolean (*)(void*, ::RPG::Client::B51Racing::ERacingMatchFlowState, ::RPG::Client::B51Racing::ERacingMatchFlowState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CINAIBHNOHK { static constexpr ::std::uintptr_t rva = 0x178039B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CINAIBHNOHK"; using Fn = Fn_CINAIBHNOHK; };
    ::System::Boolean CINAIBHNOHK(::RPG::Client::B51Racing::ERacingMatchFlowState a1, ::RPG::Client::B51Racing::ERacingMatchFlowState a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_CINAIBHNOHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::B51Racing::ERacingMatchFlowState, ::RPG::Client::B51Racing::ERacingMatchFlowState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_CINAIBHNOHK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DKCGMELFLEI = ::System::Boolean (*)(void*, ::RPG::Client::B51Racing::ERacingMatchFlowState, const ::MethodInfo*);
    struct Hook_DKCGMELFLEI { static constexpr ::std::uintptr_t rva = 0x17803B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKCGMELFLEI"; using Fn = Fn_DKCGMELFLEI; };
    ::System::Boolean DKCGMELFLEI(::RPG::Client::B51Racing::ERacingMatchFlowState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPABINGLBK_DKCGMELFLEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::B51Racing::ERacingMatchFlowState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPABINGLBK_DKCGMELFLEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJPABINGLBK) == 0x18, "HJPABINGLBK size mismatch");
static_assert(offsetof(HJPABINGLBK, m_StateBeforePause_k_u_BackingField) == 0x10, "HJPABINGLBK.m_StateBeforePause_k_u_BackingField offset mismatch");
static_assert(offsetof(HJPABINGLBK, m_State_k_u_BackingField) == 0x14, "HJPABINGLBK.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
