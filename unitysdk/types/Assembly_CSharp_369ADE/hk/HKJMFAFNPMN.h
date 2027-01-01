#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKJMFAFNPMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1781D070)
#define HKJMFAFNPMN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1781D2B0)
#define HKJMFAFNPMN_TICK_OFFSET UNITYSDK_OFFSET(0x1781D5E0)
#define HKJMFAFNPMN_GET_ALLCHIMERAS_OFFSET UNITYSDK_OFFSET(0x1781D640)

namespace offsets {
struct HKJMFAFNPMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllChimeras_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1781D070u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1781D2B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1781D5E0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_get_AllChimeras = 0x1781D640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKJMFAFNPMN_TypeDefinitionIndex = 81969u;
#pragma pack(push, 1)
class HKJMFAFNPMN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_AllChimeras_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BFMHFBHIAAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1781D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BFMHFBHIAAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJMFAFNPMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFMHFBHIAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJMFAFNPMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1781D2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJMFAFNPMN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJMFAFNPMN_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1781D5E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJMFAFNPMN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJMFAFNPMN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_AllChimeras = ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllChimeras { static constexpr ::std::uintptr_t rva = 0x1781D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllChimeras"; using Fn = Fn_get_AllChimeras; };
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_AllChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJMFAFNPMN_GET_ALLCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJMFAFNPMN_GET_ALLCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKJMFAFNPMN) == 0x18, "HKJMFAFNPMN size mismatch");
static_assert(offsetof(HKJMFAFNPMN, m_AllChimeras_k_u_BackingField) == 0x10, "HKJMFAFNPMN.m_AllChimeras_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
