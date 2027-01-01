#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNAECHOBOCB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD36E60)
#define NNAECHOBOCB_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCD36E70)
#define NNAECHOBOCB_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xCD376A0)
#define NNAECHOBOCB_PDAHICENDBN_OFFSET UNITYSDK_OFFSET(0xCD37B10)
#define NNAECHOBOCB_GKFPBCIDGHB_OFFSET UNITYSDK_OFFSET(0xCD36F40)
#define NNAECHOBOCB_FBFFPICAGMN_OFFSET UNITYSDK_OFFSET(0xCD37770)
#define NNAECHOBOCB_EJPBHNNNGKM_OFFSET UNITYSDK_OFFSET(0xCD38230)
#define NNAECHOBOCB_EMCMJKDOGPF_OFFSET UNITYSDK_OFFSET(0xCD37230)
#define NNAECHOBOCB_PNDDGEKOBFL_OFFSET UNITYSDK_OFFSET(0xCD38790)
#define NNAECHOBOCB_AKOMDDGICII_OFFSET UNITYSDK_OFFSET(0xCD38BA0)
#define NNAECHOBOCB_GBDFPFHOPCC_OFFSET UNITYSDK_OFFSET(0xCD39460)
#define NNAECHOBOCB_JFKBJFCDGKI_OFFSET UNITYSDK_OFFSET(0xCD38AB0)
#define NNAECHOBOCB_FHOPEKEOGPB_OFFSET UNITYSDK_OFFSET(0xCD38530)
#define NNAECHOBOCB_BDPPIJDKPAH_OFFSET UNITYSDK_OFFSET(0xCD37E70)
#define NNAECHOBOCB_MGIEHNLBGCE_OFFSET UNITYSDK_OFFSET(0xCD37D90)
#define NNAECHOBOCB_NCCOGCKIFPL_OFFSET UNITYSDK_OFFSET(0xCD39350)
#define NNAECHOBOCB_HNPGBGCHIPG_OFFSET UNITYSDK_OFFSET(0xCD389A0)
#define NNAECHOBOCB_JFOHIBGADEC_OFFSET UNITYSDK_OFFSET(0xCD385A0)
#define NNAECHOBOCB_JAFMKBFANHK_OFFSET UNITYSDK_OFFSET(0xCD38680)
#define NNAECHOBOCB_MMPLJOJAKAP_OFFSET UNITYSDK_OFFSET(0xCD39580)

namespace offsets {
struct NNAECHOBOCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80740u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGPHKJOECHD = 0x10u;
    static constexpr ::std::size_t kField_BFGNCNDCJKK = 0x18u;
    static constexpr ::std::size_t kField_IDPAOBIODJF = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::size_t kField_EJPCMDDGABL = 0x38u;
    static constexpr ::std::size_t kField_JKHJLIIFCEM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD36E60u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xCD36E70u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xCD376A0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_PDAHICENDBN = 0xCD37B10u;
    static constexpr ::std::uintptr_t kRva_GKFPBCIDGHB = 0xCD36F40u;
    static constexpr ::std::uintptr_t kRva_FBFFPICAGMN = 0xCD37770u;
    static constexpr ::std::uintptr_t kRva_EJPBHNNNGKM = 0xCD38230u;
    static constexpr ::std::uintptr_t kRva_EMCMJKDOGPF = 0xCD37230u;
    static constexpr ::std::uintptr_t kRva_PNDDGEKOBFL = 0xCD38790u;
    static constexpr ::std::uintptr_t kRva_AKOMDDGICII = 0xCD38BA0u;
    static constexpr ::std::uintptr_t kRva_GBDFPFHOPCC = 0xCD39460u;
    static constexpr ::std::uintptr_t kRva_JFKBJFCDGKI = 0xCD38AB0u;
    static constexpr ::std::uintptr_t kRva_FHOPEKEOGPB = 0xCD38530u;
    static constexpr ::std::uintptr_t kRva_BDPPIJDKPAH = 0xCD37E70u;
    static constexpr ::std::uintptr_t kRva_MGIEHNLBGCE = 0xCD37D90u;
    static constexpr ::std::uintptr_t kRva_NCCOGCKIFPL = 0xCD39350u;
    static constexpr ::std::uintptr_t kRva_HNPGBGCHIPG = 0xCD389A0u;
    static constexpr ::std::uintptr_t kRva_JFOHIBGADEC = 0xCD385A0u;
    static constexpr ::std::uintptr_t kRva_JAFMKBFANHK = 0xCD38680u;
    static constexpr ::std::uintptr_t kRva_MMPLJOJAKAP = 0xCD39580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNAECHOBOCB_TypeDefinitionIndex = 80740u;
#pragma pack(push, 1)
class NNAECHOBOCB : public ::Il2CppObject {
public:
    ::Il2CppObject* CGPHKJOECHD; // 0x10
    ::Il2CppObject* BFGNCNDCJKK; // 0x18
    ::Il2CppObject* IDPAOBIODJF; // 0x20
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x28
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x30
    ::Il2CppObject* EJPCMDDGABL; // 0x38
    ::System::Single JKHJLIIFCEM; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD36E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xCD36E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xCD376A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PDAHICENDBN = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::Il2CppObject*, ::BIDDFDEAEGB*, ::BOJKDLCIJCN*, const ::MethodInfo*);
    struct Hook_PDAHICENDBN { static constexpr ::std::uintptr_t rva = 0xCD37B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAHICENDBN"; using Fn = Fn_PDAHICENDBN; };
    ::System::Void PDAHICENDBN(::System::String* a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::BIDDFDEAEGB* a4, ::BOJKDLCIJCN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_PDAHICENDBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::Il2CppObject*, ::BIDDFDEAEGB*, ::BOJKDLCIJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_PDAHICENDBN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GKFPBCIDGHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKFPBCIDGHB { static constexpr ::std::uintptr_t rva = 0xCD36F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKFPBCIDGHB"; using Fn = Fn_GKFPBCIDGHB; };
    ::System::Void GKFPBCIDGHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_GKFPBCIDGHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_GKFPBCIDGHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBFFPICAGMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBFFPICAGMN { static constexpr ::std::uintptr_t rva = 0xCD37770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBFFPICAGMN"; using Fn = Fn_FBFFPICAGMN; };
    ::System::Void FBFFPICAGMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_FBFFPICAGMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_FBFFPICAGMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJPBHNNNGKM = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_EJPBHNNNGKM { static constexpr ::std::uintptr_t rva = 0xCD38230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPBHNNNGKM"; using Fn = Fn_EJPBHNNNGKM; };
    ::System::Void EJPBHNNNGKM(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_EJPBHNNNGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_EJPBHNNNGKM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMCMJKDOGPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMCMJKDOGPF { static constexpr ::std::uintptr_t rva = 0xCD37230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCMJKDOGPF"; using Fn = Fn_EMCMJKDOGPF; };
    ::System::Void EMCMJKDOGPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_EMCMJKDOGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_EMCMJKDOGPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNDDGEKOBFL = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_PNDDGEKOBFL { static constexpr ::std::uintptr_t rva = 0xCD38790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNDDGEKOBFL"; using Fn = Fn_PNDDGEKOBFL; };
    ::System::Void PNDDGEKOBFL(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_PNDDGEKOBFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_PNDDGEKOBFL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKOMDDGICII = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_AKOMDDGICII { static constexpr ::std::uintptr_t rva = 0xCD38BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOMDDGICII"; using Fn = Fn_AKOMDDGICII; };
    ::System::Void AKOMDDGICII(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_AKOMDDGICII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_AKOMDDGICII_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBDFPFHOPCC = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimPuzzleChallengeRow*, const ::MethodInfo*);
    struct Hook_GBDFPFHOPCC { static constexpr ::std::uintptr_t rva = 0xCD39460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBDFPFHOPCC"; using Fn = Fn_GBDFPFHOPCC; };
    ::System::Void GBDFPFHOPCC(::RPG::GameCore::FiveDimPuzzleChallengeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_GBDFPFHOPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimPuzzleChallengeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_GBDFPFHOPCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFKBJFCDGKI = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimPuzzleChallengeRow*, const ::MethodInfo*);
    struct Hook_JFKBJFCDGKI { static constexpr ::std::uintptr_t rva = 0xCD38AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFKBJFCDGKI"; using Fn = Fn_JFKBJFCDGKI; };
    ::System::Void JFKBJFCDGKI(::RPG::GameCore::FiveDimPuzzleChallengeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_JFKBJFCDGKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimPuzzleChallengeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_JFKBJFCDGKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHOPEKEOGPB = ::RPG::GameCore::FiveDimPuzzleChallengeRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHOPEKEOGPB { static constexpr ::std::uintptr_t rva = 0xCD38530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOPEKEOGPB"; using Fn = Fn_FHOPEKEOGPB; };
    ::RPG::GameCore::FiveDimPuzzleChallengeRow* FHOPEKEOGPB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_FHOPEKEOGPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimPuzzleChallengeRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_FHOPEKEOGPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDPPIJDKPAH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BDPPIJDKPAH { static constexpr ::std::uintptr_t rva = 0xCD37E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDPPIJDKPAH"; using Fn = Fn_BDPPIJDKPAH; };
    ::Il2CppObject* BDPPIJDKPAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_BDPPIJDKPAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_BDPPIJDKPAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGIEHNLBGCE = ::BIDDFDEAEGB* (*)(void*, const ::MethodInfo*);
    struct Hook_MGIEHNLBGCE { static constexpr ::std::uintptr_t rva = 0xCD37D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGIEHNLBGCE"; using Fn = Fn_MGIEHNLBGCE; };
    ::BIDDFDEAEGB* MGIEHNLBGCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_MGIEHNLBGCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIDDFDEAEGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_MGIEHNLBGCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCCOGCKIFPL = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_NCCOGCKIFPL { static constexpr ::std::uintptr_t rva = 0xCD39350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCCOGCKIFPL"; using Fn = Fn_NCCOGCKIFPL; };
    ::System::Int16 NCCOGCKIFPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_NCCOGCKIFPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_NCCOGCKIFPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNPGBGCHIPG = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_HNPGBGCHIPG { static constexpr ::std::uintptr_t rva = 0xCD389A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPGBGCHIPG"; using Fn = Fn_HNPGBGCHIPG; };
    ::System::Int16 HNPGBGCHIPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_HNPGBGCHIPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_HNPGBGCHIPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFOHIBGADEC = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_JFOHIBGADEC { static constexpr ::std::uintptr_t rva = 0xCD385A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOHIBGADEC"; using Fn = Fn_JFOHIBGADEC; };
    ::System::Int16 JFOHIBGADEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_JFOHIBGADEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_JFOHIBGADEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAFMKBFANHK = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_JAFMKBFANHK { static constexpr ::std::uintptr_t rva = 0xCD38680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAFMKBFANHK"; using Fn = Fn_JAFMKBFANHK; };
    ::System::Int16 JAFMKBFANHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_JAFMKBFANHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_JAFMKBFANHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMPLJOJAKAP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MMPLJOJAKAP { static constexpr ::std::uintptr_t rva = 0xCD39580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMPLJOJAKAP"; using Fn = Fn_MMPLJOJAKAP; };
    ::System::Single MMPLJOJAKAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNAECHOBOCB_MMPLJOJAKAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNAECHOBOCB_MMPLJOJAKAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNAECHOBOCB) == 0x48, "NNAECHOBOCB size mismatch");
static_assert(offsetof(NNAECHOBOCB, CGPHKJOECHD) == 0x10, "NNAECHOBOCB.CGPHKJOECHD offset mismatch");
static_assert(offsetof(NNAECHOBOCB, BFGNCNDCJKK) == 0x18, "NNAECHOBOCB.BFGNCNDCJKK offset mismatch");
static_assert(offsetof(NNAECHOBOCB, IDPAOBIODJF) == 0x20, "NNAECHOBOCB.IDPAOBIODJF offset mismatch");
static_assert(offsetof(NNAECHOBOCB, FKINCGODJEP) == 0x28, "NNAECHOBOCB.FKINCGODJEP offset mismatch");
static_assert(offsetof(NNAECHOBOCB, PDENFEFCAGN) == 0x30, "NNAECHOBOCB.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NNAECHOBOCB, EJPCMDDGABL) == 0x38, "NNAECHOBOCB.EJPCMDDGABL offset mismatch");
static_assert(offsetof(NNAECHOBOCB, JKHJLIIFCEM) == 0x40, "NNAECHOBOCB.JKHJLIIFCEM offset mismatch");
UNITYSDK_DIAG_POP
