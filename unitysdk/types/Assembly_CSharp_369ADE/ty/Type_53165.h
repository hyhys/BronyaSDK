#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53165_METHOD_511101_OFFSET UNITYSDK_OFFSET(0x1622ED40)
#define TYPE_53165_METHOD_511102_OFFSET UNITYSDK_OFFSET(0x1622EB10)
#define TYPE_53165_METHOD_511103_OFFSET UNITYSDK_OFFSET(0x1622E710)

namespace offsets {
struct Type_53165_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53165u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511101 = 0x1622ED40u;
    static constexpr ::std::uintptr_t kRva_Method_511102 = 0x1622EB10u;
    static constexpr ::std::uintptr_t kRva_Method_511103 = 0x1622E710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53165_TypeDefinitionIndex = 53165u;
#pragma pack(push, 1)
class Type_53165 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511101 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511101 { static constexpr ::std::uintptr_t rva = 0x1622ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511101"; using Fn = Fn_Method_511101; };
    ::System::Void Method_511101(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53165_METHOD_511101_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53165_METHOD_511101_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511102 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511102 { static constexpr ::std::uintptr_t rva = 0x1622EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511102"; using Fn = Fn_Method_511102; };
    static ::System::Void Method_511102(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53165_METHOD_511102_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53165_METHOD_511102_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511103 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511103 { static constexpr ::std::uintptr_t rva = 0x1622E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511103"; using Fn = Fn_Method_511103; };
    static ::System::Int32 Method_511103(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53165_METHOD_511103_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53165_METHOD_511103_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53165) == 0x10, "Type_53165 size mismatch");
UNITYSDK_DIAG_POP
