#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOAEIPLEMKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17307B30)
#define FOAEIPLEMKJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17307B40)
#define FOAEIPLEMKJ_LIDOMLFPNOI_OFFSET UNITYSDK_OFFSET(0x17307BC0)
#define FOAEIPLEMKJ_MIILDBOPOCL_OFFSET UNITYSDK_OFFSET(0x17307C50)
#define FOAEIPLEMKJ_CEKLNALFNDB_OFFSET UNITYSDK_OFFSET(0x173083D0)
#define FOAEIPLEMKJ_MBOBEIJPGGK_OFFSET UNITYSDK_OFFSET(0x173088C0)
#define FOAEIPLEMKJ_PBPMPLNCFFO_OFFSET UNITYSDK_OFFSET(0x17308340)
#define FOAEIPLEMKJ_DHBFCCOAPGJ_OFFSET UNITYSDK_OFFSET(0x17307F80)
#define FOAEIPLEMKJ_GONNPHDKLAK_OFFSET UNITYSDK_OFFSET(0x173080C0)
#define FOAEIPLEMKJ_DKBLOPPJAOD_OFFSET UNITYSDK_OFFSET(0x17308200)
#define FOAEIPLEMKJ_NFCOJMFBIGI_OFFSET UNITYSDK_OFFSET(0x17308780)
#define FOAEIPLEMKJ_JMOAELLJCAI_OFFSET UNITYSDK_OFFSET(0x17308C00)
#define FOAEIPLEMKJ_GKPLIIIFHAL_OFFSET UNITYSDK_OFFSET(0x17308D40)
#define FOAEIPLEMKJ_OEPKONFNJKK_OFFSET UNITYSDK_OFFSET(0x17308D90)
#define FOAEIPLEMKJ_ADD_ONPROGRESSCLEAR_OFFSET UNITYSDK_OFFSET(0x17308DE0)
#define FOAEIPLEMKJ_REMOVE_ONPROGRESSCLEAR_OFFSET UNITYSDK_OFFSET(0x17308E80)
#define FOAEIPLEMKJ_DBOOOLCKOLD_OFFSET UNITYSDK_OFFSET(0x17308F20)
#define FOAEIPLEMKJ_OPEDEIHOOFD_OFFSET UNITYSDK_OFFSET(0x17308F70)
#define FOAEIPLEMKJ_CHCOGKDIBDK_OFFSET UNITYSDK_OFFSET(0x17308FD0)

namespace offsets {
struct FOAEIPLEMKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86949u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHADCLDHFHB = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17307B30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17307B40u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_LIDOMLFPNOI = 0x17307BC0u;
    static constexpr int kSlot_LIDOMLFPNOI = 5;
    static constexpr ::std::uintptr_t kRva_MIILDBOPOCL = 0x17307C50u;
    static constexpr ::std::uintptr_t kRva_CEKLNALFNDB = 0x173083D0u;
    static constexpr ::std::uintptr_t kRva_MBOBEIJPGGK = 0x173088C0u;
    static constexpr ::std::uintptr_t kRva_PBPMPLNCFFO = 0x17308340u;
    static constexpr ::std::uintptr_t kRva_DHBFCCOAPGJ = 0x17307F80u;
    static constexpr ::std::uintptr_t kRva_GONNPHDKLAK = 0x173080C0u;
    static constexpr ::std::uintptr_t kRva_DKBLOPPJAOD = 0x17308200u;
    static constexpr ::std::uintptr_t kRva_NFCOJMFBIGI = 0x17308780u;
    static constexpr ::std::uintptr_t kRva_JMOAELLJCAI = 0x17308C00u;
    static constexpr ::std::uintptr_t kRva_GKPLIIIFHAL = 0x17308D40u;
    static constexpr int kSlot_GKPLIIIFHAL = 6;
    static constexpr ::std::uintptr_t kRva_OEPKONFNJKK = 0x17308D90u;
    static constexpr int kSlot_OEPKONFNJKK = 7;
    static constexpr ::std::uintptr_t kRva_add_OnProgressClear = 0x17308DE0u;
    static constexpr int kSlot_add_OnProgressClear = 8;
    static constexpr ::std::uintptr_t kRva_remove_OnProgressClear = 0x17308E80u;
    static constexpr int kSlot_remove_OnProgressClear = 9;
    static constexpr ::std::uintptr_t kRva_DBOOOLCKOLD = 0x17308F20u;
    static constexpr int kSlot_DBOOOLCKOLD = 10;
    static constexpr ::std::uintptr_t kRva_OPEDEIHOOFD = 0x17308F70u;
    static constexpr int kSlot_OPEDEIHOOFD = 11;
    static constexpr ::std::uintptr_t kRva_CHCOGKDIBDK = 0x17308FD0u;
    static constexpr int kSlot_CHCOGKDIBDK = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOAEIPLEMKJ_TypeDefinitionIndex = 86949u;
#pragma pack(push, 1)
class FOAEIPLEMKJ : public ::Il2CppObject {
public:
    using u_u_O = ::FOAEIPLEMKJ__u_u_O;
    using m_CreateConfigs_d_u_4 = ::FOAEIPLEMKJ__m_CreateConfigs_d_u_4;
    ::LILFFGAGIHG__IBFMFANCBCM* BHADCLDHFHB; // 0x10
    ::OMOEFAHFJFL* MJHHLOPFDNK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMOEFAHFJFL*, ::LILFFGAGIHG__IBFMFANCBCM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17307B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMOEFAHFJFL* a1, ::LILFFGAGIHG__IBFMFANCBCM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMOEFAHFJFL*, ::LILFFGAGIHG__IBFMFANCBCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::NHCHDKJLNBJ*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17307B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::NHCHDKJLNBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHCHDKJLNBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::NHCHDKJLNBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LIDOMLFPNOI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LIDOMLFPNOI { static constexpr ::std::uintptr_t rva = 0x17307BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LIDOMLFPNOI"; using Fn = Fn_LIDOMLFPNOI; };
    ::Il2CppObject* LIDOMLFPNOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_LIDOMLFPNOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_LIDOMLFPNOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LIDOMLFPNOI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MIILDBOPOCL = ::EAODNLIPMEO* (*)(void*, ::HNGODOCOCCF*, const ::MethodInfo*);
    struct Hook_MIILDBOPOCL { static constexpr ::std::uintptr_t rva = 0x17307C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIILDBOPOCL"; using Fn = Fn_MIILDBOPOCL; };
    ::EAODNLIPMEO* MIILDBOPOCL(::HNGODOCOCCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_MIILDBOPOCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAODNLIPMEO* (*)(void*, ::HNGODOCOCCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_MIILDBOPOCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEKLNALFNDB = ::EAODNLIPMEO* (*)(void*, ::PENGPJKHIJF*, const ::MethodInfo*);
    struct Hook_CEKLNALFNDB { static constexpr ::std::uintptr_t rva = 0x173083D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKLNALFNDB"; using Fn = Fn_CEKLNALFNDB; };
    ::EAODNLIPMEO* CEKLNALFNDB(::PENGPJKHIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_CEKLNALFNDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAODNLIPMEO* (*)(void*, ::PENGPJKHIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_CEKLNALFNDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBOBEIJPGGK = ::EAODNLIPMEO* (*)(void*, ::PBICIFBPKHF*, const ::MethodInfo*);
    struct Hook_MBOBEIJPGGK { static constexpr ::std::uintptr_t rva = 0x173088C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBOBEIJPGGK"; using Fn = Fn_MBOBEIJPGGK; };
    ::EAODNLIPMEO* MBOBEIJPGGK(::PBICIFBPKHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_MBOBEIJPGGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAODNLIPMEO* (*)(void*, ::PBICIFBPKHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_MBOBEIJPGGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBPMPLNCFFO = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBPMPLNCFFO { static constexpr ::std::uintptr_t rva = 0x17308340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBPMPLNCFFO"; using Fn = Fn_PBPMPLNCFFO; };
    ::System::String* PBPMPLNCFFO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_PBPMPLNCFFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_PBPMPLNCFFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHBFCCOAPGJ = ::POCJJHEDFOD* (*)(void*, ::RPG::GameCore::ChallengeMazeConfigRow*, const ::MethodInfo*);
    struct Hook_DHBFCCOAPGJ { static constexpr ::std::uintptr_t rva = 0x17307F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBFCCOAPGJ"; using Fn = Fn_DHBFCCOAPGJ; };
    ::POCJJHEDFOD* DHBFCCOAPGJ(::RPG::GameCore::ChallengeMazeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_DHBFCCOAPGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POCJJHEDFOD* (*)(void*, ::RPG::GameCore::ChallengeMazeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_DHBFCCOAPGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GONNPHDKLAK = ::POCJJHEDFOD* (*)(void*, ::RPG::GameCore::ChallengeMazeConfigRow*, const ::MethodInfo*);
    struct Hook_GONNPHDKLAK { static constexpr ::std::uintptr_t rva = 0x173080C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GONNPHDKLAK"; using Fn = Fn_GONNPHDKLAK; };
    ::POCJJHEDFOD* GONNPHDKLAK(::RPG::GameCore::ChallengeMazeConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_GONNPHDKLAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POCJJHEDFOD* (*)(void*, ::RPG::GameCore::ChallengeMazeConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_GONNPHDKLAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKBLOPPJAOD = ::POCJJHEDFOD* (*)(void*, ::HNGODOCOCCF*, const ::MethodInfo*);
    struct Hook_DKBLOPPJAOD { static constexpr ::std::uintptr_t rva = 0x17308200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBLOPPJAOD"; using Fn = Fn_DKBLOPPJAOD; };
    ::POCJJHEDFOD* DKBLOPPJAOD(::HNGODOCOCCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_DKBLOPPJAOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POCJJHEDFOD* (*)(void*, ::HNGODOCOCCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_DKBLOPPJAOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFCOJMFBIGI = ::POCJJHEDFOD* (*)(void*, ::PENGPJKHIJF*, const ::MethodInfo*);
    struct Hook_NFCOJMFBIGI { static constexpr ::std::uintptr_t rva = 0x17308780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCOJMFBIGI"; using Fn = Fn_NFCOJMFBIGI; };
    ::POCJJHEDFOD* NFCOJMFBIGI(::PENGPJKHIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_NFCOJMFBIGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POCJJHEDFOD* (*)(void*, ::PENGPJKHIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_NFCOJMFBIGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMOAELLJCAI = ::POCJJHEDFOD* (*)(void*, ::PBICIFBPKHF*, const ::MethodInfo*);
    struct Hook_JMOAELLJCAI { static constexpr ::std::uintptr_t rva = 0x17308C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMOAELLJCAI"; using Fn = Fn_JMOAELLJCAI; };
    ::POCJJHEDFOD* JMOAELLJCAI(::PBICIFBPKHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_JMOAELLJCAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POCJJHEDFOD* (*)(void*, ::PBICIFBPKHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_JMOAELLJCAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKPLIIIFHAL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GKPLIIIFHAL { static constexpr ::std::uintptr_t rva = 0x17308D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GKPLIIIFHAL"; using Fn = Fn_GKPLIIIFHAL; };
    ::Il2CppObject* GKPLIIIFHAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_GKPLIIIFHAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_GKPLIIIFHAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GKPLIIIFHAL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OEPKONFNJKK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OEPKONFNJKK { static constexpr ::std::uintptr_t rva = 0x17308D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OEPKONFNJKK"; using Fn = Fn_OEPKONFNJKK; };
    ::Il2CppObject* OEPKONFNJKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_OEPKONFNJKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_OEPKONFNJKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OEPKONFNJKK() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_add_OnProgressClear = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnProgressClear { static constexpr ::std::uintptr_t rva = 0x17308DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "add_OnProgressClear"; using Fn = Fn_add_OnProgressClear; };
    ::System::Void add_OnProgressClear(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_ADD_ONPROGRESSCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_ADD_ONPROGRESSCLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnProgressClear(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_remove_OnProgressClear = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnProgressClear { static constexpr ::std::uintptr_t rva = 0x17308E80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "remove_OnProgressClear"; using Fn = Fn_remove_OnProgressClear; };
    ::System::Void remove_OnProgressClear(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_REMOVE_ONPROGRESSCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_REMOVE_ONPROGRESSCLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnProgressClear(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DBOOOLCKOLD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBOOOLCKOLD { static constexpr ::std::uintptr_t rva = 0x17308F20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DBOOOLCKOLD"; using Fn = Fn_DBOOOLCKOLD; };
    ::System::Void DBOOOLCKOLD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_DBOOOLCKOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_DBOOOLCKOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBOOOLCKOLD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OPEDEIHOOFD = ::MNHJPIONJHO* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OPEDEIHOOFD { static constexpr ::std::uintptr_t rva = 0x17308F70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OPEDEIHOOFD"; using Fn = Fn_OPEDEIHOOFD; };
    ::MNHJPIONJHO* OPEDEIHOOFD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_OPEDEIHOOFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNHJPIONJHO* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_OPEDEIHOOFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MNHJPIONJHO* CallVirtual_OPEDEIHOOFD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::MNHJPIONJHO*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CHCOGKDIBDK = ::PHKPDMEAMBP* (*)(void*, const ::MethodInfo*);
    struct Hook_CHCOGKDIBDK { static constexpr ::std::uintptr_t rva = 0x17308FD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CHCOGKDIBDK"; using Fn = Fn_CHCOGKDIBDK; };
    ::PHKPDMEAMBP* CHCOGKDIBDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOAEIPLEMKJ_CHCOGKDIBDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHKPDMEAMBP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOAEIPLEMKJ_CHCOGKDIBDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PHKPDMEAMBP* CallVirtual_CHCOGKDIBDK() {
        return ::unitysdk::invoke_virtual<::PHKPDMEAMBP*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOAEIPLEMKJ) == 0x20, "FOAEIPLEMKJ size mismatch");
static_assert(offsetof(FOAEIPLEMKJ, BHADCLDHFHB) == 0x10, "FOAEIPLEMKJ.BHADCLDHFHB offset mismatch");
static_assert(offsetof(FOAEIPLEMKJ, MJHHLOPFDNK) == 0x18, "FOAEIPLEMKJ.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
