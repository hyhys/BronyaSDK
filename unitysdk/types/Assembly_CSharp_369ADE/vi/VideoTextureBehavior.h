#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/VideoTextureBehavior__KJIDHIHNHDA.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/pl/Player__Status.h"

#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF8FDFE0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF900470)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_GET_OWNERMONO_OFFSET UNITYSDK_OFFSET(0xF8FECF0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_AFIBJFHPHDD_OFFSET UNITYSDK_OFFSET(0xF8FE050)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF8FE1D0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF8FE270)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xF8FE4A0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF8FE600)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xF8FE6D0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_PICDOIMIDKM_OFFSET UNITYSDK_OFFSET(0xF8FE7A0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xF8FE8B0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_OJANPJEFLDL_OFFSET UNITYSDK_OFFSET(0xF8FFA00)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xF8FEA30)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_NJHOAIFGNNH_OFFSET UNITYSDK_OFFSET(0xF8FEC50)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_FKGAGDHOPLK_OFFSET UNITYSDK_OFFSET(0xF8FED40)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CFOGDEPOJIP_OFFSET UNITYSDK_OFFSET(0xF8FF410)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KPKAHDPJPAE_OFFSET UNITYSDK_OFFSET(0xF900170)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CNEIEPDDMDK_OFFSET UNITYSDK_OFFSET(0xF9002E0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_MPMDDCLLPNB_OFFSET UNITYSDK_OFFSET(0xF8FEF90)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_HBCAMLHKGHD_OFFSET UNITYSDK_OFFSET(0xF8FF0D0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_JNEOCKEMBOJ_OFFSET UNITYSDK_OFFSET(0xF9003D0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_OBCNGEPFKHB_OFFSET UNITYSDK_OFFSET(0xF8FF7B0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_HDDLLNAKJDL_OFFSET UNITYSDK_OFFSET(0xF8FF030)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_NEACLNIKMHO_OFFSET UNITYSDK_OFFSET(0xF8FF240)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_FAHMCPCMIGK_OFFSET UNITYSDK_OFFSET(0xF9000D0)
#define RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_MPINDLOMCJL_OFFSET UNITYSDK_OFFSET(0xF8FF330)

namespace RPG::Client {
namespace offsets {
struct VideoTextureBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76570u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__videoFilePath = 0x18u;
    static constexpr ::std::size_t kField__criManaMovieController = 0x20u;
    static constexpr ::std::size_t kField__controllerRuntimeID = 0x28u;
    static constexpr ::std::size_t kField__meshRenderer = 0x30u;
    static constexpr ::std::size_t kField__orginalMaterial = 0x38u;
    static constexpr ::std::size_t kField__initAlready = 0x40u;
    static constexpr ::std::size_t kField__lastState = 0x44u;
    static constexpr ::std::size_t kField_m_PlayerStateReady = 0x48u;
    static constexpr ::std::size_t kField__soundPlayingID = 0x4Cu;
    static constexpr ::std::size_t kField__onBeginPlay = 0x50u;
    static constexpr ::std::size_t kField__meshInit = 0x58u;
    static constexpr ::std::size_t kField__pendingCommand = 0x60u;
    static constexpr ::std::uint32_t kStatic_m_MaterialClipGBufferValue = 0x109F0u;
    static constexpr ::std::uint32_t kStatic_m_MaterialForwardOffsetFactorID = 0x109F4u;
    static constexpr ::std::uint32_t kStatic_m_MaterialDstBlendMode = 0x109F8u;
    static constexpr ::std::uint32_t kStatic_m_MaterialZTestMode = 0x109FCu;
    static constexpr ::std::uint32_t kStatic_m_MaterialForwardOffsetUnitID = 0x10A00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8FDFE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF900470u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMono = 0xF8FECF0u;
    static constexpr ::std::uintptr_t kRva_AFIBJFHPHDD = 0xF8FE050u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF8FE1D0u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF8FE270u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xF8FE4A0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF8FE600u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xF8FE6D0u;
    static constexpr ::std::uintptr_t kRva_PICDOIMIDKM = 0xF8FE7A0u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xF8FE8B0u;
    static constexpr ::std::uintptr_t kRva_OJANPJEFLDL = 0xF8FFA00u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xF8FEA30u;
    static constexpr ::std::uintptr_t kRva_NJHOAIFGNNH = 0xF8FEC50u;
    static constexpr ::std::uintptr_t kRva_FKGAGDHOPLK = 0xF8FED40u;
    static constexpr ::std::uintptr_t kRva_CFOGDEPOJIP = 0xF8FF410u;
    static constexpr ::std::uintptr_t kRva_KPKAHDPJPAE = 0xF900170u;
    static constexpr ::std::uintptr_t kRva_CNEIEPDDMDK = 0xF9002E0u;
    static constexpr ::std::uintptr_t kRva_MPMDDCLLPNB = 0xF8FEF90u;
    static constexpr ::std::uintptr_t kRva_HBCAMLHKGHD = 0xF8FF0D0u;
    static constexpr ::std::uintptr_t kRva_JNEOCKEMBOJ = 0xF9003D0u;
    static constexpr ::std::uintptr_t kRva_OBCNGEPFKHB = 0xF8FF7B0u;
    static constexpr ::std::uintptr_t kRva_HDDLLNAKJDL = 0xF8FF030u;
    static constexpr ::std::uintptr_t kRva_NEACLNIKMHO = 0xF8FF240u;
    static constexpr ::std::uintptr_t kRva_FAHMCPCMIGK = 0xF9000D0u;
    static constexpr ::std::uintptr_t kRva_MPINDLOMCJL = 0xF8FF330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoTextureBehavior_TypeDefinitionIndex = 76570u;
#pragma pack(push, 1)
class VideoTextureBehavior : public ::RPG::Client::BehaviorBase {
public:
    using VideoCommandType = ::RPG::Client::VideoTextureBehavior__VideoCommandType;
    using KJIDHIHNHDA = ::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA;
    ::System::String* _videoFilePath; // 0x18
    ::CriWare::CriManaMovieController* _criManaMovieController; // 0x20
    ::System::Int32 _controllerRuntimeID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::MeshRenderer* _meshRenderer; // 0x30
    ::UnityEngine::Material* _orginalMaterial; // 0x38
    ::System::Boolean _initAlready; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::CriWare::CriMana::Player__Status _lastState; // 0x44
    ::System::Boolean m_PlayerStateReady; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 _soundPlayingID; // 0x4C
    ::System::Action* _onBeginPlay; // 0x50
    ::System::Boolean _meshInit; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA _pendingCommand; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaterialClipGBufferValue() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VideoTextureBehavior_TypeDefinitionIndex, 0x109F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaterialForwardOffsetFactorID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VideoTextureBehavior_TypeDefinitionIndex, 0x109F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaterialDstBlendMode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VideoTextureBehavior_TypeDefinitionIndex, 0x109F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaterialZTestMode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VideoTextureBehavior_TypeDefinitionIndex, 0x109FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaterialForwardOffsetUnitID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VideoTextureBehavior_TypeDefinitionIndex, 0x10A00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8FDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF900470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_OwnerMono = ::RPG::Client::VideoTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMono { static constexpr ::std::uintptr_t rva = 0xF8FECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMono"; using Fn = Fn_get_OwnerMono; };
    ::RPG::Client::VideoTexture* get_OwnerMono(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_GET_OWNERMONO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VideoTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_GET_OWNERMONO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFIBJFHPHDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFIBJFHPHDD { static constexpr ::std::uintptr_t rva = 0xF8FE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFIBJFHPHDD"; using Fn = Fn_AFIBJFHPHDD; };
    ::System::Void AFIBJFHPHDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_AFIBJFHPHDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_AFIBJFHPHDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF8FE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF8FE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xF8FE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF8FE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xF8FE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_DFFCHNLKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PICDOIMIDKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PICDOIMIDKM { static constexpr ::std::uintptr_t rva = 0xF8FE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICDOIMIDKM"; using Fn = Fn_PICDOIMIDKM; };
    ::System::Void PICDOIMIDKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_PICDOIMIDKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_PICDOIMIDKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xF8FE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJANPJEFLDL = ::System::Void (*)(void*, ::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA, const ::MethodInfo*);
    struct Hook_OJANPJEFLDL { static constexpr ::std::uintptr_t rva = 0xF8FFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJANPJEFLDL"; using Fn = Fn_OJANPJEFLDL; };
    ::System::Void OJANPJEFLDL(::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_OJANPJEFLDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VideoTextureBehavior__KJIDHIHNHDA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_OJANPJEFLDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xF8FEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJHOAIFGNNH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJHOAIFGNNH { static constexpr ::std::uintptr_t rva = 0xF8FEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHOAIFGNNH"; using Fn = Fn_NJHOAIFGNNH; };
    ::System::Void NJHOAIFGNNH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_NJHOAIFGNNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_NJHOAIFGNNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKGAGDHOPLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKGAGDHOPLK { static constexpr ::std::uintptr_t rva = 0xF8FED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGAGDHOPLK"; using Fn = Fn_FKGAGDHOPLK; };
    ::System::Void FKGAGDHOPLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_FKGAGDHOPLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_FKGAGDHOPLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFOGDEPOJIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFOGDEPOJIP { static constexpr ::std::uintptr_t rva = 0xF8FF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOGDEPOJIP"; using Fn = Fn_CFOGDEPOJIP; };
    ::System::Void CFOGDEPOJIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CFOGDEPOJIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CFOGDEPOJIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKAHDPJPAE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPKAHDPJPAE { static constexpr ::std::uintptr_t rva = 0xF900170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKAHDPJPAE"; using Fn = Fn_KPKAHDPJPAE; };
    ::System::Void KPKAHDPJPAE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KPKAHDPJPAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_KPKAHDPJPAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNEIEPDDMDK = ::CriWare::CriManaMovieController* (*)(void*, const ::MethodInfo*);
    struct Hook_CNEIEPDDMDK { static constexpr ::std::uintptr_t rva = 0xF9002E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEIEPDDMDK"; using Fn = Fn_CNEIEPDDMDK; };
    ::CriWare::CriManaMovieController* CNEIEPDDMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CNEIEPDDMDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriManaMovieController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_CNEIEPDDMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPMDDCLLPNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPMDDCLLPNB { static constexpr ::std::uintptr_t rva = 0xF8FEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPMDDCLLPNB"; using Fn = Fn_MPMDDCLLPNB; };
    ::System::Void MPMDDCLLPNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_MPMDDCLLPNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_MPMDDCLLPNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBCAMLHKGHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBCAMLHKGHD { static constexpr ::std::uintptr_t rva = 0xF8FF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCAMLHKGHD"; using Fn = Fn_HBCAMLHKGHD; };
    ::System::Void HBCAMLHKGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_HBCAMLHKGHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_HBCAMLHKGHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNEOCKEMBOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNEOCKEMBOJ { static constexpr ::std::uintptr_t rva = 0xF9003D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEOCKEMBOJ"; using Fn = Fn_JNEOCKEMBOJ; };
    ::System::Void JNEOCKEMBOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_JNEOCKEMBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_JNEOCKEMBOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBCNGEPFKHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBCNGEPFKHB { static constexpr ::std::uintptr_t rva = 0xF8FF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCNGEPFKHB"; using Fn = Fn_OBCNGEPFKHB; };
    ::System::Void OBCNGEPFKHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_OBCNGEPFKHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_OBCNGEPFKHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDDLLNAKJDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDDLLNAKJDL { static constexpr ::std::uintptr_t rva = 0xF8FF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDDLLNAKJDL"; using Fn = Fn_HDDLLNAKJDL; };
    ::System::Void HDDLLNAKJDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_HDDLLNAKJDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_HDDLLNAKJDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEACLNIKMHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEACLNIKMHO { static constexpr ::std::uintptr_t rva = 0xF8FF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEACLNIKMHO"; using Fn = Fn_NEACLNIKMHO; };
    ::System::Void NEACLNIKMHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_NEACLNIKMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_NEACLNIKMHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAHMCPCMIGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAHMCPCMIGK { static constexpr ::std::uintptr_t rva = 0xF9000D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAHMCPCMIGK"; using Fn = Fn_FAHMCPCMIGK; };
    ::System::Void FAHMCPCMIGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_FAHMCPCMIGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_FAHMCPCMIGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPINDLOMCJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPINDLOMCJL { static constexpr ::std::uintptr_t rva = 0xF8FF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPINDLOMCJL"; using Fn = Fn_MPINDLOMCJL; };
    ::System::Void MPINDLOMCJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_MPINDLOMCJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTUREBEHAVIOR_MPINDLOMCJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoTextureBehavior) == 0xB0, "VideoTextureBehavior size mismatch");
static_assert(offsetof(VideoTextureBehavior, _videoFilePath) == 0x18, "VideoTextureBehavior._videoFilePath offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _criManaMovieController) == 0x20, "VideoTextureBehavior._criManaMovieController offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _controllerRuntimeID) == 0x28, "VideoTextureBehavior._controllerRuntimeID offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _meshRenderer) == 0x30, "VideoTextureBehavior._meshRenderer offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _orginalMaterial) == 0x38, "VideoTextureBehavior._orginalMaterial offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _initAlready) == 0x40, "VideoTextureBehavior._initAlready offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _lastState) == 0x44, "VideoTextureBehavior._lastState offset mismatch");
static_assert(offsetof(VideoTextureBehavior, m_PlayerStateReady) == 0x48, "VideoTextureBehavior.m_PlayerStateReady offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _soundPlayingID) == 0x4C, "VideoTextureBehavior._soundPlayingID offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _onBeginPlay) == 0x50, "VideoTextureBehavior._onBeginPlay offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _meshInit) == 0x58, "VideoTextureBehavior._meshInit offset mismatch");
static_assert(offsetof(VideoTextureBehavior, _pendingCommand) == 0x60, "VideoTextureBehavior._pendingCommand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
