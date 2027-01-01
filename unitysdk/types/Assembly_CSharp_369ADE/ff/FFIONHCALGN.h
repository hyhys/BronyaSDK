#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mg/MGIKEJFECDM.h"

#define FFIONHCALGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1718CCA0)
#define FFIONHCALGN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1718CCB0)
#define FFIONHCALGN_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1718CD70)

namespace offsets {
struct FFIONHCALGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55924u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718CCA0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1718CCB0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x1718CD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFIONHCALGN_TypeDefinitionIndex = 55924u;
#pragma pack(push, 1)
class FFIONHCALGN : public ::MGIKEJFECDM {
public:
    ::System::Single PGMIOKKLHIE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIONHCALGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIONHCALGN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1718CCB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIONHCALGN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIONHCALGN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x1718CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIONHCALGN_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIONHCALGN_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFIONHCALGN) == 0x28, "FFIONHCALGN size mismatch");
static_assert(offsetof(FFIONHCALGN, PGMIOKKLHIE) == 0x20, "FFIONHCALGN.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
