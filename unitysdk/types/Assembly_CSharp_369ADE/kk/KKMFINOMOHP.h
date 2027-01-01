#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKMFINOMOHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC41D1B0)
#define KKMFINOMOHP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC41D240)
#define KKMFINOMOHP_TICK_OFFSET UNITYSDK_OFFSET(0xC41D440)
#define KKMFINOMOHP_FHBIHDJHGGO_OFFSET UNITYSDK_OFFSET(0xC41D4B0)
#define KKMFINOMOHP_DOCCLCPLBLO_OFFSET UNITYSDK_OFFSET(0xC41D680)
#define KKMFINOMOHP_CPCEGGCABHE_OFFSET UNITYSDK_OFFSET(0xC41D980)
#define KKMFINOMOHP_EKDENEOMGHH_OFFSET UNITYSDK_OFFSET(0xC41DA40)
#define KKMFINOMOHP_BCKAHADGFKC_OFFSET UNITYSDK_OFFSET(0xC41DBB0)
#define KKMFINOMOHP_GOIGCJADMNB_OFFSET UNITYSDK_OFFSET(0xC41E230)
#define KKMFINOMOHP_LBDOPEBNGBI_OFFSET UNITYSDK_OFFSET(0xC41E3F0)
#define KKMFINOMOHP_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xC41E5A0)
#define KKMFINOMOHP_LBDFKKOIGKA_OFFSET UNITYSDK_OFFSET(0xC41D8F0)
#define KKMFINOMOHP_CMNAMLHNMIK_OFFSET UNITYSDK_OFFSET(0xC41E7C0)
#define KKMFINOMOHP_EPDCBJOOMDI_OFFSET UNITYSDK_OFFSET(0xC41DE60)
#define KKMFINOMOHP_NNBKKMGFLLF_OFFSET UNITYSDK_OFFSET(0xC41D620)
#define KKMFINOMOHP_OFDEKKCMGJD_OFFSET UNITYSDK_OFFSET(0xC41DEE0)

namespace offsets {
struct KKMFINOMOHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63232u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODCFPDHDKNB = 0x10u;
    static constexpr ::std::size_t kField_HNMOJBHHDCB = 0x18u;
    static constexpr ::std::size_t kField_DDDLPDOKLMO = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_POMDJKCJGON = 0x38u;
    static constexpr ::std::size_t kField_JPCPACEEIIA = 0x40u;
    static constexpr ::std::size_t kField_MKMOICHFCGH = 0x48u;
    static constexpr ::std::size_t kField_JAFJBPGEJAF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC41D1B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC41D240u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC41D440u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_FHBIHDJHGGO = 0xC41D4B0u;
    static constexpr ::std::uintptr_t kRva_DOCCLCPLBLO = 0xC41D680u;
    static constexpr ::std::uintptr_t kRva_CPCEGGCABHE = 0xC41D980u;
    static constexpr ::std::uintptr_t kRva_EKDENEOMGHH = 0xC41DA40u;
    static constexpr ::std::uintptr_t kRva_BCKAHADGFKC = 0xC41DBB0u;
    static constexpr ::std::uintptr_t kRva_GOIGCJADMNB = 0xC41E230u;
    static constexpr ::std::uintptr_t kRva_LBDOPEBNGBI = 0xC41E3F0u;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0xC41E5A0u;
    static constexpr ::std::uintptr_t kRva_LBDFKKOIGKA = 0xC41D8F0u;
    static constexpr ::std::uintptr_t kRva_CMNAMLHNMIK = 0xC41E7C0u;
    static constexpr ::std::uintptr_t kRva_EPDCBJOOMDI = 0xC41DE60u;
    static constexpr ::std::uintptr_t kRva_NNBKKMGFLLF = 0xC41D620u;
    static constexpr ::std::uintptr_t kRva_OFDEKKCMGJD = 0xC41DEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKMFINOMOHP_TypeDefinitionIndex = 63232u;
#pragma pack(push, 1)
class KKMFINOMOHP : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* ODCFPDHDKNB; // 0x10
    ::Il2CppObject* HNMOJBHHDCB; // 0x18
    ::KDJNAAOFMMJ* DDDLPDOKLMO; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::DebateTestimonySetting* IGHAHBNLIJA; // 0x30
    ::BGDGNJBCMBE* POMDJKCJGON; // 0x38
    ::RPG::Client::TalkDebateUIControlData* JPCPACEEIIA; // 0x40
    ::RPG::GameCore::SelectMissionItem* MKMOICHFCGH; // 0x48
    ::System::Boolean JAFJBPGEJAF; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DebateTestimonySetting*, ::RPG::GameCore::TaskContext*, ::BGDGNJBCMBE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC41D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DebateTestimonySetting* a1, ::RPG::GameCore::TaskContext* a2, ::BGDGNJBCMBE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DebateTestimonySetting*, ::RPG::GameCore::TaskContext*, ::BGDGNJBCMBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC41D240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC41D440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FHBIHDJHGGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHBIHDJHGGO { static constexpr ::std::uintptr_t rva = 0xC41D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBIHDJHGGO"; using Fn = Fn_FHBIHDJHGGO; };
    ::System::Void FHBIHDJHGGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_FHBIHDJHGGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_FHBIHDJHGGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOCCLCPLBLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOCCLCPLBLO { static constexpr ::std::uintptr_t rva = 0xC41D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCCLCPLBLO"; using Fn = Fn_DOCCLCPLBLO; };
    ::System::Void DOCCLCPLBLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_DOCCLCPLBLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_DOCCLCPLBLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPCEGGCABHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPCEGGCABHE { static constexpr ::std::uintptr_t rva = 0xC41D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPCEGGCABHE"; using Fn = Fn_CPCEGGCABHE; };
    ::System::Boolean CPCEGGCABHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_CPCEGGCABHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_CPCEGGCABHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKDENEOMGHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKDENEOMGHH { static constexpr ::std::uintptr_t rva = 0xC41DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDENEOMGHH"; using Fn = Fn_EKDENEOMGHH; };
    ::System::Void EKDENEOMGHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_EKDENEOMGHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_EKDENEOMGHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCKAHADGFKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCKAHADGFKC { static constexpr ::std::uintptr_t rva = 0xC41DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKAHADGFKC"; using Fn = Fn_BCKAHADGFKC; };
    ::System::Void BCKAHADGFKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_BCKAHADGFKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_BCKAHADGFKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOIGCJADMNB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GOIGCJADMNB { static constexpr ::std::uintptr_t rva = 0xC41E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIGCJADMNB"; using Fn = Fn_GOIGCJADMNB; };
    ::System::Void GOIGCJADMNB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_GOIGCJADMNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_GOIGCJADMNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDOPEBNGBI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBDOPEBNGBI { static constexpr ::std::uintptr_t rva = 0xC41E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDOPEBNGBI"; using Fn = Fn_LBDOPEBNGBI; };
    ::System::Void LBDOPEBNGBI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_LBDOPEBNGBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_LBDOPEBNGBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0xC41E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBDFKKOIGKA = ::RPG::GameCore::SelectMissionItem* (*)(void*, const ::MethodInfo*);
    struct Hook_LBDFKKOIGKA { static constexpr ::std::uintptr_t rva = 0xC41D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDFKKOIGKA"; using Fn = Fn_LBDFKKOIGKA; };
    ::RPG::GameCore::SelectMissionItem* LBDFKKOIGKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_LBDFKKOIGKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SelectMissionItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_LBDFKKOIGKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMNAMLHNMIK = ::RPG::GameCore::SelectMissionItem* (*)(void*, const ::MethodInfo*);
    struct Hook_CMNAMLHNMIK { static constexpr ::std::uintptr_t rva = 0xC41E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMNAMLHNMIK"; using Fn = Fn_CMNAMLHNMIK; };
    ::RPG::GameCore::SelectMissionItem* CMNAMLHNMIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_CMNAMLHNMIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SelectMissionItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_CMNAMLHNMIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPDCBJOOMDI = ::RPG::Client::TalkDebateUIControlData* (*)(void*, const ::MethodInfo*);
    struct Hook_EPDCBJOOMDI { static constexpr ::std::uintptr_t rva = 0xC41DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDCBJOOMDI"; using Fn = Fn_EPDCBJOOMDI; };
    ::RPG::Client::TalkDebateUIControlData* EPDCBJOOMDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_EPDCBJOOMDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkDebateUIControlData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_EPDCBJOOMDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNBKKMGFLLF = ::RPG::Client::TalkDebateUIControlData* (*)(void*, const ::MethodInfo*);
    struct Hook_NNBKKMGFLLF { static constexpr ::std::uintptr_t rva = 0xC41D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBKKMGFLLF"; using Fn = Fn_NNBKKMGFLLF; };
    ::RPG::Client::TalkDebateUIControlData* NNBKKMGFLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_NNBKKMGFLLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkDebateUIControlData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_NNBKKMGFLLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFDEKKCMGJD = ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OFDEKKCMGJD { static constexpr ::std::uintptr_t rva = 0xC41DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDEKKCMGJD"; using Fn = Fn_OFDEKKCMGJD; };
    ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* OFDEKKCMGJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKMFINOMOHP_OFDEKKCMGJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKMFINOMOHP_OFDEKKCMGJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKMFINOMOHP) == 0x58, "KKMFINOMOHP size mismatch");
static_assert(offsetof(KKMFINOMOHP, ODCFPDHDKNB) == 0x10, "KKMFINOMOHP.ODCFPDHDKNB offset mismatch");
static_assert(offsetof(KKMFINOMOHP, HNMOJBHHDCB) == 0x18, "KKMFINOMOHP.HNMOJBHHDCB offset mismatch");
static_assert(offsetof(KKMFINOMOHP, DDDLPDOKLMO) == 0x20, "KKMFINOMOHP.DDDLPDOKLMO offset mismatch");
static_assert(offsetof(KKMFINOMOHP, DDDNLILNMKA) == 0x28, "KKMFINOMOHP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KKMFINOMOHP, IGHAHBNLIJA) == 0x30, "KKMFINOMOHP.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KKMFINOMOHP, POMDJKCJGON) == 0x38, "KKMFINOMOHP.POMDJKCJGON offset mismatch");
static_assert(offsetof(KKMFINOMOHP, JPCPACEEIIA) == 0x40, "KKMFINOMOHP.JPCPACEEIIA offset mismatch");
static_assert(offsetof(KKMFINOMOHP, MKMOICHFCGH) == 0x48, "KKMFINOMOHP.MKMOICHFCGH offset mismatch");
static_assert(offsetof(KKMFINOMOHP, JAFJBPGEJAF) == 0x50, "KKMFINOMOHP.JAFJBPGEJAF offset mismatch");
UNITYSDK_DIAG_POP
