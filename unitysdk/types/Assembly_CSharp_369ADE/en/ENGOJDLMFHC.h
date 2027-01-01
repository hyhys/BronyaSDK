#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJIJOGCFJDN.h"

#define ENGOJDLMFHC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F84C10)
#define ENGOJDLMFHC_GET_STAR_OFFSET UNITYSDK_OFFSET(0x16F84C00)
#define ENGOJDLMFHC_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x16F84CD0)
#define ENGOJDLMFHC_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x16F84DA0)

namespace offsets {
struct ENGOJDLMFHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82527u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHIFIODLPCB = 0x28u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F84C10u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0x16F84C00u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0x16F84CD0u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0x16F84DA0u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENGOJDLMFHC_TypeDefinitionIndex = 82527u;
#pragma pack(push, 1)
class ENGOJDLMFHC : public ::LJIJOGCFJDN {
public:
    ::System::Int32 CHIFIODLPCB; // 0x28
    ::System::UInt32 m_Star_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F84C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::FCOJPEGEIEI* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOJDLMFHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOJDLMFHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0x16F84C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOJDLMFHC_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOJDLMFHC_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0x16F84CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOJDLMFHC_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOJDLMFHC_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0x16F84DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOJDLMFHC_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOJDLMFHC_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENGOJDLMFHC) == 0x30, "ENGOJDLMFHC size mismatch");
static_assert(offsetof(ENGOJDLMFHC, CHIFIODLPCB) == 0x28, "ENGOJDLMFHC.CHIFIODLPCB offset mismatch");
static_assert(offsetof(ENGOJDLMFHC, m_Star_k_u_BackingField) == 0x2C, "ENGOJDLMFHC.m_Star_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
