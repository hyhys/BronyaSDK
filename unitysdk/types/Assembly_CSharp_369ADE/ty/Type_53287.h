#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53287_METHOD_511467_OFFSET UNITYSDK_OFFSET(0x1625F230)
#define TYPE_53287_METHOD_511468_OFFSET UNITYSDK_OFFSET(0x1625EFE0)
#define TYPE_53287_METHOD_511469_OFFSET UNITYSDK_OFFSET(0x1625EBE0)

namespace offsets {
struct Type_53287_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511467 = 0x1625F230u;
    static constexpr ::std::uintptr_t kRva_Method_511468 = 0x1625EFE0u;
    static constexpr ::std::uintptr_t kRva_Method_511469 = 0x1625EBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53287_TypeDefinitionIndex = 53287u;
#pragma pack(push, 1)
class Type_53287 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511467 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511467 { static constexpr ::std::uintptr_t rva = 0x1625F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511467"; using Fn = Fn_Method_511467; };
    ::System::Void Method_511467(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53287_METHOD_511467_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53287_METHOD_511467_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511468 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511468 { static constexpr ::std::uintptr_t rva = 0x1625EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511468"; using Fn = Fn_Method_511468; };
    static ::System::Void Method_511468(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53287_METHOD_511468_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53287_METHOD_511468_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511469 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511469 { static constexpr ::std::uintptr_t rva = 0x1625EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511469"; using Fn = Fn_Method_511469; };
    static ::System::Int32 Method_511469(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53287_METHOD_511469_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53287_METHOD_511469_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53287) == 0x10, "Type_53287 size mismatch");
UNITYSDK_DIAG_POP
