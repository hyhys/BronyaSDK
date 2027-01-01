#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52942_METHOD_510384_OFFSET UNITYSDK_OFFSET(0x161C7100)
#define TYPE_52942_METHOD_510385_OFFSET UNITYSDK_OFFSET(0x161C6EB0)
#define TYPE_52942_METHOD_510386_OFFSET UNITYSDK_OFFSET(0x161C6AB0)

namespace offsets {
struct Type_52942_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52942u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510384 = 0x161C7100u;
    static constexpr ::std::uintptr_t kRva_Method_510385 = 0x161C6EB0u;
    static constexpr ::std::uintptr_t kRva_Method_510386 = 0x161C6AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52942_TypeDefinitionIndex = 52942u;
#pragma pack(push, 1)
class Type_52942 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510384 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510384 { static constexpr ::std::uintptr_t rva = 0x161C7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510384"; using Fn = Fn_Method_510384; };
    ::System::Void Method_510384(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52942_METHOD_510384_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52942_METHOD_510384_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510385 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510385 { static constexpr ::std::uintptr_t rva = 0x161C6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510385"; using Fn = Fn_Method_510385; };
    static ::System::Void Method_510385(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52942_METHOD_510385_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52942_METHOD_510385_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510386 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510386 { static constexpr ::std::uintptr_t rva = 0x161C6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510386"; using Fn = Fn_Method_510386; };
    static ::System::Int32 Method_510386(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52942_METHOD_510386_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52942_METHOD_510386_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52942) == 0x10, "Type_52942 size mismatch");
UNITYSDK_DIAG_POP
