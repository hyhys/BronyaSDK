#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHEEFIDGFPC.h"

#define IEJPIKCCEAN_CTOR_OFFSET UNITYSDK_OFFSET(0x179F6690)
#define IEJPIKCCEAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179F6750)
#define IEJPIKCCEAN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179F67E0)
#define IEJPIKCCEAN_ONSKIP_OFFSET UNITYSDK_OFFSET(0x179F6DE0)
#define IEJPIKCCEAN_JBKBBNFJAKN_OFFSET UNITYSDK_OFFSET(0x179F6F60)
#define IEJPIKCCEAN_OADGHHBFFDB_OFFSET UNITYSDK_OFFSET(0x179F70E0)
#define IEJPIKCCEAN_ECDCNFMPDLA_OFFSET UNITYSDK_OFFSET(0x179F71A0)
#define IEJPIKCCEAN_KOBKHOADBHN_OFFSET UNITYSDK_OFFSET(0x179F7260)
#define IEJPIKCCEAN_GLGCKMJMMNF_OFFSET UNITYSDK_OFFSET(0x179F72B0)

namespace offsets {
struct IEJPIKCCEAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60220u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGODNIDADMN = 0x78u;
    static constexpr ::std::size_t kField_HCMMLOKKGPG = 0x80u;
    static constexpr ::std::size_t kField_IMELGBDDPGP = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F6690u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179F6750u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179F67E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x179F6DE0u;
    static constexpr int kSlot_OnSkip = 15;
    static constexpr ::std::uintptr_t kRva_JBKBBNFJAKN = 0x179F6F60u;
    static constexpr int kSlot_JBKBBNFJAKN = 16;
    static constexpr ::std::uintptr_t kRva_OADGHHBFFDB = 0x179F70E0u;
    static constexpr int kSlot_OADGHHBFFDB = 19;
    static constexpr ::std::uintptr_t kRva_ECDCNFMPDLA = 0x179F71A0u;
    static constexpr int kSlot_ECDCNFMPDLA = 18;
    static constexpr ::std::uintptr_t kRva_KOBKHOADBHN = 0x179F7260u;
    static constexpr int kSlot_KOBKHOADBHN = 17;
    static constexpr ::std::uintptr_t kRva_GLGCKMJMMNF = 0x179F72B0u;
    static constexpr int kSlot_GLGCKMJMMNF = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEJPIKCCEAN_TypeDefinitionIndex = 60220u;
#pragma pack(push, 1)
class IEJPIKCCEAN : public ::KHEEFIDGFPC {
public:
    ::System::String* LGODNIDADMN; // 0x78
    ::RPG::GameCore::CinemachineVirtualCameraTemplateConfig* HCMMLOKKGPG; // 0x80
    ::RPG::GameCore::ActiveTemplateVirtualCamera* IMELGBDDPGP; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ActiveTemplateVirtualCamera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ActiveTemplateVirtualCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJPIKCCEAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ActiveTemplateVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJPIKCCEAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179F6750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJPIKCCEAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJPIKCCEAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179F67E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJPIKCCEAN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJPIKCCEAN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x179F6DE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJPIKCCEAN_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJPIKCCEAN_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_JBKBBNFJAKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBKBBNFJAKN { static constexpr ::std::uintptr_t rva = 0x179F6F60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "JBKBBNFJAKN"; using Fn = Fn_JBKBBNFJAKN; };
    ::System::Void JBKBBNFJAKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJPIKCCEAN_JBKBBNFJAKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJPIKCCEAN_JBKBBNFJAKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JBKBBNFJAKN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OADGHHBFFDB = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OADGHHBFFDB { static constexpr ::std::uintptr_t rva = 0x179F70E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OADGHHBFFDB"; using Fn = Fn_OADGHHBFFDB; };
    ::UnityEngine::GameObject* OADGHHBFFDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJPIKCCEAN_OADGHHBFFDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJPIKCCEAN_OADGHHBFFDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_OADGHHBFFDB() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ECDCNFMPDLA = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ECDCNFMPDLA { static constexpr ::std::uintptr_t rva = 0x179F71A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ECDCNFMPDLA"; using Fn = Fn_ECDCNFMPDLA; };
    ::UnityEngine::GameObject* ECDCNFMPDLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJPIKCCEAN_ECDCNFMPDLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJPIKCCEAN_ECDCNFMPDLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_ECDCNFMPDLA() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_KOBKHOADBHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOBKHOADBHN { static constexpr ::std::uintptr_t rva = 0x179F7260u; static constexpr int slot = 17; static constexpr ::std::string_view name = "KOBKHOADBHN"; using Fn = Fn_KOBKHOADBHN; };
    ::System::Void KOBKHOADBHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJPIKCCEAN_KOBKHOADBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJPIKCCEAN_KOBKHOADBHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOBKHOADBHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_GLGCKMJMMNF = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_GLGCKMJMMNF { static constexpr ::std::uintptr_t rva = 0x179F72B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GLGCKMJMMNF"; using Fn = Fn_GLGCKMJMMNF; };
    ::UnityEngine::GameObject* GLGCKMJMMNF(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEJPIKCCEAN_GLGCKMJMMNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEJPIKCCEAN_GLGCKMJMMNF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_GLGCKMJMMNF(::UnityEngine::GameObject* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEJPIKCCEAN) == 0x90, "IEJPIKCCEAN size mismatch");
static_assert(offsetof(IEJPIKCCEAN, LGODNIDADMN) == 0x78, "IEJPIKCCEAN.LGODNIDADMN offset mismatch");
static_assert(offsetof(IEJPIKCCEAN, HCMMLOKKGPG) == 0x80, "IEJPIKCCEAN.HCMMLOKKGPG offset mismatch");
static_assert(offsetof(IEJPIKCCEAN, IMELGBDDPGP) == 0x88, "IEJPIKCCEAN.IMELGBDDPGP offset mismatch");
UNITYSDK_DIAG_POP
