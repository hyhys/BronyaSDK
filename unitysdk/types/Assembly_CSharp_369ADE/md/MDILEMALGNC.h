#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleType.h"

#define MDILEMALGNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DE430)
#define MDILEMALGNC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC8DE440)
#define MDILEMALGNC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8DE500)
#define MDILEMALGNC_JBIKAAECIEL_OFFSET UNITYSDK_OFFSET(0xC8DE590)
#define MDILEMALGNC_FMLAODJELFJ_OFFSET UNITYSDK_OFFSET(0xC8DE5E0)

namespace offsets {
struct MDILEMALGNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72773u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLJOLFIABHF = 0x10u;
    static constexpr ::std::size_t kField_CFCHNJIKNCH = 0x18u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x20u;
    static constexpr ::std::size_t kField_LNJOKGMKCCH = 0x28u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DE430u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC8DE440u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8DE500u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JBIKAAECIEL = 0xC8DE590u;
    static constexpr int kSlot_JBIKAAECIEL = 5;
    static constexpr ::std::uintptr_t kRva_FMLAODJELFJ = 0xC8DE5E0u;
    static constexpr int kSlot_FMLAODJELFJ = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDILEMALGNC_TypeDefinitionIndex = 72773u;
#pragma pack(push, 1)
class MDILEMALGNC : public ::Il2CppObject {
public:
    ::RPG::Client::CameraModuleConfigCollection* OLJOLFIABHF; // 0x10
    ::RPG::Client::PipelineCameraEngine* CFCHNJIKNCH; // 0x18
    ::RPG::Client::CameraDataAndFlags* FJCAKOIDONG; // 0x20
    ::RPG::Client::PipelineCameraGlobalConfig* LNJOKGMKCCH; // 0x28
    ::RPG::Client::CameraModuleType GMPGDEINODK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDILEMALGNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDILEMALGNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC8DE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDILEMALGNC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDILEMALGNC_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8DE500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDILEMALGNC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDILEMALGNC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_JBIKAAECIEL = ::System::Void (*)(void*, ::CJADIOHCKFH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JBIKAAECIEL { static constexpr ::std::uintptr_t rva = 0xC8DE590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JBIKAAECIEL"; using Fn = Fn_JBIKAAECIEL; };
    ::System::Void JBIKAAECIEL(::CJADIOHCKFH* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDILEMALGNC_JBIKAAECIEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJADIOHCKFH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDILEMALGNC_JBIKAAECIEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JBIKAAECIEL(::CJADIOHCKFH* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_FMLAODJELFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMLAODJELFJ { static constexpr ::std::uintptr_t rva = 0xC8DE5E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FMLAODJELFJ"; using Fn = Fn_FMLAODJELFJ; };
    ::System::Void FMLAODJELFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDILEMALGNC_FMLAODJELFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDILEMALGNC_FMLAODJELFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FMLAODJELFJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDILEMALGNC) == 0x38, "MDILEMALGNC size mismatch");
static_assert(offsetof(MDILEMALGNC, OLJOLFIABHF) == 0x10, "MDILEMALGNC.OLJOLFIABHF offset mismatch");
static_assert(offsetof(MDILEMALGNC, CFCHNJIKNCH) == 0x18, "MDILEMALGNC.CFCHNJIKNCH offset mismatch");
static_assert(offsetof(MDILEMALGNC, FJCAKOIDONG) == 0x20, "MDILEMALGNC.FJCAKOIDONG offset mismatch");
static_assert(offsetof(MDILEMALGNC, LNJOKGMKCCH) == 0x28, "MDILEMALGNC.LNJOKGMKCCH offset mismatch");
static_assert(offsetof(MDILEMALGNC, GMPGDEINODK) == 0x30, "MDILEMALGNC.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
