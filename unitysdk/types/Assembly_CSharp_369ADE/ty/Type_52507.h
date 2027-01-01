#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52507_METHOD_422002_OFFSET UNITYSDK_OFFSET(0xCA9A380)
#define TYPE_52507_METHOD_422003_OFFSET UNITYSDK_OFFSET(0xCA9A0F0)
#define TYPE_52507_METHOD_422004_OFFSET UNITYSDK_OFFSET(0xCA99CC0)

namespace offsets {
struct Type_52507_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422002 = 0xCA9A380u;
    static constexpr ::std::uintptr_t kRva_Method_422003 = 0xCA9A0F0u;
    static constexpr ::std::uintptr_t kRva_Method_422004 = 0xCA99CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52507_TypeDefinitionIndex = 52507u;
#pragma pack(push, 1)
class Type_52507 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422002 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422002 { static constexpr ::std::uintptr_t rva = 0xCA9A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422002"; using Fn = Fn_Method_422002; };
    ::System::Void Method_422002(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52507_METHOD_422002_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52507_METHOD_422002_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422003 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422003 { static constexpr ::std::uintptr_t rva = 0xCA9A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422003"; using Fn = Fn_Method_422003; };
    static ::System::Void Method_422003(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52507_METHOD_422003_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52507_METHOD_422003_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422004 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422004 { static constexpr ::std::uintptr_t rva = 0xCA99CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422004"; using Fn = Fn_Method_422004; };
    static ::System::Int32 Method_422004(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52507_METHOD_422004_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52507_METHOD_422004_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52507) == 0x10, "Type_52507 size mismatch");
UNITYSDK_DIAG_POP
