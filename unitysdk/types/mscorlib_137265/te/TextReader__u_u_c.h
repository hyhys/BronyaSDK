#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_TEXTREADER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E236000)
#define SYSTEM_IO_TEXTREADER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E236030)
#define SYSTEM_IO_TEXTREADER_U_U_C_CCTOR_B_22_0_OFFSET UNITYSDK_OFFSET(0x1E236040)
#define SYSTEM_IO_TEXTREADER_U_U_C_CCTOR_B_22_1_OFFSET UNITYSDK_OFFSET(0x1E236100)

namespace System::IO {
namespace offsets {
struct TextReader__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 700u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E236000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E236030u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_22_0 = 0x1E236040u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_22_1 = 0x1E236100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextReader__u_u_c_TypeDefinitionIndex = 700u;
#pragma pack(push, 1)
class TextReader__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IO::TextReader__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::IO::TextReader__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TextReader__u_u_c_TypeDefinitionIndex, 0x13650u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E236000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E236030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_22_0 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1E236040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__22_0"; using Fn = Fn_u_u_cctor_b_u_22_0; };
    ::System::String* u_u_cctor_b_u_22_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_U_U_C_CCTOR_B_22_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_U_U_C_CCTOR_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_22_1 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_22_1 { static constexpr ::std::uintptr_t rva = 0x1E236100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__22_1"; using Fn = Fn_u_u_cctor_b_u_22_1; };
    ::System::Int32 u_u_cctor_b_u_22_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_TEXTREADER_U_U_C_CCTOR_B_22_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_TEXTREADER_U_U_C_CCTOR_B_22_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextReader__u_u_c) == 0x10, "TextReader__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
