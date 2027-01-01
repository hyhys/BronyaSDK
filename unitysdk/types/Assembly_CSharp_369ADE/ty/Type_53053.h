#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53053_METHOD_510762_OFFSET UNITYSDK_OFFSET(0x16201DC0)
#define TYPE_53053_METHOD_510763_OFFSET UNITYSDK_OFFSET(0x16201B90)
#define TYPE_53053_METHOD_510764_OFFSET UNITYSDK_OFFSET(0x16201790)

namespace offsets {
struct Type_53053_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53053u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510762 = 0x16201DC0u;
    static constexpr ::std::uintptr_t kRva_Method_510763 = 0x16201B90u;
    static constexpr ::std::uintptr_t kRva_Method_510764 = 0x16201790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53053_TypeDefinitionIndex = 53053u;
#pragma pack(push, 1)
class Type_53053 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510762 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510762 { static constexpr ::std::uintptr_t rva = 0x16201DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510762"; using Fn = Fn_Method_510762; };
    ::System::Void Method_510762(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53053_METHOD_510762_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53053_METHOD_510762_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510763 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510763 { static constexpr ::std::uintptr_t rva = 0x16201B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510763"; using Fn = Fn_Method_510763; };
    static ::System::Void Method_510763(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53053_METHOD_510763_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53053_METHOD_510763_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510764 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510764 { static constexpr ::std::uintptr_t rva = 0x16201790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510764"; using Fn = Fn_Method_510764; };
    static ::System::Int32 Method_510764(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53053_METHOD_510764_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53053_METHOD_510764_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53053) == 0x10, "Type_53053 size mismatch");
UNITYSDK_DIAG_POP
