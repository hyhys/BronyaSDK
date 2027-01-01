#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIEMPAICKAI_CTOR_OFFSET UNITYSDK_OFFSET(0xC993690)
#define MIEMPAICKAI_GET_ID_OFFSET UNITYSDK_OFFSET(0xC993630)
#define MIEMPAICKAI_SET_ID_OFFSET UNITYSDK_OFFSET(0xC993640)
#define MIEMPAICKAI_GET_SPECIALMARKSTATE_OFFSET UNITYSDK_OFFSET(0xC993650)
#define MIEMPAICKAI_SET_SPECIALMARKSTATE_OFFSET UNITYSDK_OFFSET(0xC993660)
#define MIEMPAICKAI_GET_BATTLEEVENTSPECIALMARKSTATE_OFFSET UNITYSDK_OFFSET(0xC993670)
#define MIEMPAICKAI_SET_BATTLEEVENTSPECIALMARKSTATE_OFFSET UNITYSDK_OFFSET(0xC993680)

namespace offsets {
struct MIEMPAICKAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85716u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleEventSpecialMarkState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialMarkState_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC993690u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC993630u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xC993640u;
    static constexpr ::std::uintptr_t kRva_get_SpecialMarkState = 0xC993650u;
    static constexpr ::std::uintptr_t kRva_set_SpecialMarkState = 0xC993660u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventSpecialMarkState = 0xC993670u;
    static constexpr ::std::uintptr_t kRva_set_BattleEventSpecialMarkState = 0xC993680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIEMPAICKAI_TypeDefinitionIndex = 85716u;
#pragma pack(push, 1)
class MIEMPAICKAI : public ::Il2CppObject {
public:
    ::AJHPHMDACGG* m_BattleEventSpecialMarkState_k_u_BackingField; // 0x10
    ::AJHPHMDACGG* m_SpecialMarkState_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC993690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEMPAICKAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEMPAICKAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC993630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEMPAICKAI_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEMPAICKAI_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xC993640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEMPAICKAI_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEMPAICKAI_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialMarkState = ::AJHPHMDACGG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMarkState { static constexpr ::std::uintptr_t rva = 0xC993650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialMarkState"; using Fn = Fn_get_SpecialMarkState; };
    ::AJHPHMDACGG* get_SpecialMarkState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEMPAICKAI_GET_SPECIALMARKSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJHPHMDACGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEMPAICKAI_GET_SPECIALMARKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialMarkState = ::System::Void (*)(void*, ::AJHPHMDACGG*, const ::MethodInfo*);
    struct Hook_set_SpecialMarkState { static constexpr ::std::uintptr_t rva = 0xC993660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialMarkState"; using Fn = Fn_set_SpecialMarkState; };
    ::System::Void set_SpecialMarkState(::AJHPHMDACGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEMPAICKAI_SET_SPECIALMARKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJHPHMDACGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEMPAICKAI_SET_SPECIALMARKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleEventSpecialMarkState = ::AJHPHMDACGG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventSpecialMarkState { static constexpr ::std::uintptr_t rva = 0xC993670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventSpecialMarkState"; using Fn = Fn_get_BattleEventSpecialMarkState; };
    ::AJHPHMDACGG* get_BattleEventSpecialMarkState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEMPAICKAI_GET_BATTLEEVENTSPECIALMARKSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJHPHMDACGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEMPAICKAI_GET_BATTLEEVENTSPECIALMARKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleEventSpecialMarkState = ::System::Void (*)(void*, ::AJHPHMDACGG*, const ::MethodInfo*);
    struct Hook_set_BattleEventSpecialMarkState { static constexpr ::std::uintptr_t rva = 0xC993680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleEventSpecialMarkState"; using Fn = Fn_set_BattleEventSpecialMarkState; };
    ::System::Void set_BattleEventSpecialMarkState(::AJHPHMDACGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIEMPAICKAI_SET_BATTLEEVENTSPECIALMARKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJHPHMDACGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIEMPAICKAI_SET_BATTLEEVENTSPECIALMARKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIEMPAICKAI) == 0x28, "MIEMPAICKAI size mismatch");
static_assert(offsetof(MIEMPAICKAI, m_BattleEventSpecialMarkState_k_u_BackingField) == 0x10, "MIEMPAICKAI.m_BattleEventSpecialMarkState_k_u_BackingField offset mismatch");
static_assert(offsetof(MIEMPAICKAI, m_SpecialMarkState_k_u_BackingField) == 0x18, "MIEMPAICKAI.m_SpecialMarkState_k_u_BackingField offset mismatch");
static_assert(offsetof(MIEMPAICKAI, m_ID_k_u_BackingField) == 0x20, "MIEMPAICKAI.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
