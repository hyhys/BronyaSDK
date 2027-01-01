#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define KLEAFONPDBM_CTOR_OFFSET UNITYSDK_OFFSET(0xC43DB20)
#define KLEAFONPDBM_MGGLGCJABMG_OFFSET UNITYSDK_OFFSET(0xC43DC00)
#define KLEAFONPDBM_OOFFOHOJNKN_OFFSET UNITYSDK_OFFSET(0xC43DE30)
#define KLEAFONPDBM_MIEKDJHOBGM_OFFSET UNITYSDK_OFFSET(0xC43E450)
#define KLEAFONPDBM_LMCCAPGILDB_OFFSET UNITYSDK_OFFSET(0xC43E8C0)
#define KLEAFONPDBM_GMAKJNMIHFO_OFFSET UNITYSDK_OFFSET(0xC43EC10)
#define KLEAFONPDBM_DAPIPJGPBLE_OFFSET UNITYSDK_OFFSET(0xC43E600)
#define KLEAFONPDBM_LIPEJCLFIDK_OFFSET UNITYSDK_OFFSET(0xC43E7F0)
#define KLEAFONPDBM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC43EFA0)
#define KLEAFONPDBM_TICK_OFFSET UNITYSDK_OFFSET(0xC43F0E0)
#define KLEAFONPDBM_IPGKMKFKMPB_OFFSET UNITYSDK_OFFSET(0xC43E110)
#define KLEAFONPDBM_MMHKHLMDMGE_OFFSET UNITYSDK_OFFSET(0xC43F560)
#define KLEAFONPDBM_MFNCADGAEMN_OFFSET UNITYSDK_OFFSET(0xC43F160)
#define KLEAFONPDBM_HBMKDAGAPAI_OFFSET UNITYSDK_OFFSET(0xC43EA60)
#define KLEAFONPDBM_CEPJHGNMKJD_OFFSET UNITYSDK_OFFSET(0xC43F630)
#define KLEAFONPDBM_EJGKNIJIMLH_OFFSET UNITYSDK_OFFSET(0xC43F6C0)
#define KLEAFONPDBM_APLLCIPBJFH_OFFSET UNITYSDK_OFFSET(0xC43DDD0)
#define KLEAFONPDBM_GET_COMMONCONFIG_OFFSET UNITYSDK_OFFSET(0xC43F6D0)
#define KLEAFONPDBM_SET_COMMONCONFIG_OFFSET UNITYSDK_OFFSET(0xC43F6E0)

namespace offsets {
struct KLEAFONPDBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76663u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLKIMALJKKE = 0x18u;
    static constexpr ::std::size_t kField_AKIEODBOBPF = 0x20u;
    static constexpr ::std::size_t kField_u_u_CommonConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_EIOFOEKBIHO = 0x30u;
    static constexpr ::std::size_t kField_HOPFFGJEIEI = 0x31u;
    static constexpr ::std::size_t kField_BIKIJLMGCMJ = 0x32u;
    static constexpr ::std::size_t kField_MPLOONMNECE = 0x33u;
    static constexpr ::std::size_t kField_BGDKFBODOEO = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC43DB20u;
    static constexpr ::std::uintptr_t kRva_MGGLGCJABMG = 0xC43DC00u;
    static constexpr ::std::uintptr_t kRva_OOFFOHOJNKN = 0xC43DE30u;
    static constexpr ::std::uintptr_t kRva_MIEKDJHOBGM = 0xC43E450u;
    static constexpr ::std::uintptr_t kRva_LMCCAPGILDB = 0xC43E8C0u;
    static constexpr ::std::uintptr_t kRva_GMAKJNMIHFO = 0xC43EC10u;
    static constexpr ::std::uintptr_t kRva_DAPIPJGPBLE = 0xC43E600u;
    static constexpr ::std::uintptr_t kRva_LIPEJCLFIDK = 0xC43E7F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC43EFA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC43F0E0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_IPGKMKFKMPB = 0xC43E110u;
    static constexpr ::std::uintptr_t kRva_MMHKHLMDMGE = 0xC43F560u;
    static constexpr ::std::uintptr_t kRva_MFNCADGAEMN = 0xC43F160u;
    static constexpr ::std::uintptr_t kRva_HBMKDAGAPAI = 0xC43EA60u;
    static constexpr ::std::uintptr_t kRva_CEPJHGNMKJD = 0xC43F630u;
    static constexpr ::std::uintptr_t kRva_EJGKNIJIMLH = 0xC43F6C0u;
    static constexpr ::std::uintptr_t kRva_APLLCIPBJFH = 0xC43DDD0u;
    static constexpr ::std::uintptr_t kRva_get_u_CommonConfig = 0xC43F6D0u;
    static constexpr ::std::uintptr_t kRva_set_u_CommonConfig = 0xC43F6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLEAFONPDBM_TypeDefinitionIndex = 76663u;
#pragma pack(push, 1)
class KLEAFONPDBM : public ::RPG::GameCore::GameComponentBase {
public:
    using ChangeSource = ::KLEAFONPDBM__ChangeSource;
    ::RPG::Client::EraFlipperManager* KLKIMALJKKE; // 0x18
    ::RPG::Client::AchievementData* AKIEODBOBPF; // 0x20
    ::RPG::Client::EraFlipperCommonConfig* u_u_CommonConfig_k_u_BackingField; // 0x28
    ::System::Boolean EIOFOEKBIHO; // 0x30
    ::System::Boolean HOPFFGJEIEI; // 0x31
    ::System::Boolean BIKIJLMGCMJ; // 0x32
    ::System::Boolean MPLOONMNECE; // 0x33
    ::std::uint8_t BGDKFBODOEO[0x8]; // 0x34 (opaque: System.Nullable<RPG.GameCore.EraStateType>)
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC43DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGGLGCJABMG = ::System::Void (*)(void*, ::KLEAFONPDBM*, const ::MethodInfo*);
    struct Hook_MGGLGCJABMG { static constexpr ::std::uintptr_t rva = 0xC43DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGLGCJABMG"; using Fn = Fn_MGGLGCJABMG; };
    ::System::Void MGGLGCJABMG(::KLEAFONPDBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_MGGLGCJABMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEAFONPDBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_MGGLGCJABMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOFFOHOJNKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOFFOHOJNKN { static constexpr ::std::uintptr_t rva = 0xC43DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFFOHOJNKN"; using Fn = Fn_OOFFOHOJNKN; };
    ::System::Void OOFFOHOJNKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_OOFFOHOJNKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_OOFFOHOJNKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIEKDJHOBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIEKDJHOBGM { static constexpr ::std::uintptr_t rva = 0xC43E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIEKDJHOBGM"; using Fn = Fn_MIEKDJHOBGM; };
    ::System::Void MIEKDJHOBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_MIEKDJHOBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_MIEKDJHOBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCCAPGILDB = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMCCAPGILDB { static constexpr ::std::uintptr_t rva = 0xC43E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCCAPGILDB"; using Fn = Fn_LMCCAPGILDB; };
    ::System::Void LMCCAPGILDB(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_LMCCAPGILDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_LMCCAPGILDB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMAKJNMIHFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMAKJNMIHFO { static constexpr ::std::uintptr_t rva = 0xC43EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMAKJNMIHFO"; using Fn = Fn_GMAKJNMIHFO; };
    ::System::Void GMAKJNMIHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_GMAKJNMIHFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_GMAKJNMIHFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAPIPJGPBLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAPIPJGPBLE { static constexpr ::std::uintptr_t rva = 0xC43E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPIPJGPBLE"; using Fn = Fn_DAPIPJGPBLE; };
    ::System::Void DAPIPJGPBLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_DAPIPJGPBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_DAPIPJGPBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIPEJCLFIDK = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LIPEJCLFIDK { static constexpr ::std::uintptr_t rva = 0xC43E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPEJCLFIDK"; using Fn = Fn_LIPEJCLFIDK; };
    ::System::Void LIPEJCLFIDK(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_LIPEJCLFIDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_LIPEJCLFIDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC43EFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC43F0E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IPGKMKFKMPB = ::System::Void (*)(void*, ::System::Boolean, ::KLEAFONPDBM__ChangeSource, const ::MethodInfo*);
    struct Hook_IPGKMKFKMPB { static constexpr ::std::uintptr_t rva = 0xC43E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPGKMKFKMPB"; using Fn = Fn_IPGKMKFKMPB; };
    ::System::Void IPGKMKFKMPB(::System::Boolean a1, ::KLEAFONPDBM__ChangeSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_IPGKMKFKMPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::KLEAFONPDBM__ChangeSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_IPGKMKFKMPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMHKHLMDMGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMHKHLMDMGE { static constexpr ::std::uintptr_t rva = 0xC43F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMHKHLMDMGE"; using Fn = Fn_MMHKHLMDMGE; };
    ::System::Void MMHKHLMDMGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_MMHKHLMDMGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_MMHKHLMDMGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFNCADGAEMN = ::System::Void (*)(void*, ::System::Boolean, ::KLEAFONPDBM__ChangeSource, const ::MethodInfo*);
    struct Hook_MFNCADGAEMN { static constexpr ::std::uintptr_t rva = 0xC43F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNCADGAEMN"; using Fn = Fn_MFNCADGAEMN; };
    ::System::Void MFNCADGAEMN(::System::Boolean a1, ::KLEAFONPDBM__ChangeSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_MFNCADGAEMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::KLEAFONPDBM__ChangeSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_MFNCADGAEMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBMKDAGAPAI = ::System::UInt32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HBMKDAGAPAI { static constexpr ::std::uintptr_t rva = 0xC43EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBMKDAGAPAI"; using Fn = Fn_HBMKDAGAPAI; };
    ::System::UInt32 HBMKDAGAPAI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_HBMKDAGAPAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_HBMKDAGAPAI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEPJHGNMKJD = ::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_CEPJHGNMKJD { static constexpr ::std::uintptr_t rva = 0xC43F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPJHGNMKJD"; using Fn = Fn_CEPJHGNMKJD; };
    ::System::Void CEPJHGNMKJD(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_CEPJHGNMKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_CEPJHGNMKJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJGKNIJIMLH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJGKNIJIMLH { static constexpr ::std::uintptr_t rva = 0xC43F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJGKNIJIMLH"; using Fn = Fn_EJGKNIJIMLH; };
    ::System::Boolean EJGKNIJIMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_EJGKNIJIMLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_EJGKNIJIMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APLLCIPBJFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_APLLCIPBJFH { static constexpr ::std::uintptr_t rva = 0xC43DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APLLCIPBJFH"; using Fn = Fn_APLLCIPBJFH; };
    ::System::Void APLLCIPBJFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_APLLCIPBJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_APLLCIPBJFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CommonConfig = ::RPG::Client::EraFlipperCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CommonConfig { static constexpr ::std::uintptr_t rva = 0xC43F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CommonConfig"; using Fn = Fn_get_u_CommonConfig; };
    ::RPG::Client::EraFlipperCommonConfig* get_u_CommonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_GET_COMMONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EraFlipperCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_GET_COMMONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CommonConfig = ::System::Void (*)(void*, ::RPG::Client::EraFlipperCommonConfig*, const ::MethodInfo*);
    struct Hook_set_u_CommonConfig { static constexpr ::std::uintptr_t rva = 0xC43F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CommonConfig"; using Fn = Fn_set_u_CommonConfig; };
    ::System::Void set_u_CommonConfig(::RPG::Client::EraFlipperCommonConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLEAFONPDBM_SET_COMMONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EraFlipperCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLEAFONPDBM_SET_COMMONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLEAFONPDBM) == 0x40, "KLEAFONPDBM size mismatch");
static_assert(offsetof(KLEAFONPDBM, KLKIMALJKKE) == 0x18, "KLEAFONPDBM.KLKIMALJKKE offset mismatch");
static_assert(offsetof(KLEAFONPDBM, AKIEODBOBPF) == 0x20, "KLEAFONPDBM.AKIEODBOBPF offset mismatch");
static_assert(offsetof(KLEAFONPDBM, u_u_CommonConfig_k_u_BackingField) == 0x28, "KLEAFONPDBM.u_u_CommonConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(KLEAFONPDBM, EIOFOEKBIHO) == 0x30, "KLEAFONPDBM.EIOFOEKBIHO offset mismatch");
static_assert(offsetof(KLEAFONPDBM, HOPFFGJEIEI) == 0x31, "KLEAFONPDBM.HOPFFGJEIEI offset mismatch");
static_assert(offsetof(KLEAFONPDBM, BIKIJLMGCMJ) == 0x32, "KLEAFONPDBM.BIKIJLMGCMJ offset mismatch");
static_assert(offsetof(KLEAFONPDBM, MPLOONMNECE) == 0x33, "KLEAFONPDBM.MPLOONMNECE offset mismatch");
static_assert(offsetof(KLEAFONPDBM, BGDKFBODOEO) == 0x34, "KLEAFONPDBM.BGDKFBODOEO offset mismatch");
UNITYSDK_DIAG_POP
