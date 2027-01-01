#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"

#define GNMFHHHHDPB_CTOR_OFFSET UNITYSDK_OFFSET(0x175BEEC0)
#define GNMFHHHHDPB_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0x175BF100)
#define GNMFHHHHDPB_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0x175BF160)
#define GNMFHHHHDPB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x175BF5B0)
#define GNMFHHHHDPB_EKPMCPFKDGN_OFFSET UNITYSDK_OFFSET(0x175BF640)
#define GNMFHHHHDPB_PMNAIAIJLGC_OFFSET UNITYSDK_OFFSET(0x175BF450)
#define GNMFHHHHDPB_EOEOIDKCKOJ_OFFSET UNITYSDK_OFFSET(0x175BF700)
#define GNMFHHHHDPB_DHBILCLABJI_OFFSET UNITYSDK_OFFSET(0x175BF980)

namespace offsets {
struct GNMFHHHHDPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72795u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAFMAJOMAGN = 0x38u;
    static constexpr ::std::size_t kField_IALCJKLBKOF = 0x40u;
    static constexpr ::std::size_t kField_NLNABHMIKKN = 0x48u;
    static constexpr ::std::uint32_t kStatic_COEMCOBPMKD = 0x156F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175BEEC0u;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0x175BF100u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0x175BF160u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x175BF5B0u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_EKPMCPFKDGN = 0x175BF640u;
    static constexpr ::std::uintptr_t kRva_PMNAIAIJLGC = 0x175BF450u;
    static constexpr ::std::uintptr_t kRva_EOEOIDKCKOJ = 0x175BF700u;
    static constexpr ::std::uintptr_t kRva_DHBILCLABJI = 0x175BF980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMFHHHHDPB_TypeDefinitionIndex = 72795u;
#pragma pack(push, 1)
class GNMFHHHHDPB : public ::MDILEMALGNC {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Action*>* CAFMAJOMAGN; // 0x38
    ::Il2CppDictionary<::System::Int32, ::System::Action*>* IALCJKLBKOF; // 0x40
    ::System::Int32 NLNABHMIKKN; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_COEMCOBPMKD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GNMFHHHHDPB_TypeDefinitionIndex, 0x156F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175BEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMFHHHHDPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMFHHHHDPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0x175BF100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMFHHHHDPB_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMFHHHHDPB_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0x175BF160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMFHHHHDPB_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMFHHHHDPB_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x175BF5B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMFHHHHDPB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMFHHHHDPB_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EKPMCPFKDGN = ::System::Int32 (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EKPMCPFKDGN { static constexpr ::std::uintptr_t rva = 0x175BF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKPMCPFKDGN"; using Fn = Fn_EKPMCPFKDGN; };
    ::System::Int32 EKPMCPFKDGN(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMFHHHHDPB_EKPMCPFKDGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMFHHHHDPB_EKPMCPFKDGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMNAIAIJLGC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PMNAIAIJLGC { static constexpr ::std::uintptr_t rva = 0x175BF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNAIAIJLGC"; using Fn = Fn_PMNAIAIJLGC; };
    ::System::Void PMNAIAIJLGC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMFHHHHDPB_PMNAIAIJLGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMFHHHHDPB_PMNAIAIJLGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOEOIDKCKOJ = ::Il2CppDictionary<::System::Int32, ::System::Action*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EOEOIDKCKOJ { static constexpr ::std::uintptr_t rva = 0x175BF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOEOIDKCKOJ"; using Fn = Fn_EOEOIDKCKOJ; };
    ::Il2CppDictionary<::System::Int32, ::System::Action*>* EOEOIDKCKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMFHHHHDPB_EOEOIDKCKOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Action*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMFHHHHDPB_EOEOIDKCKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHBILCLABJI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::Action*>*, const ::MethodInfo*);
    struct Hook_DHBILCLABJI { static constexpr ::std::uintptr_t rva = 0x175BF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHBILCLABJI"; using Fn = Fn_DHBILCLABJI; };
    ::System::Void DHBILCLABJI(::Il2CppDictionary<::System::Int32, ::System::Action*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMFHHHHDPB_DHBILCLABJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::Action*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMFHHHHDPB_DHBILCLABJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMFHHHHDPB) == 0x50, "GNMFHHHHDPB size mismatch");
static_assert(offsetof(GNMFHHHHDPB, CAFMAJOMAGN) == 0x38, "GNMFHHHHDPB.CAFMAJOMAGN offset mismatch");
static_assert(offsetof(GNMFHHHHDPB, IALCJKLBKOF) == 0x40, "GNMFHHHHDPB.IALCJKLBKOF offset mismatch");
static_assert(offsetof(GNMFHHHHDPB, NLNABHMIKKN) == 0x48, "GNMFHHHHDPB.NLNABHMIKKN offset mismatch");
UNITYSDK_DIAG_POP
