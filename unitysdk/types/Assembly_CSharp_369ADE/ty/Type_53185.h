#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53185_METHOD_511161_OFFSET UNITYSDK_OFFSET(0x16236C60)
#define TYPE_53185_METHOD_511162_OFFSET UNITYSDK_OFFSET(0x16236A10)
#define TYPE_53185_METHOD_511163_OFFSET UNITYSDK_OFFSET(0x16236610)

namespace offsets {
struct Type_53185_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53185u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511161 = 0x16236C60u;
    static constexpr ::std::uintptr_t kRva_Method_511162 = 0x16236A10u;
    static constexpr ::std::uintptr_t kRva_Method_511163 = 0x16236610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53185_TypeDefinitionIndex = 53185u;
#pragma pack(push, 1)
class Type_53185 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511161 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511161 { static constexpr ::std::uintptr_t rva = 0x16236C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511161"; using Fn = Fn_Method_511161; };
    ::System::Void Method_511161(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53185_METHOD_511161_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53185_METHOD_511161_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511162 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511162 { static constexpr ::std::uintptr_t rva = 0x16236A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511162"; using Fn = Fn_Method_511162; };
    static ::System::Void Method_511162(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53185_METHOD_511162_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53185_METHOD_511162_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511163 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511163 { static constexpr ::std::uintptr_t rva = 0x16236610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511163"; using Fn = Fn_Method_511163; };
    static ::System::Int32 Method_511163(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53185_METHOD_511163_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53185_METHOD_511163_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53185) == 0x10, "Type_53185 size mismatch");
UNITYSDK_DIAG_POP
