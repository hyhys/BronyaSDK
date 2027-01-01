#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E238490)
#define SYSTEM_IO_TEXTWRITER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2384C0)
#define SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_0_OFFSET UNITYSDK_OFFSET(0x1E2384D0)
#define SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_1_OFFSET UNITYSDK_OFFSET(0x1E2385D0)
#define SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_2_OFFSET UNITYSDK_OFFSET(0x1E2386D0)
#define SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_3_OFFSET UNITYSDK_OFFSET(0x1E2387F0)
#define SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_4_OFFSET UNITYSDK_OFFSET(0x1E2388F0)
#define SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_5_OFFSET UNITYSDK_OFFSET(0x1E2389F0)
#define SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_6_OFFSET UNITYSDK_OFFSET(0x1E238B10)

namespace System::IO {
namespace offsets {
struct TextWriter__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E238490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2384C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_0 = 0x1E2384D0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_1 = 0x1E2385D0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_2 = 0x1E2386D0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_3 = 0x1E2387F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_4 = 0x1E2388F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_5 = 0x1E2389F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_73_6 = 0x1E238B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextWriter__u_u_c_TypeDefinitionIndex = 704u;
#pragma pack(push, 1)
class TextWriter__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IO::TextWriter__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::IO::TextWriter__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TextWriter__u_u_c_TypeDefinitionIndex, 0x13750u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E238490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2384C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_0 { static constexpr ::std::uintptr_t rva = 0x1E2384D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_0"; using Fn = Fn_u_u_cctor_b_u_73_0; };
    ::System::Void u_u_cctor_b_u_73_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_1 { static constexpr ::std::uintptr_t rva = 0x1E2385D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_1"; using Fn = Fn_u_u_cctor_b_u_73_1; };
    ::System::Void u_u_cctor_b_u_73_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_2 { static constexpr ::std::uintptr_t rva = 0x1E2386D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_2"; using Fn = Fn_u_u_cctor_b_u_73_2; };
    ::System::Void u_u_cctor_b_u_73_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_3 { static constexpr ::std::uintptr_t rva = 0x1E2387F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_3"; using Fn = Fn_u_u_cctor_b_u_73_3; };
    ::System::Void u_u_cctor_b_u_73_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_4 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_4 { static constexpr ::std::uintptr_t rva = 0x1E2388F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_4"; using Fn = Fn_u_u_cctor_b_u_73_4; };
    ::System::Void u_u_cctor_b_u_73_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_5 { static constexpr ::std::uintptr_t rva = 0x1E2389F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_5"; using Fn = Fn_u_u_cctor_b_u_73_5; };
    ::System::Void u_u_cctor_b_u_73_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_73_6 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_73_6 { static constexpr ::std::uintptr_t rva = 0x1E238B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__73_6"; using Fn = Fn_u_u_cctor_b_u_73_6; };
    ::System::Void u_u_cctor_b_u_73_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTWRITER_U_U_C_CCTOR_B_73_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextWriter__u_u_c) == 0x10, "TextWriter__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
