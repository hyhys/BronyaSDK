#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53527_METHOD_512187_OFFSET UNITYSDK_OFFSET(0x162BE7A0)
#define TYPE_53527_METHOD_512188_OFFSET UNITYSDK_OFFSET(0x162BE550)
#define TYPE_53527_METHOD_512189_OFFSET UNITYSDK_OFFSET(0x162BE150)

namespace offsets {
struct Type_53527_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53527u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512187 = 0x162BE7A0u;
    static constexpr ::std::uintptr_t kRva_Method_512188 = 0x162BE550u;
    static constexpr ::std::uintptr_t kRva_Method_512189 = 0x162BE150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53527_TypeDefinitionIndex = 53527u;
#pragma pack(push, 1)
class Type_53527 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512187 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512187 { static constexpr ::std::uintptr_t rva = 0x162BE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512187"; using Fn = Fn_Method_512187; };
    ::System::Void Method_512187(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53527_METHOD_512187_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53527_METHOD_512187_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512188 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512188 { static constexpr ::std::uintptr_t rva = 0x162BE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512188"; using Fn = Fn_Method_512188; };
    static ::System::Void Method_512188(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53527_METHOD_512188_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53527_METHOD_512188_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512189 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512189 { static constexpr ::std::uintptr_t rva = 0x162BE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512189"; using Fn = Fn_Method_512189; };
    static ::System::Int32 Method_512189(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53527_METHOD_512189_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53527_METHOD_512189_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53527) == 0x10, "Type_53527 size mismatch");
UNITYSDK_DIAG_POP
