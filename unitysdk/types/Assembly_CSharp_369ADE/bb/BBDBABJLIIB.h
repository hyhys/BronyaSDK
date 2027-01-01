#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceChangePlayerType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PerformanceSkipType.h"

#define BBDBABJLIIB_CTOR_OFFSET UNITYSDK_OFFSET(0x179672D0)
#define BBDBABJLIIB_CCTOR_OFFSET UNITYSDK_OFFSET(0x179673A0)
#define BBDBABJLIIB_EPPDLCBGEOK_OFFSET UNITYSDK_OFFSET(0x17965BC0)
#define BBDBABJLIIB_CJMCINADHHB_OFFSET UNITYSDK_OFFSET(0x17965C10)
#define BBDBABJLIIB_GEDMLJGBIIN_OFFSET UNITYSDK_OFFSET(0x17965C60)
#define BBDBABJLIIB_GCHGNCPHFEE_OFFSET UNITYSDK_OFFSET(0x17965CB0)
#define BBDBABJLIIB_COHNEGMJGBE_OFFSET UNITYSDK_OFFSET(0x17965D00)
#define BBDBABJLIIB_AOAPENNHGJH_OFFSET UNITYSDK_OFFSET(0x17965D50)
#define BBDBABJLIIB_JBMJOJOEFLC_OFFSET UNITYSDK_OFFSET(0x17965DA0)
#define BBDBABJLIIB_GET_ENDBLACKCLOSEDELAYTIME_OFFSET UNITYSDK_OFFSET(0x17965DF0)
#define BBDBABJLIIB_SET_ENDBLACKCLOSEDELAYTIME_OFFSET UNITYSDK_OFFSET(0x17965E00)
#define BBDBABJLIIB_GET_ENDMASKTALKSENTENCEID_OFFSET UNITYSDK_OFFSET(0x17965E10)
#define BBDBABJLIIB_SET_ENDMASKTALKSENTENCEID_OFFSET UNITYSDK_OFFSET(0x17965E20)
#define BBDBABJLIIB_LIJJCKLMDMO_OFFSET UNITYSDK_OFFSET(0x17965E30)
#define BBDBABJLIIB_IDDENENGCPK_OFFSET UNITYSDK_OFFSET(0x17965F00)
#define BBDBABJLIIB_MPDGBLFIGEE_OFFSET UNITYSDK_OFFSET(0x17966120)
#define BBDBABJLIIB_DDJHJJKNNDK_OFFSET UNITYSDK_OFFSET(0x17966270)
#define BBDBABJLIIB_OINACMELBHL_OFFSET UNITYSDK_OFFSET(0x17966200)
#define BBDBABJLIIB_EIDAGEFKFLK_OFFSET UNITYSDK_OFFSET(0x179662E0)
#define BBDBABJLIIB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17966350)
#define BBDBABJLIIB_NMJKFCLMIHO_OFFSET UNITYSDK_OFFSET(0x179665D0)
#define BBDBABJLIIB_GFALNCOMDMF_OFFSET UNITYSDK_OFFSET(0x179667E0)
#define BBDBABJLIIB_PPMKBOHDHNK_OFFSET UNITYSDK_OFFSET(0x17966A10)
#define BBDBABJLIIB_HGBNMLKLGMC_OFFSET UNITYSDK_OFFSET(0x17966C40)
#define BBDBABJLIIB_KNNDJONIAFD_OFFSET UNITYSDK_OFFSET(0x17966E70)
#define BBDBABJLIIB_EHBLEFLDGMK_OFFSET UNITYSDK_OFFSET(0x179670A0)

namespace offsets {
struct BBDBABJLIIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55850u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIJKLDEPEEJ = 0x10u;
    static constexpr ::std::size_t kField_OKABMMEBPHE = 0x18u;
    static constexpr ::std::size_t kField_NBPMENAIAPC = 0x20u;
    static constexpr ::std::size_t kField_HMBOFKOIBFG = 0x28u;
    static constexpr ::std::size_t kField_OGIICLPEECP = 0x30u;
    static constexpr ::std::size_t kField_HDLGKCHPMPP = 0x38u;
    static constexpr ::std::size_t kField_HAKFLEJNHCG = 0x40u;
    static constexpr ::std::size_t kField_HILHFKIDEMJ = 0x48u;
    static constexpr ::std::size_t kField_MMNCMNKAHIN = 0x50u;
    static constexpr ::std::size_t kField_m_EndBlackCloseDelayTime_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_BALBCKJGOKC = 0x5Cu;
    static constexpr ::std::size_t kField_DNGFHOEACBI = 0x60u;
    static constexpr ::std::size_t kField_JGEMAMGFABJ = 0x64u;
    static constexpr ::std::size_t kField_HLEKAACPFHP = 0x68u;
    static constexpr ::std::size_t kField_HNPDLANHONH = 0x6Cu;
    static constexpr ::std::size_t kField_m_EndMaskTalkSentenceID_k_u_BackingField = 0x70u;
    static constexpr ::std::uint32_t kStatic_IFJGFIBCIGO = 0x10550u;
    static constexpr ::std::uint32_t kStatic_KLDAKHELOLK = 0x10554u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179672D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x179673A0u;
    static constexpr ::std::uintptr_t kRva_EPPDLCBGEOK = 0x17965BC0u;
    static constexpr ::std::uintptr_t kRva_CJMCINADHHB = 0x17965C10u;
    static constexpr ::std::uintptr_t kRva_GEDMLJGBIIN = 0x17965C60u;
    static constexpr ::std::uintptr_t kRva_GCHGNCPHFEE = 0x17965CB0u;
    static constexpr ::std::uintptr_t kRva_COHNEGMJGBE = 0x17965D00u;
    static constexpr ::std::uintptr_t kRva_AOAPENNHGJH = 0x17965D50u;
    static constexpr ::std::uintptr_t kRva_JBMJOJOEFLC = 0x17965DA0u;
    static constexpr ::std::uintptr_t kRva_get_EndBlackCloseDelayTime = 0x17965DF0u;
    static constexpr ::std::uintptr_t kRva_set_EndBlackCloseDelayTime = 0x17965E00u;
    static constexpr ::std::uintptr_t kRva_get_EndMaskTalkSentenceID = 0x17965E10u;
    static constexpr ::std::uintptr_t kRva_set_EndMaskTalkSentenceID = 0x17965E20u;
    static constexpr ::std::uintptr_t kRva_LIJJCKLMDMO = 0x17965E30u;
    static constexpr ::std::uintptr_t kRva_IDDENENGCPK = 0x17965F00u;
    static constexpr ::std::uintptr_t kRva_MPDGBLFIGEE = 0x17966120u;
    static constexpr ::std::uintptr_t kRva_DDJHJJKNNDK = 0x17966270u;
    static constexpr ::std::uintptr_t kRva_OINACMELBHL = 0x17966200u;
    static constexpr ::std::uintptr_t kRva_EIDAGEFKFLK = 0x179662E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17966350u;
    static constexpr ::std::uintptr_t kRva_NMJKFCLMIHO = 0x179665D0u;
    static constexpr ::std::uintptr_t kRva_GFALNCOMDMF = 0x179667E0u;
    static constexpr ::std::uintptr_t kRva_PPMKBOHDHNK = 0x17966A10u;
    static constexpr ::std::uintptr_t kRva_HGBNMLKLGMC = 0x17966C40u;
    static constexpr ::std::uintptr_t kRva_KNNDJONIAFD = 0x17966E70u;
    static constexpr ::std::uintptr_t kRva_EHBLEFLDGMK = 0x179670A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBDBABJLIIB_TypeDefinitionIndex = 55850u;
#pragma pack(push, 1)
class BBDBABJLIIB : public ::Il2CppObject {
public:
    ::Il2CppObject* FIJKLDEPEEJ; // 0x10
    ::Il2CppObject* OKABMMEBPHE; // 0x18
    ::Il2CppObject* NBPMENAIAPC; // 0x20
    ::System::String* HMBOFKOIBFG; // 0x28
    ::System::String* OGIICLPEECP; // 0x30
    ::Il2CppObject* HDLGKCHPMPP; // 0x38
    ::Il2CppObject* HAKFLEJNHCG; // 0x40
    ::Il2CppObject* HILHFKIDEMJ; // 0x48
    ::Il2CppObject* MMNCMNKAHIN; // 0x50
    ::System::Single m_EndBlackCloseDelayTime_k_u_BackingField; // 0x58
    ::System::Boolean BALBCKJGOKC; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::RPG::GameCore::ELevelPerformanceType DNGFHOEACBI; // 0x60
    ::RPG::GameCore::PerformanceChangePlayerType JGEMAMGFABJ; // 0x64
    ::RPG::GameCore::PerformanceSkipType HLEKAACPFHP; // 0x68
    ::System::UInt32 HNPDLANHONH; // 0x6C
    ::System::UInt32 m_EndMaskTalkSentenceID_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_IFJGFIBCIGO() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BBDBABJLIIB_TypeDefinitionIndex, 0x10550u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_KLDAKHELOLK() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(BBDBABJLIIB_TypeDefinitionIndex, 0x10554u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179672D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x179673A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EPPDLCBGEOK = ::RPG::GameCore::StoryBlackType (*)(void*, const ::MethodInfo*);
    struct Hook_EPPDLCBGEOK { static constexpr ::std::uintptr_t rva = 0x17965BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPPDLCBGEOK"; using Fn = Fn_EPPDLCBGEOK; };
    ::RPG::GameCore::StoryBlackType EPPDLCBGEOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_EPPDLCBGEOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StoryBlackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_EPPDLCBGEOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJMCINADHHB = ::RPG::GameCore::StoryBlackType (*)(void*, const ::MethodInfo*);
    struct Hook_CJMCINADHHB { static constexpr ::std::uintptr_t rva = 0x17965C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJMCINADHHB"; using Fn = Fn_CJMCINADHHB; };
    ::RPG::GameCore::StoryBlackType CJMCINADHHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_CJMCINADHHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StoryBlackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_CJMCINADHHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEDMLJGBIIN = ::RPG::GameCore::ScreenTransferType (*)(void*, const ::MethodInfo*);
    struct Hook_GEDMLJGBIIN { static constexpr ::std::uintptr_t rva = 0x17965C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDMLJGBIIN"; using Fn = Fn_GEDMLJGBIIN; };
    ::RPG::GameCore::ScreenTransferType GEDMLJGBIIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_GEDMLJGBIIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ScreenTransferType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_GEDMLJGBIIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCHGNCPHFEE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCHGNCPHFEE { static constexpr ::std::uintptr_t rva = 0x17965CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCHGNCPHFEE"; using Fn = Fn_GCHGNCPHFEE; };
    ::System::Boolean GCHGNCPHFEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_GCHGNCPHFEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_GCHGNCPHFEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COHNEGMJGBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_COHNEGMJGBE { static constexpr ::std::uintptr_t rva = 0x17965D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHNEGMJGBE"; using Fn = Fn_COHNEGMJGBE; };
    ::System::Boolean COHNEGMJGBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_COHNEGMJGBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_COHNEGMJGBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOAPENNHGJH = ::RPG::GameCore::CustomScreenTransferType (*)(void*, const ::MethodInfo*);
    struct Hook_AOAPENNHGJH { static constexpr ::std::uintptr_t rva = 0x17965D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOAPENNHGJH"; using Fn = Fn_AOAPENNHGJH; };
    ::RPG::GameCore::CustomScreenTransferType AOAPENNHGJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_AOAPENNHGJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CustomScreenTransferType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_AOAPENNHGJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBMJOJOEFLC = ::RPG::GameCore::CustomScreenTransferType (*)(void*, const ::MethodInfo*);
    struct Hook_JBMJOJOEFLC { static constexpr ::std::uintptr_t rva = 0x17965DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMJOJOEFLC"; using Fn = Fn_JBMJOJOEFLC; };
    ::RPG::GameCore::CustomScreenTransferType JBMJOJOEFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_JBMJOJOEFLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CustomScreenTransferType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_JBMJOJOEFLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndBlackCloseDelayTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndBlackCloseDelayTime { static constexpr ::std::uintptr_t rva = 0x17965DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndBlackCloseDelayTime"; using Fn = Fn_get_EndBlackCloseDelayTime; };
    ::System::Single get_EndBlackCloseDelayTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_GET_ENDBLACKCLOSEDELAYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_GET_ENDBLACKCLOSEDELAYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndBlackCloseDelayTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EndBlackCloseDelayTime { static constexpr ::std::uintptr_t rva = 0x17965E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndBlackCloseDelayTime"; using Fn = Fn_set_EndBlackCloseDelayTime; };
    ::System::Void set_EndBlackCloseDelayTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_SET_ENDBLACKCLOSEDELAYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_SET_ENDBLACKCLOSEDELAYTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndMaskTalkSentenceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndMaskTalkSentenceID { static constexpr ::std::uintptr_t rva = 0x17965E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndMaskTalkSentenceID"; using Fn = Fn_get_EndMaskTalkSentenceID; };
    ::System::UInt32 get_EndMaskTalkSentenceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_GET_ENDMASKTALKSENTENCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_GET_ENDMASKTALKSENTENCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndMaskTalkSentenceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EndMaskTalkSentenceID { static constexpr ::std::uintptr_t rva = 0x17965E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndMaskTalkSentenceID"; using Fn = Fn_set_EndMaskTalkSentenceID; };
    ::System::Void set_EndMaskTalkSentenceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_SET_ENDMASKTALKSENTENCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_SET_ENDMASKTALKSENTENCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIJJCKLMDMO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LIJJCKLMDMO { static constexpr ::std::uintptr_t rva = 0x17965E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIJJCKLMDMO"; using Fn = Fn_LIJJCKLMDMO; };
    ::System::Boolean LIJJCKLMDMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_LIJJCKLMDMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_LIJJCKLMDMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDDENENGCPK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IDDENENGCPK { static constexpr ::std::uintptr_t rva = 0x17965F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDDENENGCPK"; using Fn = Fn_IDDENENGCPK; };
    ::System::Boolean IDDENENGCPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_IDDENENGCPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_IDDENENGCPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPDGBLFIGEE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MPDGBLFIGEE { static constexpr ::std::uintptr_t rva = 0x17966120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDGBLFIGEE"; using Fn = Fn_MPDGBLFIGEE; };
    ::System::Boolean MPDGBLFIGEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_MPDGBLFIGEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_MPDGBLFIGEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDJHJJKNNDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DDJHJJKNNDK { static constexpr ::std::uintptr_t rva = 0x17966270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDJHJJKNNDK"; using Fn = Fn_DDJHJJKNNDK; };
    ::System::Boolean DDJHJJKNNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_DDJHJJKNNDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_DDJHJJKNNDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OINACMELBHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OINACMELBHL { static constexpr ::std::uintptr_t rva = 0x17966200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINACMELBHL"; using Fn = Fn_OINACMELBHL; };
    ::System::Boolean OINACMELBHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_OINACMELBHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_OINACMELBHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIDAGEFKFLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIDAGEFKFLK { static constexpr ::std::uintptr_t rva = 0x179662E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDAGEFKFLK"; using Fn = Fn_EIDAGEFKFLK; };
    ::System::Void EIDAGEFKFLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_EIDAGEFKFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_EIDAGEFKFLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BBDBABJLIIB* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17966350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BBDBABJLIIB* BPLPBPMEODA(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBDBABJLIIB* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NMJKFCLMIHO = ::BBDBABJLIIB* (*)(::RPG::GameCore::ELevelPerformanceType, ::System::String*, const ::MethodInfo*);
    struct Hook_NMJKFCLMIHO { static constexpr ::std::uintptr_t rva = 0x179665D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJKFCLMIHO"; using Fn = Fn_NMJKFCLMIHO; };
    static ::BBDBABJLIIB* NMJKFCLMIHO(::RPG::GameCore::ELevelPerformanceType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_NMJKFCLMIHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBDBABJLIIB* (*)(::RPG::GameCore::ELevelPerformanceType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_NMJKFCLMIHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFALNCOMDMF = ::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceARow*, const ::MethodInfo*);
    struct Hook_GFALNCOMDMF { static constexpr ::std::uintptr_t rva = 0x179667E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFALNCOMDMF"; using Fn = Fn_GFALNCOMDMF; };
    static ::BBDBABJLIIB* GFALNCOMDMF(::RPG::GameCore::PerformanceARow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_GFALNCOMDMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceARow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_GFALNCOMDMF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PPMKBOHDHNK = ::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceCRow*, const ::MethodInfo*);
    struct Hook_PPMKBOHDHNK { static constexpr ::std::uintptr_t rva = 0x17966A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMKBOHDHNK"; using Fn = Fn_PPMKBOHDHNK; };
    static ::BBDBABJLIIB* PPMKBOHDHNK(::RPG::GameCore::PerformanceCRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_PPMKBOHDHNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceCRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_PPMKBOHDHNK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGBNMLKLGMC = ::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceDRow*, const ::MethodInfo*);
    struct Hook_HGBNMLKLGMC { static constexpr ::std::uintptr_t rva = 0x17966C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBNMLKLGMC"; using Fn = Fn_HGBNMLKLGMC; };
    static ::BBDBABJLIIB* HGBNMLKLGMC(::RPG::GameCore::PerformanceDRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_HGBNMLKLGMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceDRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_HGBNMLKLGMC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNNDJONIAFD = ::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceERow*, const ::MethodInfo*);
    struct Hook_KNNDJONIAFD { static constexpr ::std::uintptr_t rva = 0x17966E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNNDJONIAFD"; using Fn = Fn_KNNDJONIAFD; };
    static ::BBDBABJLIIB* KNNDJONIAFD(::RPG::GameCore::PerformanceERow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_KNNDJONIAFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceERow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_KNNDJONIAFD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHBLEFLDGMK = ::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceVideoRow*, const ::MethodInfo*);
    struct Hook_EHBLEFLDGMK { static constexpr ::std::uintptr_t rva = 0x179670A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHBLEFLDGMK"; using Fn = Fn_EHBLEFLDGMK; };
    static ::BBDBABJLIIB* EHBLEFLDGMK(::RPG::GameCore::PerformanceVideoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDBABJLIIB_EHBLEFLDGMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBDBABJLIIB* (*)(::RPG::GameCore::PerformanceVideoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDBABJLIIB_EHBLEFLDGMK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBDBABJLIIB) == 0x78, "BBDBABJLIIB size mismatch");
static_assert(offsetof(BBDBABJLIIB, FIJKLDEPEEJ) == 0x10, "BBDBABJLIIB.FIJKLDEPEEJ offset mismatch");
static_assert(offsetof(BBDBABJLIIB, OKABMMEBPHE) == 0x18, "BBDBABJLIIB.OKABMMEBPHE offset mismatch");
static_assert(offsetof(BBDBABJLIIB, NBPMENAIAPC) == 0x20, "BBDBABJLIIB.NBPMENAIAPC offset mismatch");
static_assert(offsetof(BBDBABJLIIB, HMBOFKOIBFG) == 0x28, "BBDBABJLIIB.HMBOFKOIBFG offset mismatch");
static_assert(offsetof(BBDBABJLIIB, OGIICLPEECP) == 0x30, "BBDBABJLIIB.OGIICLPEECP offset mismatch");
static_assert(offsetof(BBDBABJLIIB, HDLGKCHPMPP) == 0x38, "BBDBABJLIIB.HDLGKCHPMPP offset mismatch");
static_assert(offsetof(BBDBABJLIIB, HAKFLEJNHCG) == 0x40, "BBDBABJLIIB.HAKFLEJNHCG offset mismatch");
static_assert(offsetof(BBDBABJLIIB, HILHFKIDEMJ) == 0x48, "BBDBABJLIIB.HILHFKIDEMJ offset mismatch");
static_assert(offsetof(BBDBABJLIIB, MMNCMNKAHIN) == 0x50, "BBDBABJLIIB.MMNCMNKAHIN offset mismatch");
static_assert(offsetof(BBDBABJLIIB, m_EndBlackCloseDelayTime_k_u_BackingField) == 0x58, "BBDBABJLIIB.m_EndBlackCloseDelayTime_k_u_BackingField offset mismatch");
static_assert(offsetof(BBDBABJLIIB, BALBCKJGOKC) == 0x5C, "BBDBABJLIIB.BALBCKJGOKC offset mismatch");
static_assert(offsetof(BBDBABJLIIB, DNGFHOEACBI) == 0x60, "BBDBABJLIIB.DNGFHOEACBI offset mismatch");
static_assert(offsetof(BBDBABJLIIB, JGEMAMGFABJ) == 0x64, "BBDBABJLIIB.JGEMAMGFABJ offset mismatch");
static_assert(offsetof(BBDBABJLIIB, HLEKAACPFHP) == 0x68, "BBDBABJLIIB.HLEKAACPFHP offset mismatch");
static_assert(offsetof(BBDBABJLIIB, HNPDLANHONH) == 0x6C, "BBDBABJLIIB.HNPDLANHONH offset mismatch");
static_assert(offsetof(BBDBABJLIIB, m_EndMaskTalkSentenceID_k_u_BackingField) == 0x70, "BBDBABJLIIB.m_EndMaskTalkSentenceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
