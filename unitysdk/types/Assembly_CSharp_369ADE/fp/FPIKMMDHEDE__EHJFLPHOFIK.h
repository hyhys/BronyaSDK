#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPIKMMDHEDE_EHJFLPHOFIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1734B070)
#define FPIKMMDHEDE_EHJFLPHOFIK_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1734B100)
#define FPIKMMDHEDE_EHJFLPHOFIK_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1734B110)

namespace offsets {
struct FPIKMMDHEDE__EHJFLPHOFIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84177u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734B070u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0x1734B100u;
    static constexpr ::std::uintptr_t kRva_set_Source = 0x1734B110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPIKMMDHEDE__EHJFLPHOFIK_TypeDefinitionIndex = 84177u;
#pragma pack(push, 1)
class FPIKMMDHEDE__EHJFLPHOFIK : public ::Il2CppObject {
public:
    ::HFCHPMGNMOM* m_Source_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_EHJFLPHOFIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_EHJFLPHOFIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Source = ::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0x1734B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::HFCHPMGNMOM* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_EHJFLPHOFIK_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_EHJFLPHOFIK_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0x1734B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_EHJFLPHOFIK_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_EHJFLPHOFIK_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPIKMMDHEDE__EHJFLPHOFIK) == 0x18, "FPIKMMDHEDE__EHJFLPHOFIK size mismatch");
static_assert(offsetof(FPIKMMDHEDE__EHJFLPHOFIK, m_Source_k_u_BackingField) == 0x10, "FPIKMMDHEDE__EHJFLPHOFIK.m_Source_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
