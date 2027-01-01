#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52821_METHOD_510021_OFFSET UNITYSDK_OFFSET(0x16196FC0)
#define TYPE_52821_METHOD_510022_OFFSET UNITYSDK_OFFSET(0x16196D90)
#define TYPE_52821_METHOD_510023_OFFSET UNITYSDK_OFFSET(0x16196990)

namespace offsets {
struct Type_52821_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510021 = 0x16196FC0u;
    static constexpr ::std::uintptr_t kRva_Method_510022 = 0x16196D90u;
    static constexpr ::std::uintptr_t kRva_Method_510023 = 0x16196990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52821_TypeDefinitionIndex = 52821u;
#pragma pack(push, 1)
class Type_52821 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510021 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510021 { static constexpr ::std::uintptr_t rva = 0x16196FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510021"; using Fn = Fn_Method_510021; };
    ::System::Void Method_510021(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52821_METHOD_510021_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52821_METHOD_510021_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510022 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510022 { static constexpr ::std::uintptr_t rva = 0x16196D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510022"; using Fn = Fn_Method_510022; };
    static ::System::Void Method_510022(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52821_METHOD_510022_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52821_METHOD_510022_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510023 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510023 { static constexpr ::std::uintptr_t rva = 0x16196990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510023"; using Fn = Fn_Method_510023; };
    static ::System::Int32 Method_510023(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52821_METHOD_510023_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52821_METHOD_510023_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52821) == 0x10, "Type_52821 size mismatch");
UNITYSDK_DIAG_POP
