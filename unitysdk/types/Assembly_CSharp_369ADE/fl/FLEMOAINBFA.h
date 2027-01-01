#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cp/CPNMGDFKAGG.h"

#define FLEMOAINBFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1728F520)
#define FLEMOAINBFA_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0x1728F510)
#define FLEMOAINBFA_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x1728F5D0)
#define FLEMOAINBFA_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x1728F630)

namespace offsets {
struct FLEMOAINBFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82530u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPBJFIENEKF = 0x18u;
    static constexpr ::std::size_t kField_m_Percent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_CHIFIODLPCB = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728F520u;
    static constexpr ::std::uintptr_t kRva_get_Percent = 0x1728F510u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0x1728F5D0u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0x1728F630u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLEMOAINBFA_TypeDefinitionIndex = 82530u;
#pragma pack(push, 1)
class FLEMOAINBFA : public ::CPNMGDFKAGG {
public:
    ::CKECKEGKIMJ* KPBJFIENEKF; // 0x18
    ::System::Single m_Percent_k_u_BackingField; // 0x20
    ::System::Int32 CHIFIODLPCB; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::CKECKEGKIMJ*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::CKECKEGKIMJ* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEMOAINBFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::CKECKEGKIMJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEMOAINBFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Percent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Percent { static constexpr ::std::uintptr_t rva = 0x1728F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Percent"; using Fn = Fn_get_Percent; };
    ::System::Single get_Percent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEMOAINBFA_GET_PERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEMOAINBFA_GET_PERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0x1728F5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEMOAINBFA_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEMOAINBFA_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0x1728F630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEMOAINBFA_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEMOAINBFA_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLEMOAINBFA) == 0x28, "FLEMOAINBFA size mismatch");
static_assert(offsetof(FLEMOAINBFA, KPBJFIENEKF) == 0x18, "FLEMOAINBFA.KPBJFIENEKF offset mismatch");
static_assert(offsetof(FLEMOAINBFA, m_Percent_k_u_BackingField) == 0x20, "FLEMOAINBFA.m_Percent_k_u_BackingField offset mismatch");
static_assert(offsetof(FLEMOAINBFA, CHIFIODLPCB) == 0x24, "FLEMOAINBFA.CHIFIODLPCB offset mismatch");
UNITYSDK_DIAG_POP
