#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBIKHHMFBNE_CTOR_OFFSET UNITYSDK_OFFSET(0x14B32530)
#define EBIKHHMFBNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B325E0)
#define EBIKHHMFBNE_HAOJDKJPPNE_OFFSET UNITYSDK_OFFSET(0x14B326F0)
#define EBIKHHMFBNE_FDCJJKHPAEE_OFFSET UNITYSDK_OFFSET(0x14B32740)
#define EBIKHHMFBNE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x14B32790)
#define EBIKHHMFBNE_GPOLJCMHFLB_OFFSET UNITYSDK_OFFSET(0x14B32A80)
#define EBIKHHMFBNE_KMCGFFOCNKB_OFFSET UNITYSDK_OFFSET(0x14B32AD0)
#define EBIKHHMFBNE_CAAIMPACNAA_OFFSET UNITYSDK_OFFSET(0x14B32B60)
#define EBIKHHMFBNE_LKFKPBKNCDH_OFFSET UNITYSDK_OFFSET(0x14B32BF0)
#define EBIKHHMFBNE_EJKFEINCOFO_OFFSET UNITYSDK_OFFSET(0x14B32CD0)
#define EBIKHHMFBNE_BLILPFLHOHM_OFFSET UNITYSDK_OFFSET(0x14B32D60)
#define EBIKHHMFBNE_IPFNFCDOHCJ_OFFSET UNITYSDK_OFFSET(0x14B32E40)
#define EBIKHHMFBNE_IGFACEHBNJF_OFFSET UNITYSDK_OFFSET(0x14B32ED0)
#define EBIKHHMFBNE_KHEPAMJGADA_OFFSET UNITYSDK_OFFSET(0x14B331C0)
#define EBIKHHMFBNE_NDEGKDJNFLJ_OFFSET UNITYSDK_OFFSET(0x14B33390)
#define EBIKHHMFBNE_BGCFIFJAHNE_OFFSET UNITYSDK_OFFSET(0x14B33560)
#define EBIKHHMFBNE_EEOOIEELFFG_OFFSET UNITYSDK_OFFSET(0x14B33880)
#define EBIKHHMFBNE_PEOJKIOGHCD_OFFSET UNITYSDK_OFFSET(0x14B33940)
#define EBIKHHMFBNE_GET_PLAYINGID_OFFSET UNITYSDK_OFFSET(0x14B34680)
#define EBIKHHMFBNE_SET_PLAYINGID_OFFSET UNITYSDK_OFFSET(0x14B34690)
#define EBIKHHMFBNE_EAEKAJEPHGJ_OFFSET UNITYSDK_OFFSET(0x14B346A0)

namespace offsets {
struct EBIKHHMFBNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62172u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENJLNJDMKFH = 0x10u;
    static constexpr ::std::size_t kField_HBOEEDKHEMG = 0x18u;
    static constexpr ::std::size_t kField_MDOJCHKPGPI = 0x20u;
    static constexpr ::std::size_t kField_m_PlayingID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_FHOPJLOKIBE = 0x2Cu;
    static constexpr ::std::size_t kField_EKNMMBFJHHF = 0x30u;
    static constexpr ::std::size_t kField_JLMEOEADHNL = 0x34u;
    static constexpr ::std::size_t kField_IBNLECGJEKG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B32530u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x14B325E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HAOJDKJPPNE = 0x14B326F0u;
    static constexpr ::std::uintptr_t kRva_FDCJJKHPAEE = 0x14B32740u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x14B32790u;
    static constexpr ::std::uintptr_t kRva_GPOLJCMHFLB = 0x14B32A80u;
    static constexpr ::std::uintptr_t kRva_KMCGFFOCNKB = 0x14B32AD0u;
    static constexpr ::std::uintptr_t kRva_CAAIMPACNAA = 0x14B32B60u;
    static constexpr ::std::uintptr_t kRva_LKFKPBKNCDH = 0x14B32BF0u;
    static constexpr ::std::uintptr_t kRva_EJKFEINCOFO = 0x14B32CD0u;
    static constexpr ::std::uintptr_t kRva_BLILPFLHOHM = 0x14B32D60u;
    static constexpr ::std::uintptr_t kRva_IPFNFCDOHCJ = 0x14B32E40u;
    static constexpr ::std::uintptr_t kRva_IGFACEHBNJF = 0x14B32ED0u;
    static constexpr ::std::uintptr_t kRva_KHEPAMJGADA = 0x14B331C0u;
    static constexpr ::std::uintptr_t kRva_NDEGKDJNFLJ = 0x14B33390u;
    static constexpr ::std::uintptr_t kRva_BGCFIFJAHNE = 0x14B33560u;
    static constexpr ::std::uintptr_t kRva_EEOOIEELFFG = 0x14B33880u;
    static constexpr ::std::uintptr_t kRva_PEOJKIOGHCD = 0x14B33940u;
    static constexpr ::std::uintptr_t kRva_get_PlayingID = 0x14B34680u;
    static constexpr ::std::uintptr_t kRva_set_PlayingID = 0x14B34690u;
    static constexpr ::std::uintptr_t kRva_EAEKAJEPHGJ = 0x14B346A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBIKHHMFBNE_TypeDefinitionIndex = 62172u;
#pragma pack(push, 1)
class EBIKHHMFBNE : public ::Il2CppObject {
public:
    ::Il2CppList<::OHHCLPOMFPF*>* ENJLNJDMKFH; // 0x10
    ::Il2CppList<::RPG::Client::MusicVisualization_SpectrumEffectBase*>* HBOEEDKHEMG; // 0x18
    ::Il2CppArray<::System::Single>* MDOJCHKPGPI; // 0x20
    ::System::UInt32 m_PlayingID_k_u_BackingField; // 0x28
    ::System::Single FHOPJLOKIBE; // 0x2C
    ::System::UInt32 EKNMMBFJHHF; // 0x30
    ::System::Int32 JLMEOEADHNL; // 0x34
    ::System::Single IBNLECGJEKG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B32530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x14B325E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HAOJDKJPPNE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HAOJDKJPPNE { static constexpr ::std::uintptr_t rva = 0x14B326F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOJDKJPPNE"; using Fn = Fn_HAOJDKJPPNE; };
    ::System::Void HAOJDKJPPNE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_HAOJDKJPPNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_HAOJDKJPPNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDCJJKHPAEE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FDCJJKHPAEE { static constexpr ::std::uintptr_t rva = 0x14B32740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDCJJKHPAEE"; using Fn = Fn_FDCJJKHPAEE; };
    ::System::Void FDCJJKHPAEE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_FDCJJKHPAEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_FDCJJKHPAEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x14B32790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPOLJCMHFLB = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GPOLJCMHFLB { static constexpr ::std::uintptr_t rva = 0x14B32A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOLJCMHFLB"; using Fn = Fn_GPOLJCMHFLB; };
    ::System::Single GPOLJCMHFLB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_GPOLJCMHFLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_GPOLJCMHFLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMCGFFOCNKB = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KMCGFFOCNKB { static constexpr ::std::uintptr_t rva = 0x14B32AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMCGFFOCNKB"; using Fn = Fn_KMCGFFOCNKB; };
    ::System::Single KMCGFFOCNKB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_KMCGFFOCNKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_KMCGFFOCNKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAAIMPACNAA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CAAIMPACNAA { static constexpr ::std::uintptr_t rva = 0x14B32B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAIMPACNAA"; using Fn = Fn_CAAIMPACNAA; };
    ::System::Single CAAIMPACNAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_CAAIMPACNAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_CAAIMPACNAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKFKPBKNCDH = ::System::Void (*)(void*, ::OHHCLPOMFPF*, const ::MethodInfo*);
    struct Hook_LKFKPBKNCDH { static constexpr ::std::uintptr_t rva = 0x14B32BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFKPBKNCDH"; using Fn = Fn_LKFKPBKNCDH; };
    ::System::Void LKFKPBKNCDH(::OHHCLPOMFPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_LKFKPBKNCDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHHCLPOMFPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_LKFKPBKNCDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJKFEINCOFO = ::System::Void (*)(void*, ::OHHCLPOMFPF*, const ::MethodInfo*);
    struct Hook_EJKFEINCOFO { static constexpr ::std::uintptr_t rva = 0x14B32CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKFEINCOFO"; using Fn = Fn_EJKFEINCOFO; };
    ::System::Void EJKFEINCOFO(::OHHCLPOMFPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_EJKFEINCOFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHHCLPOMFPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_EJKFEINCOFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLILPFLHOHM = ::System::Void (*)(void*, ::RPG::Client::MusicVisualization_SpectrumEffectBase*, const ::MethodInfo*);
    struct Hook_BLILPFLHOHM { static constexpr ::std::uintptr_t rva = 0x14B32D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILPFLHOHM"; using Fn = Fn_BLILPFLHOHM; };
    ::System::Void BLILPFLHOHM(::RPG::Client::MusicVisualization_SpectrumEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_BLILPFLHOHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicVisualization_SpectrumEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_BLILPFLHOHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPFNFCDOHCJ = ::System::Void (*)(void*, ::RPG::Client::MusicVisualization_SpectrumEffectBase*, const ::MethodInfo*);
    struct Hook_IPFNFCDOHCJ { static constexpr ::std::uintptr_t rva = 0x14B32E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFNFCDOHCJ"; using Fn = Fn_IPFNFCDOHCJ; };
    ::System::Void IPFNFCDOHCJ(::RPG::Client::MusicVisualization_SpectrumEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_IPFNFCDOHCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicVisualization_SpectrumEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_IPFNFCDOHCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGFACEHBNJF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IGFACEHBNJF { static constexpr ::std::uintptr_t rva = 0x14B32ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFACEHBNJF"; using Fn = Fn_IGFACEHBNJF; };
    ::System::Void IGFACEHBNJF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_IGFACEHBNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_IGFACEHBNJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHEPAMJGADA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHEPAMJGADA { static constexpr ::std::uintptr_t rva = 0x14B331C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHEPAMJGADA"; using Fn = Fn_KHEPAMJGADA; };
    ::System::Void KHEPAMJGADA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_KHEPAMJGADA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_KHEPAMJGADA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDEGKDJNFLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDEGKDJNFLJ { static constexpr ::std::uintptr_t rva = 0x14B33390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDEGKDJNFLJ"; using Fn = Fn_NDEGKDJNFLJ; };
    ::System::Void NDEGKDJNFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_NDEGKDJNFLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_NDEGKDJNFLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGCFIFJAHNE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BGCFIFJAHNE { static constexpr ::std::uintptr_t rva = 0x14B33560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGCFIFJAHNE"; using Fn = Fn_BGCFIFJAHNE; };
    ::System::Void BGCFIFJAHNE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_BGCFIFJAHNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_BGCFIFJAHNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEOOIEELFFG = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_EEOOIEELFFG { static constexpr ::std::uintptr_t rva = 0x14B33880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEOOIEELFFG"; using Fn = Fn_EEOOIEELFFG; };
    ::Il2CppArray<::System::Single>* EEOOIEELFFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_EEOOIEELFFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_EEOOIEELFFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEOJKIOGHCD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PEOJKIOGHCD { static constexpr ::std::uintptr_t rva = 0x14B33940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEOJKIOGHCD"; using Fn = Fn_PEOJKIOGHCD; };
    ::System::Void PEOJKIOGHCD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_PEOJKIOGHCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_PEOJKIOGHCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayingID { static constexpr ::std::uintptr_t rva = 0x14B34680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayingID"; using Fn = Fn_get_PlayingID; };
    ::System::UInt32 get_PlayingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_GET_PLAYINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_GET_PLAYINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayingID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayingID { static constexpr ::std::uintptr_t rva = 0x14B34690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayingID"; using Fn = Fn_set_PlayingID; };
    ::System::Void set_PlayingID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_SET_PLAYINGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_SET_PLAYINGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAEKAJEPHGJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EAEKAJEPHGJ { static constexpr ::std::uintptr_t rva = 0x14B346A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAEKAJEPHGJ"; using Fn = Fn_EAEKAJEPHGJ; };
    ::System::Int32 EAEKAJEPHGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIKHHMFBNE_EAEKAJEPHGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIKHHMFBNE_EAEKAJEPHGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBIKHHMFBNE) == 0x40, "EBIKHHMFBNE size mismatch");
static_assert(offsetof(EBIKHHMFBNE, ENJLNJDMKFH) == 0x10, "EBIKHHMFBNE.ENJLNJDMKFH offset mismatch");
static_assert(offsetof(EBIKHHMFBNE, HBOEEDKHEMG) == 0x18, "EBIKHHMFBNE.HBOEEDKHEMG offset mismatch");
static_assert(offsetof(EBIKHHMFBNE, MDOJCHKPGPI) == 0x20, "EBIKHHMFBNE.MDOJCHKPGPI offset mismatch");
static_assert(offsetof(EBIKHHMFBNE, m_PlayingID_k_u_BackingField) == 0x28, "EBIKHHMFBNE.m_PlayingID_k_u_BackingField offset mismatch");
static_assert(offsetof(EBIKHHMFBNE, FHOPJLOKIBE) == 0x2C, "EBIKHHMFBNE.FHOPJLOKIBE offset mismatch");
static_assert(offsetof(EBIKHHMFBNE, EKNMMBFJHHF) == 0x30, "EBIKHHMFBNE.EKNMMBFJHHF offset mismatch");
static_assert(offsetof(EBIKHHMFBNE, JLMEOEADHNL) == 0x34, "EBIKHHMFBNE.JLMEOEADHNL offset mismatch");
static_assert(offsetof(EBIKHHMFBNE, IBNLECGJEKG) == 0x38, "EBIKHHMFBNE.IBNLECGJEKG offset mismatch");
UNITYSDK_DIAG_POP
