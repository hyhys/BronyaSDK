#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JBHKLJJABCH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7EDE0)
#define JBHKLJJABCH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBF7E2B0)
#define JBHKLJJABCH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF7E9E0)
#define JBHKLJJABCH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBF7EB10)
#define JBHKLJJABCH_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xBF7EB70)
#define JBHKLJJABCH_PLNCKDADELF_OFFSET UNITYSDK_OFFSET(0xBF7EBD0)
#define JBHKLJJABCH_PNMONIDIDMP_OFFSET UNITYSDK_OFFSET(0xBF7EC10)
#define JBHKLJJABCH_PAPEHGCDOHP_OFFSET UNITYSDK_OFFSET(0xBF7E5B0)
#define JBHKLJJABCH_FEKHNFNGLNO_OFFSET UNITYSDK_OFFSET(0xBF7EC50)
#define JBHKLJJABCH_HIJBFOMCKMI_OFFSET UNITYSDK_OFFSET(0xBF7ED00)

namespace offsets {
struct JBHKLJJABCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59842u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPMJGJJMONO = 0x10u;
    static constexpr ::std::size_t kField_GFFAGJOELCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7EDE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBF7E2B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF7E9E0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBF7EB10u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xBF7EB70u;
    static constexpr int kSlot_HCCKBPDFINA = 5;
    static constexpr ::std::uintptr_t kRva_PLNCKDADELF = 0xBF7EBD0u;
    static constexpr int kSlot_PLNCKDADELF = 6;
    static constexpr ::std::uintptr_t kRva_PNMONIDIDMP = 0xBF7EC10u;
    static constexpr int kSlot_PNMONIDIDMP = 7;
    static constexpr ::std::uintptr_t kRva_PAPEHGCDOHP = 0xBF7E5B0u;
    static constexpr ::std::uintptr_t kRva_FEKHNFNGLNO = 0xBF7EC50u;
    static constexpr ::std::uintptr_t kRva_HIJBFOMCKMI = 0xBF7ED00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBHKLJJABCH_TypeDefinitionIndex = 59842u;
#pragma pack(push, 1)
class JBHKLJJABCH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* LPMJGJJMONO; // 0x10
    ::Il2CppArray<::RPG::GameCore::GameEntity*>* GFFAGJOELCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBF7E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF7E9E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBF7EB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xBF7EB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCKBPDFINA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PLNCKDADELF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKDADELF { static constexpr ::std::uintptr_t rva = 0xBF7EBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PLNCKDADELF"; using Fn = Fn_PLNCKDADELF; };
    ::System::Void PLNCKDADELF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_PLNCKDADELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_PLNCKDADELF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PLNCKDADELF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PNMONIDIDMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNMONIDIDMP { static constexpr ::std::uintptr_t rva = 0xBF7EC10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PNMONIDIDMP"; using Fn = Fn_PNMONIDIDMP; };
    ::System::Void PNMONIDIDMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_PNMONIDIDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_PNMONIDIDMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PNMONIDIDMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PAPEHGCDOHP = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PAPEHGCDOHP { static constexpr ::std::uintptr_t rva = 0xBF7E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAPEHGCDOHP"; using Fn = Fn_PAPEHGCDOHP; };
    ::System::Void PAPEHGCDOHP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Transform* a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_PAPEHGCDOHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_PAPEHGCDOHP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FEKHNFNGLNO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEKHNFNGLNO { static constexpr ::std::uintptr_t rva = 0xBF7EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKHNFNGLNO"; using Fn = Fn_FEKHNFNGLNO; };
    ::System::Void FEKHNFNGLNO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_FEKHNFNGLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_FEKHNFNGLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIJBFOMCKMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIJBFOMCKMI { static constexpr ::std::uintptr_t rva = 0xBF7ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJBFOMCKMI"; using Fn = Fn_HIJBFOMCKMI; };
    ::System::Void HIJBFOMCKMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHKLJJABCH_HIJBFOMCKMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHKLJJABCH_HIJBFOMCKMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBHKLJJABCH) == 0x20, "JBHKLJJABCH size mismatch");
static_assert(offsetof(JBHKLJJABCH, LPMJGJJMONO) == 0x10, "JBHKLJJABCH.LPMJGJJMONO offset mismatch");
static_assert(offsetof(JBHKLJJABCH, GFFAGJOELCH) == 0x18, "JBHKLJJABCH.GFFAGJOELCH offset mismatch");
UNITYSDK_DIAG_POP
