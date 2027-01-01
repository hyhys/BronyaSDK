#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53227_METHOD_511287_OFFSET UNITYSDK_OFFSET(0x16247610)
#define TYPE_53227_METHOD_511288_OFFSET UNITYSDK_OFFSET(0x162473C0)
#define TYPE_53227_METHOD_511289_OFFSET UNITYSDK_OFFSET(0x16246FC0)

namespace offsets {
struct Type_53227_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511287 = 0x16247610u;
    static constexpr ::std::uintptr_t kRva_Method_511288 = 0x162473C0u;
    static constexpr ::std::uintptr_t kRva_Method_511289 = 0x16246FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53227_TypeDefinitionIndex = 53227u;
#pragma pack(push, 1)
class Type_53227 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511287 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511287 { static constexpr ::std::uintptr_t rva = 0x16247610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511287"; using Fn = Fn_Method_511287; };
    ::System::Void Method_511287(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53227_METHOD_511287_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53227_METHOD_511287_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511288 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511288 { static constexpr ::std::uintptr_t rva = 0x162473C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511288"; using Fn = Fn_Method_511288; };
    static ::System::Void Method_511288(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53227_METHOD_511288_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53227_METHOD_511288_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511289 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511289 { static constexpr ::std::uintptr_t rva = 0x16246FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511289"; using Fn = Fn_Method_511289; };
    static ::System::Int32 Method_511289(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53227_METHOD_511289_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53227_METHOD_511289_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53227) == 0x10, "Type_53227 size mismatch");
UNITYSDK_DIAG_POP
