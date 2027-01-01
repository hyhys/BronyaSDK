#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kg/KGLLENLBNFD.h"

#define PHBNDGBHJGO_CTOR_OFFSET UNITYSDK_OFFSET(0xD378520)
#define PHBNDGBHJGO_ONINIT_OFFSET UNITYSDK_OFFSET(0xD3781B0)

namespace offsets {
struct PHBNDGBHJGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63652u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDBGMBINNAP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD378520u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xD3781B0u;
    static constexpr int kSlot_OnInit = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHBNDGBHJGO_TypeDefinitionIndex = 63652u;
#pragma pack(push, 1)
class PHBNDGBHJGO : public ::KGLLENLBNFD {
public:
    using u_u_c_u_DisplayClass0_0 = ::PHBNDGBHJGO__u_u_c_u_DisplayClass0_0;
    ::System::Single KDBGMBINNAP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD378520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBNDGBHJGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBNDGBHJGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xD3781B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBNDGBHJGO_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBNDGBHJGO_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHBNDGBHJGO) == 0x50, "PHBNDGBHJGO size mismatch");
static_assert(offsetof(PHBNDGBHJGO, KDBGMBINNAP) == 0x48, "PHBNDGBHJGO.KDBGMBINNAP offset mismatch");
UNITYSDK_DIAG_POP
