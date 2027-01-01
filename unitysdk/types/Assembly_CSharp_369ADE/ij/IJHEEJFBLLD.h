#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJHEEJFBLLD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE04970)
#define IJHEEJFBLLD_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xBE04930)
#define IJHEEJFBLLD_SET_RESULT_OFFSET UNITYSDK_OFFSET(0xBE04940)
#define IJHEEJFBLLD_GET_LINEUP_OFFSET UNITYSDK_OFFSET(0xBE04950)
#define IJHEEJFBLLD_SET_LINEUP_OFFSET UNITYSDK_OFFSET(0xBE04960)

namespace offsets {
struct IJHEEJFBLLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86935u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Result_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Lineup_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE04970u;
    static constexpr ::std::uintptr_t kRva_get_Result = 0xBE04930u;
    static constexpr int kSlot_get_Result = 4;
    static constexpr ::std::uintptr_t kRva_set_Result = 0xBE04940u;
    static constexpr ::std::uintptr_t kRva_get_Lineup = 0xBE04950u;
    static constexpr int kSlot_get_Lineup = 5;
    static constexpr ::std::uintptr_t kRva_set_Lineup = 0xBE04960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJHEEJFBLLD_TypeDefinitionIndex = 86935u;
#pragma pack(push, 1)
class IJHEEJFBLLD : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* m_Result_k_u_BackingField; // 0x10
    ::GLLFJFJBIBC* m_Lineup_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE04970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHEEJFBLLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHEEJFBLLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Result = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Result { static constexpr ::std::uintptr_t rva = 0xBE04930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Result"; using Fn = Fn_get_Result; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* get_Result(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHEEJFBLLD_GET_RESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHEEJFBLLD_GET_RESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* CallVirtual_get_Result() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Result = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*);
    struct Hook_set_Result { static constexpr ::std::uintptr_t rva = 0xBE04940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Result"; using Fn = Fn_set_Result; };
    ::System::Void set_Result(::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHEEJFBLLD_SET_RESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHEEJFBLLD_SET_RESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Lineup = ::GLLFJFJBIBC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lineup { static constexpr ::std::uintptr_t rva = 0xBE04950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Lineup"; using Fn = Fn_get_Lineup; };
    ::GLLFJFJBIBC* get_Lineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHEEJFBLLD_GET_LINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLLFJFJBIBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHEEJFBLLD_GET_LINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GLLFJFJBIBC* CallVirtual_get_Lineup() {
        return ::unitysdk::invoke_virtual<::GLLFJFJBIBC*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Lineup = ::System::Void (*)(void*, ::GLLFJFJBIBC*, const ::MethodInfo*);
    struct Hook_set_Lineup { static constexpr ::std::uintptr_t rva = 0xBE04960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Lineup"; using Fn = Fn_set_Lineup; };
    ::System::Void set_Lineup(::GLLFJFJBIBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJHEEJFBLLD_SET_LINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLLFJFJBIBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJHEEJFBLLD_SET_LINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJHEEJFBLLD) == 0x20, "IJHEEJFBLLD size mismatch");
static_assert(offsetof(IJHEEJFBLLD, m_Result_k_u_BackingField) == 0x10, "IJHEEJFBLLD.m_Result_k_u_BackingField offset mismatch");
static_assert(offsetof(IJHEEJFBLLD, m_Lineup_k_u_BackingField) == 0x18, "IJHEEJFBLLD.m_Lineup_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
