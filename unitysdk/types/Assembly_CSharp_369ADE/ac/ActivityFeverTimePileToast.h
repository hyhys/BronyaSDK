#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_CTOR_OFFSET UNITYSDK_OFFSET(0xD610550)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_PILE_OFFSET UNITYSDK_OFFSET(0xD60EB70)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_START_OFFSET UNITYSDK_OFFSET(0xD60ED50)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_UPDATE_OFFSET UNITYSDK_OFFSET(0xD60F020)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_JEBFAOKFENE_OFFSET UNITYSDK_OFFSET(0xD60F500)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_IJDAMOPNGCJ_OFFSET UNITYSDK_OFFSET(0xD60F630)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_CMJNCKOBBAA_OFFSET UNITYSDK_OFFSET(0xD60F6E0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_BPIBBOPOOFE_OFFSET UNITYSDK_OFFSET(0xD60FEC0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_GJBPOALGGMN_OFFSET UNITYSDK_OFFSET(0xD60F960)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_LBDEIHAAJLO_OFFSET UNITYSDK_OFFSET(0xD60EC60)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_AJFKPILFKID_OFFSET UNITYSDK_OFFSET(0xD6100C0)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_KIFCPJNJLDA_OFFSET UNITYSDK_OFFSET(0xD610120)
#define RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_OAHAPABENKG_OFFSET UNITYSDK_OFFSET(0xD60FD90)

namespace RPG::Client {
namespace offsets {
struct ActivityFeverTimePileToast_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74566u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPEPOHBPJHM = 0x18u;
    static constexpr ::std::size_t kField_LLNDBHENPCB = 0x1Cu;
    static constexpr ::std::size_t kField_NPAPMDBIHMD = 0x20u;
    static constexpr ::std::size_t kField_BIEBKDACEPB = 0x24u;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x28u;
    static constexpr ::std::size_t kField_BMOFKPFDKIC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD610550u;
    static constexpr ::std::uintptr_t kRva_Pile = 0xD60EB70u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD60ED50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD60F020u;
    static constexpr ::std::uintptr_t kRva_JEBFAOKFENE = 0xD60F500u;
    static constexpr ::std::uintptr_t kRva_IJDAMOPNGCJ = 0xD60F630u;
    static constexpr ::std::uintptr_t kRva_CMJNCKOBBAA = 0xD60F6E0u;
    static constexpr ::std::uintptr_t kRva_BPIBBOPOOFE = 0xD60FEC0u;
    static constexpr ::std::uintptr_t kRva_GJBPOALGGMN = 0xD60F960u;
    static constexpr ::std::uintptr_t kRva_LBDEIHAAJLO = 0xD60EC60u;
    static constexpr ::std::uintptr_t kRva_AJFKPILFKID = 0xD6100C0u;
    static constexpr ::std::uintptr_t kRva_KIFCPJNJLDA = 0xD610120u;
    static constexpr ::std::uintptr_t kRva_OAHAPABENKG = 0xD60FD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFeverTimePileToast_TypeDefinitionIndex = 74566u;
#pragma pack(push, 1)
class ActivityFeverTimePileToast : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 CPEPOHBPJHM; // 0x18
    ::System::Boolean LLNDBHENPCB; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single NPAPMDBIHMD; // 0x20
    ::System::Int32 BIEBKDACEPB; // 0x24
    ::Il2CppArray<::RPG::Client::ActivityFeverTimeToastHintItem*>* GCIKKMGIPIO; // 0x28
    ::Il2CppObject* BMOFKPFDKIC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD610550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pile = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Pile { static constexpr ::std::uintptr_t rva = 0xD60EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pile"; using Fn = Fn_Pile; };
    ::System::Void Pile(::RPG::Client::TextID a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_PILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_PILE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD60ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD60F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEBFAOKFENE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JEBFAOKFENE { static constexpr ::std::uintptr_t rva = 0xD60F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBFAOKFENE"; using Fn = Fn_JEBFAOKFENE; };
    ::System::Void JEBFAOKFENE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_JEBFAOKFENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_JEBFAOKFENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJDAMOPNGCJ = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_IJDAMOPNGCJ { static constexpr ::std::uintptr_t rva = 0xD60F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJDAMOPNGCJ"; using Fn = Fn_IJDAMOPNGCJ; };
    ::System::Void IJDAMOPNGCJ(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_IJDAMOPNGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_IJDAMOPNGCJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMJNCKOBBAA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMJNCKOBBAA { static constexpr ::std::uintptr_t rva = 0xD60F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJNCKOBBAA"; using Fn = Fn_CMJNCKOBBAA; };
    ::System::Void CMJNCKOBBAA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_CMJNCKOBBAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_CMJNCKOBBAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPIBBOPOOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPIBBOPOOFE { static constexpr ::std::uintptr_t rva = 0xD60FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPIBBOPOOFE"; using Fn = Fn_BPIBBOPOOFE; };
    ::System::Void BPIBBOPOOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_BPIBBOPOOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_BPIBBOPOOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJBPOALGGMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJBPOALGGMN { static constexpr ::std::uintptr_t rva = 0xD60F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJBPOALGGMN"; using Fn = Fn_GJBPOALGGMN; };
    ::System::Void GJBPOALGGMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_GJBPOALGGMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_GJBPOALGGMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBDEIHAAJLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBDEIHAAJLO { static constexpr ::std::uintptr_t rva = 0xD60EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDEIHAAJLO"; using Fn = Fn_LBDEIHAAJLO; };
    ::System::Void LBDEIHAAJLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_LBDEIHAAJLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_LBDEIHAAJLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJFKPILFKID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJFKPILFKID { static constexpr ::std::uintptr_t rva = 0xD6100C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJFKPILFKID"; using Fn = Fn_AJFKPILFKID; };
    ::System::Void AJFKPILFKID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_AJFKPILFKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_AJFKPILFKID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIFCPJNJLDA = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_KIFCPJNJLDA { static constexpr ::std::uintptr_t rva = 0xD610120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIFCPJNJLDA"; using Fn = Fn_KIFCPJNJLDA; };
    ::System::Boolean KIFCPJNJLDA(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_KIFCPJNJLDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_KIFCPJNJLDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAHAPABENKG = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OAHAPABENKG { static constexpr ::std::uintptr_t rva = 0xD60FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAHAPABENKG"; using Fn = Fn_OAHAPABENKG; };
    ::System::UInt32 OAHAPABENKG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_OAHAPABENKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEPILETOAST_OAHAPABENKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFeverTimePileToast) == 0x38, "ActivityFeverTimePileToast size mismatch");
static_assert(offsetof(ActivityFeverTimePileToast, CPEPOHBPJHM) == 0x18, "ActivityFeverTimePileToast.CPEPOHBPJHM offset mismatch");
static_assert(offsetof(ActivityFeverTimePileToast, LLNDBHENPCB) == 0x1C, "ActivityFeverTimePileToast.LLNDBHENPCB offset mismatch");
static_assert(offsetof(ActivityFeverTimePileToast, NPAPMDBIHMD) == 0x20, "ActivityFeverTimePileToast.NPAPMDBIHMD offset mismatch");
static_assert(offsetof(ActivityFeverTimePileToast, BIEBKDACEPB) == 0x24, "ActivityFeverTimePileToast.BIEBKDACEPB offset mismatch");
static_assert(offsetof(ActivityFeverTimePileToast, GCIKKMGIPIO) == 0x28, "ActivityFeverTimePileToast.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(ActivityFeverTimePileToast, BMOFKPFDKIC) == 0x30, "ActivityFeverTimePileToast.BMOFKPFDKIC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
