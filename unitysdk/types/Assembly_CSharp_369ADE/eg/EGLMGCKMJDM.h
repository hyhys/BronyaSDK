#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/er/ERacingMatchFlowState.h"

#define EGLMGCKMJDM_CTOR_OFFSET UNITYSDK_OFFSET(0x16BEBBF0)
#define EGLMGCKMJDM_LENPPLNGDDB_OFFSET UNITYSDK_OFFSET(0x16BEBCA0)
#define EGLMGCKMJDM_LBOPKJLCIHB_OFFSET UNITYSDK_OFFSET(0x16BEBD20)
#define EGLMGCKMJDM_AJJHDAOALCI_OFFSET UNITYSDK_OFFSET(0x16BEBD70)
#define EGLMGCKMJDM_PJDMFCOOCMO_OFFSET UNITYSDK_OFFSET(0x16BEBE50)
#define EGLMGCKMJDM_BFPBONBHFCN_OFFSET UNITYSDK_OFFSET(0x16BEC100)
#define EGLMGCKMJDM_NKLNPFICKKM_OFFSET UNITYSDK_OFFSET(0x16BEC690)
#define EGLMGCKMJDM_DCJEKAKMIHO_OFFSET UNITYSDK_OFFSET(0x16BEC4E0)
#define EGLMGCKMJDM_CHDMKOONDAD_OFFSET UNITYSDK_OFFSET(0x16BEC840)
#define EGLMGCKMJDM_MALOCMJMCGG_OFFSET UNITYSDK_OFFSET(0x16BEC960)

namespace offsets {
struct EGLMGCKMJDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87215u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNGLDKMAFON = 0x10u;
    static constexpr ::std::size_t kField_HLLDINALFKO = 0x18u;
    static constexpr ::std::size_t kField_DBLPPKGIFMP = 0x20u;
    static constexpr ::std::size_t kField_CFHCOPPPGIE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BEBBF0u;
    static constexpr ::std::uintptr_t kRva_LENPPLNGDDB = 0x16BEBCA0u;
    static constexpr ::std::uintptr_t kRva_LBOPKJLCIHB = 0x16BEBD20u;
    static constexpr ::std::uintptr_t kRva_AJJHDAOALCI = 0x16BEBD70u;
    static constexpr int kSlot_AJJHDAOALCI = 7;
    static constexpr ::std::uintptr_t kRva_PJDMFCOOCMO = 0x16BEBE50u;
    static constexpr int kSlot_PJDMFCOOCMO = 4;
    static constexpr ::std::uintptr_t kRva_BFPBONBHFCN = 0x16BEC100u;
    static constexpr int kSlot_BFPBONBHFCN = 5;
    static constexpr ::std::uintptr_t kRva_NKLNPFICKKM = 0x16BEC690u;
    static constexpr int kSlot_NKLNPFICKKM = 6;
    static constexpr ::std::uintptr_t kRva_DCJEKAKMIHO = 0x16BEC4E0u;
    static constexpr ::std::uintptr_t kRva_CHDMKOONDAD = 0x16BEC840u;
    static constexpr ::std::uintptr_t kRva_MALOCMJMCGG = 0x16BEC960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGLMGCKMJDM_TypeDefinitionIndex = 87215u;
#pragma pack(push, 1)
class EGLMGCKMJDM : public ::Il2CppObject {
public:
    using u_u_c = ::EGLMGCKMJDM__u_u_c;
    ::System::String* HNGLDKMAFON; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::Client::BlendConfig*>* HLLDINALFKO; // 0x18
    ::RPG::Client::B51Racing::ERacingMatchFlowState DBLPPKGIFMP; // 0x20
    ::System::Boolean CFHCOPPPGIE; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BEBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LENPPLNGDDB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LENPPLNGDDB { static constexpr ::std::uintptr_t rva = 0x16BEBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LENPPLNGDDB"; using Fn = Fn_LENPPLNGDDB; };
    ::System::Void LENPPLNGDDB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_LENPPLNGDDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_LENPPLNGDDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBOPKJLCIHB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBOPKJLCIHB { static constexpr ::std::uintptr_t rva = 0x16BEBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBOPKJLCIHB"; using Fn = Fn_LBOPKJLCIHB; };
    ::System::Void LBOPKJLCIHB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_LBOPKJLCIHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_LBOPKJLCIHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJJHDAOALCI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AJJHDAOALCI { static constexpr ::std::uintptr_t rva = 0x16BEBD70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AJJHDAOALCI"; using Fn = Fn_AJJHDAOALCI; };
    ::System::UInt32 AJJHDAOALCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_AJJHDAOALCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_AJJHDAOALCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_AJJHDAOALCI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJDMFCOOCMO = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PJDMFCOOCMO { static constexpr ::std::uintptr_t rva = 0x16BEBE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PJDMFCOOCMO"; using Fn = Fn_PJDMFCOOCMO; };
    ::System::Void PJDMFCOOCMO(::System::String* a1, ::System::Boolean a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_PJDMFCOOCMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_PJDMFCOOCMO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PJDMFCOOCMO(::System::String* a1, ::System::Boolean a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_BFPBONBHFCN = ::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, const ::MethodInfo*);
    struct Hook_BFPBONBHFCN { static constexpr ::std::uintptr_t rva = 0x16BEC100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BFPBONBHFCN"; using Fn = Fn_BFPBONBHFCN; };
    ::System::Void BFPBONBHFCN(::RPG::GameCore::LevelAreaManager* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_BFPBONBHFCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_BFPBONBHFCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPBONBHFCN(::RPG::GameCore::LevelAreaManager* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_NKLNPFICKKM = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKLNPFICKKM { static constexpr ::std::uintptr_t rva = 0x16BEC690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NKLNPFICKKM"; using Fn = Fn_NKLNPFICKKM; };
    ::Cinemachine::CinemachineVirtualCamera* NKLNPFICKKM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_NKLNPFICKKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_NKLNPFICKKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cinemachine::CinemachineVirtualCamera* CallVirtual_NKLNPFICKKM(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineVirtualCamera*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DCJEKAKMIHO = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DCJEKAKMIHO { static constexpr ::std::uintptr_t rva = 0x16BEC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJEKAKMIHO"; using Fn = Fn_DCJEKAKMIHO; };
    ::System::Boolean DCJEKAKMIHO(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_DCJEKAKMIHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_DCJEKAKMIHO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHDMKOONDAD = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::BlendConfig**, const ::MethodInfo*);
    struct Hook_CHDMKOONDAD { static constexpr ::std::uintptr_t rva = 0x16BEC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHDMKOONDAD"; using Fn = Fn_CHDMKOONDAD; };
    ::System::Boolean CHDMKOONDAD(::System::String* a1, ::RPG::Client::BlendConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_CHDMKOONDAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::BlendConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_CHDMKOONDAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MALOCMJMCGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MALOCMJMCGG { static constexpr ::std::uintptr_t rva = 0x16BEC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALOCMJMCGG"; using Fn = Fn_MALOCMJMCGG; };
    ::System::Void MALOCMJMCGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGLMGCKMJDM_MALOCMJMCGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGLMGCKMJDM_MALOCMJMCGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGLMGCKMJDM) == 0x28, "EGLMGCKMJDM size mismatch");
static_assert(offsetof(EGLMGCKMJDM, HNGLDKMAFON) == 0x10, "EGLMGCKMJDM.HNGLDKMAFON offset mismatch");
static_assert(offsetof(EGLMGCKMJDM, HLLDINALFKO) == 0x18, "EGLMGCKMJDM.HLLDINALFKO offset mismatch");
static_assert(offsetof(EGLMGCKMJDM, DBLPPKGIFMP) == 0x20, "EGLMGCKMJDM.DBLPPKGIFMP offset mismatch");
static_assert(offsetof(EGLMGCKMJDM, CFHCOPPPGIE) == 0x24, "EGLMGCKMJDM.CFHCOPPPGIE offset mismatch");
UNITYSDK_DIAG_POP
