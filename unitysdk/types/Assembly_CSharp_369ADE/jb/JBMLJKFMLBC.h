#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define JBMLJKFMLBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF89E50)
#define JBMLJKFMLBC_ONBIND_OFFSET UNITYSDK_OFFSET(0xBF89B20)
#define JBMLJKFMLBC_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0xBF89BC0)
#define JBMLJKFMLBC_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xBF89C30)
#define JBMLJKFMLBC_FJFLEJHLANM_OFFSET UNITYSDK_OFFSET(0xBF89D50)

namespace offsets {
struct JBMLJKFMLBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75179u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x68u;
    static constexpr ::std::size_t kField_ADBCGAPLGOL = 0x70u;
    static constexpr ::std::size_t kField_OBEKPICAOGA = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF89E50u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBF89B20u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0xBF89BC0u;
    static constexpr ::std::uintptr_t kRva_KKHOMFOPFJA = 0xBF89C30u;
    static constexpr ::std::uintptr_t kRva_FJFLEJHLANM = 0xBF89D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBMLJKFMLBC_TypeDefinitionIndex = 75179u;
#pragma pack(push, 1)
class JBMLJKFMLBC : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x68
    ::UnityEngine::GameObject* ADBCGAPLGOL; // 0x70
    ::RPG::GameCore::AttackDamageType OBEKPICAOGA; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF89E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMLJKFMLBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMLJKFMLBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBF89B20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMLJKFMLBC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMLJKFMLBC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0xBF89BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMLJKFMLBC_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMLJKFMLBC_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKHOMFOPFJA = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_KKHOMFOPFJA { static constexpr ::std::uintptr_t rva = 0xBF89C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHOMFOPFJA"; using Fn = Fn_KKHOMFOPFJA; };
    ::System::Void KKHOMFOPFJA(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMLJKFMLBC_KKHOMFOPFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMLJKFMLBC_KKHOMFOPFJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJFLEJHLANM = ::System::String* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_FJFLEJHLANM { static constexpr ::std::uintptr_t rva = 0xBF89D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJFLEJHLANM"; using Fn = Fn_FJFLEJHLANM; };
    ::System::String* FJFLEJHLANM(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBMLJKFMLBC_FJFLEJHLANM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBMLJKFMLBC_FJFLEJHLANM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBMLJKFMLBC) == 0x80, "JBMLJKFMLBC size mismatch");
static_assert(offsetof(JBMLJKFMLBC, PMOJILOJEPE) == 0x68, "JBMLJKFMLBC.PMOJILOJEPE offset mismatch");
static_assert(offsetof(JBMLJKFMLBC, ADBCGAPLGOL) == 0x70, "JBMLJKFMLBC.ADBCGAPLGOL offset mismatch");
static_assert(offsetof(JBMLJKFMLBC, OBEKPICAOGA) == 0x78, "JBMLJKFMLBC.OBEKPICAOGA offset mismatch");
UNITYSDK_DIAG_POP
