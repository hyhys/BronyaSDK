#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"

#define BGFNKJFGHML_CTOR_OFFSET UNITYSDK_OFFSET(0xC21D7E0)
#define BGFNKJFGHML_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC21D7F0)
#define BGFNKJFGHML_CCTOR_OFFSET UNITYSDK_OFFSET(0xC21E4B0)
#define BGFNKJFGHML_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC21D950)
#define BGFNKJFGHML_KPODANDMBMH_OFFSET UNITYSDK_OFFSET(0xC21DA80)
#define BGFNKJFGHML_NLCLHECPCIB_OFFSET UNITYSDK_OFFSET(0xC21DAD0)
#define BGFNKJFGHML_ACELCCCLGAI_OFFSET UNITYSDK_OFFSET(0xC21DB40)
#define BGFNKJFGHML_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0xC21DB90)
#define BGFNKJFGHML_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0xC21DC20)
#define BGFNKJFGHML_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC21E470)
#define BGFNKJFGHML_BPBBFFNKDLH_OFFSET UNITYSDK_OFFSET(0xC21E3D0)

namespace offsets {
struct BGFNKJFGHML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72813u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAKFOPDBNBM = 0x38u;
    static constexpr ::std::size_t kField_LDBGNKGNBEP = 0x40u;
    static constexpr ::std::size_t kField_MAMOEGLPJBK = 0x48u;
    static constexpr ::std::uint32_t kStatic_FNKFEHPKLFL = 0x51F50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC21D7E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC21D7F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC21E4B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC21D950u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_KPODANDMBMH = 0xC21DA80u;
    static constexpr ::std::uintptr_t kRva_NLCLHECPCIB = 0xC21DAD0u;
    static constexpr ::std::uintptr_t kRva_ACELCCCLGAI = 0xC21DB40u;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0xC21DB90u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0xC21DC20u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC21E470u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_BPBBFFNKDLH = 0xC21E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGFNKJFGHML_TypeDefinitionIndex = 72813u;
#pragma pack(push, 1)
class BGFNKJFGHML : public ::MDILEMALGNC {
public:
    ::RPG::Client::SmoothResultModuleConfig* BAKFOPDBNBM; // 0x38
    ::std::uint8_t LDBGNKGNBEP[0x8]; // 0x40 (opaque: System.Nullable<System.Single>)
    ::System::Boolean MAMOEGLPJBK; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_FNKFEHPKLFL() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(BGFNKJFGHML_TypeDefinitionIndex, 0x51F50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC21D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC21D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC21E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC21D950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_KPODANDMBMH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPODANDMBMH { static constexpr ::std::uintptr_t rva = 0xC21DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPODANDMBMH"; using Fn = Fn_KPODANDMBMH; };
    ::System::Void KPODANDMBMH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_KPODANDMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_KPODANDMBMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLCLHECPCIB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NLCLHECPCIB { static constexpr ::std::uintptr_t rva = 0xC21DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCLHECPCIB"; using Fn = Fn_NLCLHECPCIB; };
    ::System::Void NLCLHECPCIB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_NLCLHECPCIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_NLCLHECPCIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACELCCCLGAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACELCCCLGAI { static constexpr ::std::uintptr_t rva = 0xC21DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACELCCCLGAI"; using Fn = Fn_ACELCCCLGAI; };
    ::System::Void ACELCCCLGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_ACELCCCLGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_ACELCCCLGAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0xC21DB90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0xC21DC20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC21E470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BPBBFFNKDLH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BPBBFFNKDLH { static constexpr ::std::uintptr_t rva = 0xC21E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBBFFNKDLH"; using Fn = Fn_BPBBFFNKDLH; };
    ::System::Single BPBBFFNKDLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNKJFGHML_BPBBFFNKDLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNKJFGHML_BPBBFFNKDLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGFNKJFGHML) == 0x50, "BGFNKJFGHML size mismatch");
static_assert(offsetof(BGFNKJFGHML, BAKFOPDBNBM) == 0x38, "BGFNKJFGHML.BAKFOPDBNBM offset mismatch");
static_assert(offsetof(BGFNKJFGHML, LDBGNKGNBEP) == 0x40, "BGFNKJFGHML.LDBGNKGNBEP offset mismatch");
static_assert(offsetof(BGFNKJFGHML, MAMOEGLPJBK) == 0x48, "BGFNKJFGHML.MAMOEGLPJBK offset mismatch");
UNITYSDK_DIAG_POP
