#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53552_METHOD_512262_OFFSET UNITYSDK_OFFSET(0x162C86C0)
#define TYPE_53552_METHOD_512263_OFFSET UNITYSDK_OFFSET(0x162C8470)
#define TYPE_53552_METHOD_512264_OFFSET UNITYSDK_OFFSET(0x162C8070)

namespace offsets {
struct Type_53552_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53552u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512262 = 0x162C86C0u;
    static constexpr ::std::uintptr_t kRva_Method_512263 = 0x162C8470u;
    static constexpr ::std::uintptr_t kRva_Method_512264 = 0x162C8070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53552_TypeDefinitionIndex = 53552u;
#pragma pack(push, 1)
class Type_53552 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512262 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512262 { static constexpr ::std::uintptr_t rva = 0x162C86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512262"; using Fn = Fn_Method_512262; };
    ::System::Void Method_512262(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53552_METHOD_512262_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53552_METHOD_512262_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512263 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512263 { static constexpr ::std::uintptr_t rva = 0x162C8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512263"; using Fn = Fn_Method_512263; };
    static ::System::Void Method_512263(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53552_METHOD_512263_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53552_METHOD_512263_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512264 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512264 { static constexpr ::std::uintptr_t rva = 0x162C8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512264"; using Fn = Fn_Method_512264; };
    static ::System::Int32 Method_512264(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53552_METHOD_512264_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53552_METHOD_512264_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53552) == 0x10, "Type_53552 size mismatch");
UNITYSDK_DIAG_POP
