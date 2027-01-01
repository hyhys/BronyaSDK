#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TaskContext.h"

#define GAJEPPFKCIA_CTOR_OFFSET UNITYSDK_OFFSET(0x17370CF0)
#define GAJEPPFKCIA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17370E40)
#define GAJEPPFKCIA_NJEIDDBFGNG_OFFSET UNITYSDK_OFFSET(0x17370F50)
#define GAJEPPFKCIA_PJPLMDFNNLM_OFFSET UNITYSDK_OFFSET(0x17370F60)
#define GAJEPPFKCIA_OPKEDIPFHLG_OFFSET UNITYSDK_OFFSET(0x17371040)
#define GAJEPPFKCIA_PLOPMBILKCA_OFFSET UNITYSDK_OFFSET(0x173710B0)
#define GAJEPPFKCIA_NAFKLBKMCDK_OFFSET UNITYSDK_OFFSET(0x17371170)
#define GAJEPPFKCIA_HNKHPDCPIOB_OFFSET UNITYSDK_OFFSET(0x17371230)
#define GAJEPPFKCIA_BAMIHKPNCHO_OFFSET UNITYSDK_OFFSET(0x17371290)
#define GAJEPPFKCIA_BBFBDKHEAPC_OFFSET UNITYSDK_OFFSET(0x17371300)
#define GAJEPPFKCIA_GETSELFINSTANCE_OFFSET UNITYSDK_OFFSET(0x17371360)

namespace offsets {
struct GAJEPPFKCIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55809u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBNFKPCLAPE = 0xA8u;
    static constexpr ::std::size_t kField_LIFFHFDCLMK = 0xB0u;
    static constexpr ::std::size_t kField_OENHLCNCOAI = 0xB8u;
    static constexpr ::std::size_t kField_JGMLFDLIKJA = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17370CF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17370E40u;
    static constexpr ::std::uintptr_t kRva_NJEIDDBFGNG = 0x17370F50u;
    static constexpr ::std::uintptr_t kRva_PJPLMDFNNLM = 0x17370F60u;
    static constexpr ::std::uintptr_t kRva_OPKEDIPFHLG = 0x17371040u;
    static constexpr ::std::uintptr_t kRva_PLOPMBILKCA = 0x173710B0u;
    static constexpr ::std::uintptr_t kRva_NAFKLBKMCDK = 0x17371170u;
    static constexpr ::std::uintptr_t kRva_HNKHPDCPIOB = 0x17371230u;
    static constexpr ::std::uintptr_t kRva_BAMIHKPNCHO = 0x17371290u;
    static constexpr ::std::uintptr_t kRva_BBFBDKHEAPC = 0x17371300u;
    static constexpr ::std::uintptr_t kRva_m_GetSelfInstance = 0x17371360u;
    static constexpr int kSlot_m_GetSelfInstance = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAJEPPFKCIA_TypeDefinitionIndex = 55809u;
#pragma pack(push, 1)
class GAJEPPFKCIA : public ::RPG::GameCore::TaskContext {
public:
    ::Il2CppArray<::RPG::GameCore::GameEntity*>* IBNFKPCLAPE; // 0xA8
    ::Il2CppArray<::System::String*>* LIFFHFDCLMK; // 0xB0
    ::LHDOFEMLLNP* OENHLCNCOAI; // 0xB8
    ::Il2CppObject* JGMLFDLIKJA; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17370CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::RPG::GameCore::GameEntity*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::RPG::GameCore::GameEntity*>*, ::Il2CppObject*, ::LHDOFEMLLNP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17370E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::RPG::GameCore::GameEntity*>* a3, ::Il2CppObject* a4, ::LHDOFEMLLNP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::RPG::GameCore::GameEntity*>*, ::Il2CppObject*, ::LHDOFEMLLNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NJEIDDBFGNG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NJEIDDBFGNG { static constexpr ::std::uintptr_t rva = 0x17370F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJEIDDBFGNG"; using Fn = Fn_NJEIDDBFGNG; };
    ::Il2CppObject* NJEIDDBFGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_NJEIDDBFGNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_NJEIDDBFGNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPLMDFNNLM = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity**, const ::MethodInfo*);
    struct Hook_PJPLMDFNNLM { static constexpr ::std::uintptr_t rva = 0x17370F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPLMDFNNLM"; using Fn = Fn_PJPLMDFNNLM; };
    ::System::Boolean PJPLMDFNNLM(::System::String* a1, ::RPG::GameCore::GameEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_PJPLMDFNNLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_PJPLMDFNNLM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPKEDIPFHLG = ::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OPKEDIPFHLG { static constexpr ::std::uintptr_t rva = 0x17371040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKEDIPFHLG"; using Fn = Fn_OPKEDIPFHLG; };
    ::System::Boolean OPKEDIPFHLG(::Il2CppObject* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_OPKEDIPFHLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_OPKEDIPFHLG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PLOPMBILKCA = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLOPMBILKCA { static constexpr ::std::uintptr_t rva = 0x173710B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOPMBILKCA"; using Fn = Fn_PLOPMBILKCA; };
    ::System::Boolean PLOPMBILKCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_PLOPMBILKCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_PLOPMBILKCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAFKLBKMCDK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NAFKLBKMCDK { static constexpr ::std::uintptr_t rva = 0x17371170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAFKLBKMCDK"; using Fn = Fn_NAFKLBKMCDK; };
    ::System::Void NAFKLBKMCDK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_NAFKLBKMCDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_NAFKLBKMCDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNKHPDCPIOB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HNKHPDCPIOB { static constexpr ::std::uintptr_t rva = 0x17371230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNKHPDCPIOB"; using Fn = Fn_HNKHPDCPIOB; };
    ::System::Void HNKHPDCPIOB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_HNKHPDCPIOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_HNKHPDCPIOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAMIHKPNCHO = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_BAMIHKPNCHO { static constexpr ::std::uintptr_t rva = 0x17371290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAMIHKPNCHO"; using Fn = Fn_BAMIHKPNCHO; };
    ::System::Boolean BAMIHKPNCHO(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_BAMIHKPNCHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_BAMIHKPNCHO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBFBDKHEAPC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BBFBDKHEAPC { static constexpr ::std::uintptr_t rva = 0x17371300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFBDKHEAPC"; using Fn = Fn_BBFBDKHEAPC; };
    ::System::Void BBFBDKHEAPC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_BBFBDKHEAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_BBFBDKHEAPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSelfInstance = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSelfInstance { static constexpr ::std::uintptr_t rva = 0x17371360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_GetSelfInstance"; using Fn = Fn_m_GetSelfInstance; };
    ::RPG::GameCore::TaskContext* m_GetSelfInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJEPPFKCIA_GETSELFINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJEPPFKCIA_GETSELFINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_m_GetSelfInstance() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAJEPPFKCIA) == 0xC8, "GAJEPPFKCIA size mismatch");
static_assert(offsetof(GAJEPPFKCIA, IBNFKPCLAPE) == 0xA8, "GAJEPPFKCIA.IBNFKPCLAPE offset mismatch");
static_assert(offsetof(GAJEPPFKCIA, LIFFHFDCLMK) == 0xB0, "GAJEPPFKCIA.LIFFHFDCLMK offset mismatch");
static_assert(offsetof(GAJEPPFKCIA, OENHLCNCOAI) == 0xB8, "GAJEPPFKCIA.OENHLCNCOAI offset mismatch");
static_assert(offsetof(GAJEPPFKCIA, JGMLFDLIKJA) == 0xC0, "GAJEPPFKCIA.JGMLFDLIKJA offset mismatch");
UNITYSDK_DIAG_POP
