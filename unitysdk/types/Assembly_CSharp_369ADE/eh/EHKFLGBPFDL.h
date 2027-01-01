#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHKFLGBPFDL_CTOR_OFFSET UNITYSDK_OFFSET(0x16E9F3C0)
#define EHKFLGBPFDL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16E9F3D0)
#define EHKFLGBPFDL_LCJBLHAKCGC_OFFSET UNITYSDK_OFFSET(0x16E9FF30)
#define EHKFLGBPFDL_AFNBGKICCEK_OFFSET UNITYSDK_OFFSET(0x16EA0050)

namespace offsets {
struct EHKFLGBPFDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81916u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_EDBJCFAKPCG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E9F3C0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16E9F3D0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_LCJBLHAKCGC = 0x16E9FF30u;
    static constexpr ::std::uintptr_t kRva_AFNBGKICCEK = 0x16EA0050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHKFLGBPFDL_TypeDefinitionIndex = 81916u;
#pragma pack(push, 1)
class EHKFLGBPFDL : public ::Il2CppObject {
public:
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x18
    ::LKPJIAAHLBG* EDBJCFAKPCG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E9F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::ECIIEBFKNMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHKFLGBPFDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHKFLGBPFDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16E9F3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHKFLGBPFDL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHKFLGBPFDL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCJBLHAKCGC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCJBLHAKCGC { static constexpr ::std::uintptr_t rva = 0x16E9FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJBLHAKCGC"; using Fn = Fn_LCJBLHAKCGC; };
    ::System::Boolean LCJBLHAKCGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHKFLGBPFDL_LCJBLHAKCGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHKFLGBPFDL_LCJBLHAKCGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFNBGKICCEK = ::IGJNPBGEBHE* (*)(void*, const ::MethodInfo*);
    struct Hook_AFNBGKICCEK { static constexpr ::std::uintptr_t rva = 0x16EA0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNBGKICCEK"; using Fn = Fn_AFNBGKICCEK; };
    ::IGJNPBGEBHE* AFNBGKICCEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHKFLGBPFDL_AFNBGKICCEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGJNPBGEBHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHKFLGBPFDL_AFNBGKICCEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHKFLGBPFDL) == 0x28, "EHKFLGBPFDL size mismatch");
static_assert(offsetof(EHKFLGBPFDL, FKINCGODJEP) == 0x10, "EHKFLGBPFDL.FKINCGODJEP offset mismatch");
static_assert(offsetof(EHKFLGBPFDL, PDENFEFCAGN) == 0x18, "EHKFLGBPFDL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EHKFLGBPFDL, EDBJCFAKPCG) == 0x20, "EHKFLGBPFDL.EDBJCFAKPCG offset mismatch");
UNITYSDK_DIAG_POP
