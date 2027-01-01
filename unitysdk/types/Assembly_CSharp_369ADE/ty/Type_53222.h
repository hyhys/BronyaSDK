#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53222_METHOD_511272_OFFSET UNITYSDK_OFFSET(0x16245630)
#define TYPE_53222_METHOD_511273_OFFSET UNITYSDK_OFFSET(0x16245400)
#define TYPE_53222_METHOD_511274_OFFSET UNITYSDK_OFFSET(0x16245000)

namespace offsets {
struct Type_53222_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53222u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511272 = 0x16245630u;
    static constexpr ::std::uintptr_t kRva_Method_511273 = 0x16245400u;
    static constexpr ::std::uintptr_t kRva_Method_511274 = 0x16245000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53222_TypeDefinitionIndex = 53222u;
#pragma pack(push, 1)
class Type_53222 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511272 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511272 { static constexpr ::std::uintptr_t rva = 0x16245630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511272"; using Fn = Fn_Method_511272; };
    ::System::Void Method_511272(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53222_METHOD_511272_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53222_METHOD_511272_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511273 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511273 { static constexpr ::std::uintptr_t rva = 0x16245400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511273"; using Fn = Fn_Method_511273; };
    static ::System::Void Method_511273(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53222_METHOD_511273_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53222_METHOD_511273_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511274 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511274 { static constexpr ::std::uintptr_t rva = 0x16245000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511274"; using Fn = Fn_Method_511274; };
    static ::System::Int32 Method_511274(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53222_METHOD_511274_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53222_METHOD_511274_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53222) == 0x10, "Type_53222 size mismatch");
UNITYSDK_DIAG_POP
