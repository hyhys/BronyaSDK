#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFHHKBPHDOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9338F0)
#define MFHHKBPHDOH_GET_DISPLAYS_OFFSET UNITYSDK_OFFSET(0xC9338E0)
#define MFHHKBPHDOH_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0xC933990)

namespace offsets {
struct MFHHKBPHDOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66549u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Displays_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OEPBFOINIOO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9338F0u;
    static constexpr ::std::uintptr_t kRva_get_Displays = 0xC9338E0u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0xC933990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFHHKBPHDOH_TypeDefinitionIndex = 66549u;
#pragma pack(push, 1)
class MFHHKBPHDOH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::FGAAFLAALBF*>* m_Displays_k_u_BackingField; // 0x10
    ::IGEGNAJFAJE* OEPBFOINIOO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IGEGNAJFAJE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9338F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IGEGNAJFAJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHHKBPHDOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGEGNAJFAJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHHKBPHDOH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Displays = ::Il2CppDictionary<::System::UInt32, ::FGAAFLAALBF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Displays { static constexpr ::std::uintptr_t rva = 0xC9338E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Displays"; using Fn = Fn_get_Displays; };
    ::Il2CppDictionary<::System::UInt32, ::FGAAFLAALBF*>* get_Displays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHHKBPHDOH_GET_DISPLAYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::FGAAFLAALBF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHHKBPHDOH_GET_DISPLAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::FGAAFLAALBF* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0xC933990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::FGAAFLAALBF* GKKDODPDBLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHHKBPHDOH_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGAAFLAALBF* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHHKBPHDOH_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFHHKBPHDOH) == 0x20, "MFHHKBPHDOH size mismatch");
static_assert(offsetof(MFHHKBPHDOH, m_Displays_k_u_BackingField) == 0x10, "MFHHKBPHDOH.m_Displays_k_u_BackingField offset mismatch");
static_assert(offsetof(MFHHKBPHDOH, OEPBFOINIOO) == 0x18, "MFHHKBPHDOH.OEPBFOINIOO offset mismatch");
UNITYSDK_DIAG_POP
