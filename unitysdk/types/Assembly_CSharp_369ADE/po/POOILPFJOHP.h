#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"

#define POOILPFJOHP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D6970)
#define POOILPFJOHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD4D6980)
#define POOILPFJOHP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD4D6AE0)
#define POOILPFJOHP_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0xD4D6C10)
#define POOILPFJOHP_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0xD4D6E80)
#define POOILPFJOHP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD4D74E0)
#define POOILPFJOHP_MKLEJACHPIL_OFFSET UNITYSDK_OFFSET(0xD4D7470)

namespace offsets {
struct POOILPFJOHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72789u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDECJBOHCGL = 0x38u;
    static constexpr ::std::size_t kField_JBEMENDMECC = 0x40u;
    static constexpr ::std::size_t kField_HPFGIPBAHCB = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D6970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD4D6980u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD4D6AE0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0xD4D6C10u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0xD4D6E80u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD4D74E0u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_MKLEJACHPIL = 0xD4D7470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POOILPFJOHP_TypeDefinitionIndex = 72789u;
#pragma pack(push, 1)
class POOILPFJOHP : public ::MDILEMALGNC {
public:
    ::RPG::Client::InitializeModuleConfig* JDECJBOHCGL; // 0x38
    ::System::Single JBEMENDMECC; // 0x40
    ::System::Single HPFGIPBAHCB; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOILPFJOHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOILPFJOHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD4D6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOILPFJOHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOILPFJOHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD4D6AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOILPFJOHP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOILPFJOHP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0xD4D6C10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOILPFJOHP_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOILPFJOHP_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0xD4D6E80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOILPFJOHP_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOILPFJOHP_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD4D74E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOILPFJOHP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOILPFJOHP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MKLEJACHPIL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MKLEJACHPIL { static constexpr ::std::uintptr_t rva = 0xD4D7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLEJACHPIL"; using Fn = Fn_MKLEJACHPIL; };
    ::System::Single MKLEJACHPIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOILPFJOHP_MKLEJACHPIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOILPFJOHP_MKLEJACHPIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POOILPFJOHP) == 0x48, "POOILPFJOHP size mismatch");
static_assert(offsetof(POOILPFJOHP, JDECJBOHCGL) == 0x38, "POOILPFJOHP.JDECJBOHCGL offset mismatch");
static_assert(offsetof(POOILPFJOHP, JBEMENDMECC) == 0x40, "POOILPFJOHP.JBEMENDMECC offset mismatch");
static_assert(offsetof(POOILPFJOHP, HPFGIPBAHCB) == 0x44, "POOILPFJOHP.HPFGIPBAHCB offset mismatch");
UNITYSDK_DIAG_POP
