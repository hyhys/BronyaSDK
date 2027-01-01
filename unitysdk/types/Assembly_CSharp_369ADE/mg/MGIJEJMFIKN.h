#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGIJEJMFIKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC95AAC0)
#define MGIJEJMFIKN_GET_LEVELS_OFFSET UNITYSDK_OFFSET(0xC95AAB0)
#define MGIJEJMFIKN_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0xC95AB40)

namespace offsets {
struct MGIJEJMFIKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66552u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKIJKACKJNL = 0x10u;
    static constexpr ::std::size_t kField_m_Levels_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC95AAC0u;
    static constexpr ::std::uintptr_t kRva_get_Levels = 0xC95AAB0u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0xC95AB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGIJEJMFIKN_TypeDefinitionIndex = 66552u;
#pragma pack(push, 1)
class MGIJEJMFIKN : public ::Il2CppObject {
public:
    ::LNLKODEPCLB* NKIJKACKJNL; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::KNADGNOONMC*>* m_Levels_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LNLKODEPCLB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC95AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LNLKODEPCLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGIJEJMFIKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNLKODEPCLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGIJEJMFIKN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Levels = ::Il2CppDictionary<::System::UInt32, ::KNADGNOONMC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Levels { static constexpr ::std::uintptr_t rva = 0xC95AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Levels"; using Fn = Fn_get_Levels; };
    ::Il2CppDictionary<::System::UInt32, ::KNADGNOONMC*>* get_Levels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGIJEJMFIKN_GET_LEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::KNADGNOONMC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGIJEJMFIKN_GET_LEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::KNADGNOONMC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0xC95AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::KNADGNOONMC* GKKDODPDBLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGIJEJMFIKN_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNADGNOONMC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGIJEJMFIKN_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGIJEJMFIKN) == 0x20, "MGIJEJMFIKN size mismatch");
static_assert(offsetof(MGIJEJMFIKN, NKIJKACKJNL) == 0x10, "MGIJEJMFIKN.NKIJKACKJNL offset mismatch");
static_assert(offsetof(MGIJEJMFIKN, m_Levels_k_u_BackingField) == 0x18, "MGIJEJMFIKN.m_Levels_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
