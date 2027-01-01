#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bj/BJCFIOLIACA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"

#define OABMOGECAHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDB720)
#define OABMOGECAHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCDDB730)
#define OABMOGECAHP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCDDB890)
#define OABMOGECAHP_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0xCDDB940)
#define OABMOGECAHP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCDDB9C0)
#define OABMOGECAHP_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0xCDDBA00)
#define OABMOGECAHP_FJMFKJEIOIO_OFFSET UNITYSDK_OFFSET(0xCDDC680)
#define OABMOGECAHP_MBOPMELMLKK_OFFSET UNITYSDK_OFFSET(0xCDDC370)
#define OABMOGECAHP_HMIEEOLJFIN_OFFSET UNITYSDK_OFFSET(0xCDDBFD0)
#define OABMOGECAHP_KNMDDJDHCPL_OFFSET UNITYSDK_OFFSET(0xCDDC5E0)
#define OABMOGECAHP_KNMDDJDHCPL_OFFSET_2 UNITYSDK_OFFSET(0xCDDC700)

namespace offsets {
struct OABMOGECAHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72777u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHCIIAFFHCO = 0x38u;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDB720u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCDDB730u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCDDB890u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0xCDDB940u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCDDB9C0u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0xCDDBA00u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_FJMFKJEIOIO = 0xCDDC680u;
    static constexpr ::std::uintptr_t kRva_MBOPMELMLKK = 0xCDDC370u;
    static constexpr ::std::uintptr_t kRva_HMIEEOLJFIN = 0xCDDBFD0u;
    static constexpr ::std::uintptr_t kRva_KNMDDJDHCPL = 0xCDDC5E0u;
    static constexpr ::std::uintptr_t kRva_KNMDDJDHCPL_2 = 0xCDDC700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OABMOGECAHP_TypeDefinitionIndex = 72777u;
#pragma pack(push, 1)
class OABMOGECAHP : public ::MDILEMALGNC {
public:
    ::RPG::Client::UIMeta* LHCIIAFFHCO; // 0x38
    ::BJCFIOLIACA BDBOGJHLEIG; // 0x40
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCDDB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCDDB890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0xCDDB940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCDDB9C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0xCDDBA00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FJMFKJEIOIO = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FJMFKJEIOIO { static constexpr ::std::uintptr_t rva = 0xCDDC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMFKJEIOIO"; using Fn = Fn_FJMFKJEIOIO; };
    ::System::Boolean FJMFKJEIOIO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_FJMFKJEIOIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_FJMFKJEIOIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MBOPMELMLKK = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags**, const ::MethodInfo*);
    struct Hook_MBOPMELMLKK { static constexpr ::std::uintptr_t rva = 0xCDDC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBOPMELMLKK"; using Fn = Fn_MBOPMELMLKK; };
    ::System::Void MBOPMELMLKK(::RPG::Client::CameraDataAndFlags** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_MBOPMELMLKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_MBOPMELMLKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMIEEOLJFIN = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags**, const ::MethodInfo*);
    struct Hook_HMIEEOLJFIN { static constexpr ::std::uintptr_t rva = 0xCDDBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMIEEOLJFIN"; using Fn = Fn_HMIEEOLJFIN; };
    ::System::Void HMIEEOLJFIN(::RPG::Client::CameraDataAndFlags** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_HMIEEOLJFIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_HMIEEOLJFIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNMDDJDHCPL = ::RPG::CustomRP::RPGDepthOfField__CoCMethod (*)(void*, ::RPG::GameCore::DOFCocMethodType, const ::MethodInfo*);
    struct Hook_KNMDDJDHCPL { static constexpr ::std::uintptr_t rva = 0xCDDC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMDDJDHCPL"; using Fn = Fn_KNMDDJDHCPL; };
    ::RPG::CustomRP::RPGDepthOfField__CoCMethod KNMDDJDHCPL(::RPG::GameCore::DOFCocMethodType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_KNMDDJDHCPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::RPGDepthOfField__CoCMethod (*)(void*, ::RPG::GameCore::DOFCocMethodType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_KNMDDJDHCPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNMDDJDHCPL_2 = ::RPG::GameCore::DOFCocMethodType (*)(void*, ::RPG::CustomRP::RPGDepthOfField__CoCMethod, const ::MethodInfo*);
    struct Hook_KNMDDJDHCPL_2 { static constexpr ::std::uintptr_t rva = 0xCDDC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMDDJDHCPL"; using Fn = Fn_KNMDDJDHCPL_2; };
    ::RPG::GameCore::DOFCocMethodType KNMDDJDHCPL_2(::RPG::CustomRP::RPGDepthOfField__CoCMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABMOGECAHP_KNMDDJDHCPL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DOFCocMethodType (*)(void*, ::RPG::CustomRP::RPGDepthOfField__CoCMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABMOGECAHP_KNMDDJDHCPL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OABMOGECAHP) == 0x58, "OABMOGECAHP size mismatch");
static_assert(offsetof(OABMOGECAHP, LHCIIAFFHCO) == 0x38, "OABMOGECAHP.LHCIIAFFHCO offset mismatch");
static_assert(offsetof(OABMOGECAHP, BDBOGJHLEIG) == 0x40, "OABMOGECAHP.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
