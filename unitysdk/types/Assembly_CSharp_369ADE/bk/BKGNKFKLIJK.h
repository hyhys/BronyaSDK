#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKGNKFKLIJK_CTOR_OFFSET UNITYSDK_OFFSET(0x23190)
#define BKGNKFKLIJK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x23240)
#define BKGNKFKLIJK_EFIBEKOIKNC_OFFSET UNITYSDK_OFFSET(0x232C0)
#define BKGNKFKLIJK_MIBEDELCOED_OFFSET UNITYSDK_OFFSET(0x23350)
#define BKGNKFKLIJK_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x233B0)

namespace offsets {
struct BKGNKFKLIJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82083u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MONFNEIPPIJ = 0x0u;
    static constexpr ::std::size_t kField_EAKMDIMHMCF = 0x8u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0xCu;
    static constexpr ::std::size_t kField_DINHNFKMKBA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x23190u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x23240u;
    static constexpr ::std::uintptr_t kRva_EFIBEKOIKNC = 0x232C0u;
    static constexpr ::std::uintptr_t kRva_MIBEDELCOED = 0x23350u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x233B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKGNKFKLIJK_TypeDefinitionIndex = 82083u;
#pragma pack(push, 1)
struct BKGNKFKLIJK {
    ::Il2CppList<::System::UInt32>* MONFNEIPPIJ; // 0x0
    ::System::Int32 EAKMDIMHMCF; // 0x8
    ::System::Int32 NALMBOOCCIN; // 0xC
    ::System::Boolean DINHNFKMKBA; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x23190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKGNKFKLIJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKGNKFKLIJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x23240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppList<::System::UInt32>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKGNKFKLIJK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKGNKFKLIJK_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EFIBEKOIKNC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EFIBEKOIKNC { static constexpr ::std::uintptr_t rva = 0x232C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFIBEKOIKNC"; using Fn = Fn_EFIBEKOIKNC; };
    ::System::UInt32 EFIBEKOIKNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKGNKFKLIJK_EFIBEKOIKNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKGNKFKLIJK_EFIBEKOIKNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIBEDELCOED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIBEDELCOED { static constexpr ::std::uintptr_t rva = 0x23350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBEDELCOED"; using Fn = Fn_MIBEDELCOED; };
    ::System::Void MIBEDELCOED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKGNKFKLIJK_MIBEDELCOED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKGNKFKLIJK_MIBEDELCOED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x233B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKGNKFKLIJK_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKGNKFKLIJK_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKGNKFKLIJK) == 0x18, "BKGNKFKLIJK size mismatch");
static_assert(offsetof(BKGNKFKLIJK, MONFNEIPPIJ) == 0x0, "BKGNKFKLIJK.MONFNEIPPIJ offset mismatch");
static_assert(offsetof(BKGNKFKLIJK, EAKMDIMHMCF) == 0x8, "BKGNKFKLIJK.EAKMDIMHMCF offset mismatch");
static_assert(offsetof(BKGNKFKLIJK, NALMBOOCCIN) == 0xC, "BKGNKFKLIJK.NALMBOOCCIN offset mismatch");
static_assert(offsetof(BKGNKFKLIJK, DINHNFKMKBA) == 0x10, "BKGNKFKLIJK.DINHNFKMKBA offset mismatch");
UNITYSDK_DIAG_POP
