#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"

#define OICCGAJLFOD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5BB30)
#define OICCGAJLFOD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCF5BB40)
#define OICCGAJLFOD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF5BCA0)
#define OICCGAJLFOD_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0xCF5BD70)
#define OICCGAJLFOD_OEHINGNBEHI_OFFSET UNITYSDK_OFFSET(0xCF5BF80)
#define OICCGAJLFOD_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0xCF5C250)
#define OICCGAJLFOD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCF5C340)
#define OICCGAJLFOD_FPCNDONAFDO_OFFSET UNITYSDK_OFFSET(0xCF5C3A0)
#define OICCGAJLFOD_GEKHDKEGOOE_OFFSET UNITYSDK_OFFSET(0xCF5C110)
#define OICCGAJLFOD_GCPIJEFJFKI_OFFSET UNITYSDK_OFFSET(0xCF5C1D0)

namespace offsets {
struct OICCGAJLFOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72775u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPPFGAJLAFG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF5BB30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCF5BB40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCF5BCA0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0xCF5BD70u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_OEHINGNBEHI = 0xCF5BF80u;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0xCF5C250u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCF5C340u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_FPCNDONAFDO = 0xCF5C3A0u;
    static constexpr ::std::uintptr_t kRva_GEKHDKEGOOE = 0xCF5C110u;
    static constexpr ::std::uintptr_t kRva_GCPIJEFJFKI = 0xCF5C1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OICCGAJLFOD_TypeDefinitionIndex = 72775u;
#pragma pack(push, 1)
class OICCGAJLFOD : public ::MDILEMALGNC {
public:
    ::ONGJAABPPCP* HPPFGAJLAFG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF5BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCF5BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCF5BCA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0xCF5BD70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OEHINGNBEHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEHINGNBEHI { static constexpr ::std::uintptr_t rva = 0xCF5BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEHINGNBEHI"; using Fn = Fn_OEHINGNBEHI; };
    ::System::Void OEHINGNBEHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_OEHINGNBEHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_OEHINGNBEHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0xCF5C250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCF5C340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FPCNDONAFDO = ::ONGJAABPPCP* (*)(void*, const ::MethodInfo*);
    struct Hook_FPCNDONAFDO { static constexpr ::std::uintptr_t rva = 0xCF5C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPCNDONAFDO"; using Fn = Fn_FPCNDONAFDO; };
    ::ONGJAABPPCP* FPCNDONAFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_FPCNDONAFDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONGJAABPPCP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_FPCNDONAFDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEKHDKEGOOE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GEKHDKEGOOE { static constexpr ::std::uintptr_t rva = 0xCF5C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEKHDKEGOOE"; using Fn = Fn_GEKHDKEGOOE; };
    ::System::Boolean GEKHDKEGOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_GEKHDKEGOOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_GEKHDKEGOOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCPIJEFJFKI = ::ONGJAABPPCP* (*)(void*, const ::MethodInfo*);
    struct Hook_GCPIJEFJFKI { static constexpr ::std::uintptr_t rva = 0xCF5C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPIJEFJFKI"; using Fn = Fn_GCPIJEFJFKI; };
    ::ONGJAABPPCP* GCPIJEFJFKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICCGAJLFOD_GCPIJEFJFKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONGJAABPPCP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICCGAJLFOD_GCPIJEFJFKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OICCGAJLFOD) == 0x40, "OICCGAJLFOD size mismatch");
static_assert(offsetof(OICCGAJLFOD, HPPFGAJLAFG) == 0x38, "OICCGAJLFOD.HPPFGAJLAFG offset mismatch");
UNITYSDK_DIAG_POP
