#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEIFBCPKIDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC051890)
#define JEIFBCPKIDA_IEOMHACOPND_OFFSET UNITYSDK_OFFSET(0xC051610)
#define JEIFBCPKIDA_NGOJFINPHKJ_OFFSET UNITYSDK_OFFSET(0xC0516B0)
#define JEIFBCPKIDA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC051710)
#define JEIFBCPKIDA_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC051980)
#define JEIFBCPKIDA_GOFDJGDCANL_OFFSET UNITYSDK_OFFSET(0xC051A90)
#define JEIFBCPKIDA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC051AD0)
#define JEIFBCPKIDA_MDAELEMJJEC_OFFSET UNITYSDK_OFFSET(0xC051C40)
#define JEIFBCPKIDA_KGEOECPFFMK_OFFSET UNITYSDK_OFFSET(0xC051E70)
#define JEIFBCPKIDA_FMDKHHILHDI_OFFSET UNITYSDK_OFFSET(0xC051FC0)
#define JEIFBCPKIDA_EMLPILEJMCG_OFFSET UNITYSDK_OFFSET(0xC052470)
#define JEIFBCPKIDA_MAHONJOJADA_OFFSET UNITYSDK_OFFSET(0xC052610)
#define JEIFBCPKIDA_BHPMIABPHNK_OFFSET UNITYSDK_OFFSET(0xC052770)
#define JEIFBCPKIDA_NJLEENKCHNO_OFFSET UNITYSDK_OFFSET(0xC0529D0)
#define JEIFBCPKIDA_HEFJIIPINNI_OFFSET UNITYSDK_OFFSET(0xC052A20)
#define JEIFBCPKIDA_BCDNFGGBKPN_OFFSET UNITYSDK_OFFSET(0xC052CC0)
#define JEIFBCPKIDA_OODNAEEEEEM_OFFSET UNITYSDK_OFFSET(0xC052D30)
#define JEIFBCPKIDA_EOJGAFBFODH_OFFSET UNITYSDK_OFFSET(0xC052E50)
#define JEIFBCPKIDA_EIEONIGNJJJ_OFFSET UNITYSDK_OFFSET(0xC052EA0)
#define JEIFBCPKIDA_OEFPBEBMEFC_OFFSET UNITYSDK_OFFSET(0xC052590)

namespace offsets {
struct JEIFBCPKIDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82379u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x18u;
    static constexpr ::std::size_t kField_DCBFDKCLGDL = 0x20u;
    static constexpr ::std::size_t kField_DEMHFGEFLKI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC051890u;
    static constexpr ::std::uintptr_t kRva_IEOMHACOPND = 0xC051610u;
    static constexpr ::std::uintptr_t kRva_NGOJFINPHKJ = 0xC0516B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC051710u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC051980u;
    static constexpr ::std::uintptr_t kRva_GOFDJGDCANL = 0xC051A90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC051AD0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_MDAELEMJJEC = 0xC051C40u;
    static constexpr ::std::uintptr_t kRva_KGEOECPFFMK = 0xC051E70u;
    static constexpr ::std::uintptr_t kRva_FMDKHHILHDI = 0xC051FC0u;
    static constexpr ::std::uintptr_t kRva_EMLPILEJMCG = 0xC052470u;
    static constexpr ::std::uintptr_t kRva_MAHONJOJADA = 0xC052610u;
    static constexpr ::std::uintptr_t kRva_BHPMIABPHNK = 0xC052770u;
    static constexpr ::std::uintptr_t kRva_NJLEENKCHNO = 0xC0529D0u;
    static constexpr ::std::uintptr_t kRva_HEFJIIPINNI = 0xC052A20u;
    static constexpr ::std::uintptr_t kRva_BCDNFGGBKPN = 0xC052CC0u;
    static constexpr int kSlot_BCDNFGGBKPN = 5;
    static constexpr ::std::uintptr_t kRva_OODNAEEEEEM = 0xC052D30u;
    static constexpr int kSlot_OODNAEEEEEM = 4;
    static constexpr ::std::uintptr_t kRva_EOJGAFBFODH = 0xC052E50u;
    static constexpr int kSlot_EOJGAFBFODH = 6;
    static constexpr ::std::uintptr_t kRva_EIEONIGNJJJ = 0xC052EA0u;
    static constexpr int kSlot_EIEONIGNJJJ = 7;
    static constexpr ::std::uintptr_t kRva_OEFPBEBMEFC = 0xC052590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEIFBCPKIDA_TypeDefinitionIndex = 82379u;
#pragma pack(push, 1)
class JEIFBCPKIDA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass17_0 = ::JEIFBCPKIDA__u_u_c_u_DisplayClass17_0;
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
    ::LHGBOLGBFCF* NHJIMBADBEN; // 0x18
    ::Il2CppObject* DCBFDKCLGDL; // 0x20
    ::Il2CppDictionary<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId, ::Il2CppList<::HNOJAKKPEJM*>*>* DEMHFGEFLKI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC051890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEOMHACOPND = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IEOMHACOPND { static constexpr ::std::uintptr_t rva = 0xC051610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOMHACOPND"; using Fn = Fn_IEOMHACOPND; };
    ::System::UInt32 IEOMHACOPND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_IEOMHACOPND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_IEOMHACOPND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGOJFINPHKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NGOJFINPHKJ { static constexpr ::std::uintptr_t rva = 0xC0516B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGOJFINPHKJ"; using Fn = Fn_NGOJFINPHKJ; };
    ::System::Boolean NGOJFINPHKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_NGOJFINPHKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_NGOJFINPHKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JEIFBCPKIDA* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC051710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JEIFBCPKIDA* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEIFBCPKIDA* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC051980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOFDJGDCANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOFDJGDCANL { static constexpr ::std::uintptr_t rva = 0xC051A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFDJGDCANL"; using Fn = Fn_GOFDJGDCANL; };
    ::System::Void GOFDJGDCANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_GOFDJGDCANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_GOFDJGDCANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC051AD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MDAELEMJJEC = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId, ::HNOJAKKPEJM*, const ::MethodInfo*);
    struct Hook_MDAELEMJJEC { static constexpr ::std::uintptr_t rva = 0xC051C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDAELEMJJEC"; using Fn = Fn_MDAELEMJJEC; };
    ::System::Void MDAELEMJJEC(::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId a1, ::HNOJAKKPEJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_MDAELEMJJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId, ::HNOJAKKPEJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_MDAELEMJJEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGEOECPFFMK = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId, ::HNOJAKKPEJM*, const ::MethodInfo*);
    struct Hook_KGEOECPFFMK { static constexpr ::std::uintptr_t rva = 0xC051E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGEOECPFFMK"; using Fn = Fn_KGEOECPFFMK; };
    ::System::Void KGEOECPFFMK(::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId a1, ::HNOJAKKPEJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_KGEOECPFFMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId, ::HNOJAKKPEJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_KGEOECPFFMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMDKHHILHDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMDKHHILHDI { static constexpr ::std::uintptr_t rva = 0xC051FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMDKHHILHDI"; using Fn = Fn_FMDKHHILHDI; };
    ::System::Void FMDKHHILHDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_FMDKHHILHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_FMDKHHILHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMLPILEJMCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMLPILEJMCG { static constexpr ::std::uintptr_t rva = 0xC052470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLPILEJMCG"; using Fn = Fn_EMLPILEJMCG; };
    ::System::Void EMLPILEJMCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_EMLPILEJMCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_EMLPILEJMCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAHONJOJADA = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_MAHONJOJADA { static constexpr ::std::uintptr_t rva = 0xC052610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHONJOJADA"; using Fn = Fn_MAHONJOJADA; };
    ::System::Void MAHONJOJADA(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_MAHONJOJADA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_MAHONJOJADA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHPMIABPHNK = ::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*);
    struct Hook_BHPMIABPHNK { static constexpr ::std::uintptr_t rva = 0xC052770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHPMIABPHNK"; using Fn = Fn_BHPMIABPHNK; };
    ::System::Void BHPMIABPHNK(::FDLCNGPGEFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_BHPMIABPHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLCNGPGEFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_BHPMIABPHNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJLEENKCHNO = ::System::Void (*)(void*, ::LHGBOLGBFCF*, const ::MethodInfo*);
    struct Hook_NJLEENKCHNO { static constexpr ::std::uintptr_t rva = 0xC0529D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLEENKCHNO"; using Fn = Fn_NJLEENKCHNO; };
    ::System::Void NJLEENKCHNO(::LHGBOLGBFCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_NJLEENKCHNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHGBOLGBFCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_NJLEENKCHNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEFJIIPINNI = ::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook_HEFJIIPINNI { static constexpr ::std::uintptr_t rva = 0xC052A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFJIIPINNI"; using Fn = Fn_HEFJIIPINNI; };
    ::System::Void HEFJIIPINNI(::System::UInt32 a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_HEFJIIPINNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_HEFJIIPINNI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCDNFGGBKPN = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, const ::MethodInfo*);
    struct Hook_BCDNFGGBKPN { static constexpr ::std::uintptr_t rva = 0xC052CC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BCDNFGGBKPN"; using Fn = Fn_BCDNFGGBKPN; };
    ::System::Void BCDNFGGBKPN(::System::String* a1, ::RPG::Client::LittleGameShare::FightServerLogLevel a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_BCDNFGGBKPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGameShare::FightServerLogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_BCDNFGGBKPN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BCDNFGGBKPN(::System::String* a1, ::RPG::Client::LittleGameShare::FightServerLogLevel a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_OODNAEEEEEM = ::System::Void (*)(void*, ::HCFLAPPBPOP*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_OODNAEEEEEM { static constexpr ::std::uintptr_t rva = 0xC052D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OODNAEEEEEM"; using Fn = Fn_OODNAEEEEEM; };
    ::System::Void OODNAEEEEEM(::HCFLAPPBPOP* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_OODNAEEEEEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_OODNAEEEEEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OODNAEEEEEM(::HCFLAPPBPOP* a1, ::Il2CppList<::System::UInt32>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_EOJGAFBFODH = ::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_EOJGAFBFODH { static constexpr ::std::uintptr_t rva = 0xC052E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EOJGAFBFODH"; using Fn = Fn_EOJGAFBFODH; };
    ::System::Void EOJGAFBFODH(::Google::Protobuf::IMessage* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_EOJGAFBFODH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_EOJGAFBFODH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EOJGAFBFODH(::Google::Protobuf::IMessage* a1, ::Il2CppList<::System::UInt32>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_EIEONIGNJJJ = ::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIEONIGNJJJ { static constexpr ::std::uintptr_t rva = 0xC052EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EIEONIGNJJJ"; using Fn = Fn_EIEONIGNJJJ; };
    ::System::Void EIEONIGNJJJ(::Google::Protobuf::IMessage* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_EIEONIGNJJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::IMessage*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_EIEONIGNJJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EIEONIGNJJJ(::Google::Protobuf::IMessage* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_OEFPBEBMEFC = ::FDLCNGPGEFP* (*)(void*, const ::MethodInfo*);
    struct Hook_OEFPBEBMEFC { static constexpr ::std::uintptr_t rva = 0xC052590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFPBEBMEFC"; using Fn = Fn_OEFPBEBMEFC; };
    ::FDLCNGPGEFP* OEFPBEBMEFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIFBCPKIDA_OEFPBEBMEFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDLCNGPGEFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIFBCPKIDA_OEFPBEBMEFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEIFBCPKIDA) == 0x30, "JEIFBCPKIDA size mismatch");
static_assert(offsetof(JEIFBCPKIDA, PDENFEFCAGN) == 0x10, "JEIFBCPKIDA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JEIFBCPKIDA, NHJIMBADBEN) == 0x18, "JEIFBCPKIDA.NHJIMBADBEN offset mismatch");
static_assert(offsetof(JEIFBCPKIDA, DCBFDKCLGDL) == 0x20, "JEIFBCPKIDA.DCBFDKCLGDL offset mismatch");
static_assert(offsetof(JEIFBCPKIDA, DEMHFGEFLKI) == 0x28, "JEIFBCPKIDA.DEMHFGEFLKI offset mismatch");
UNITYSDK_DIAG_POP
