#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53480_METHOD_512046_OFFSET UNITYSDK_OFFSET(0x162ABCF0)
#define TYPE_53480_METHOD_512047_OFFSET UNITYSDK_OFFSET(0x162ABAA0)
#define TYPE_53480_METHOD_512048_OFFSET UNITYSDK_OFFSET(0x162AB6A0)

namespace offsets {
struct Type_53480_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53480u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512046 = 0x162ABCF0u;
    static constexpr ::std::uintptr_t kRva_Method_512047 = 0x162ABAA0u;
    static constexpr ::std::uintptr_t kRva_Method_512048 = 0x162AB6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53480_TypeDefinitionIndex = 53480u;
#pragma pack(push, 1)
class Type_53480 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512046 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512046 { static constexpr ::std::uintptr_t rva = 0x162ABCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512046"; using Fn = Fn_Method_512046; };
    ::System::Void Method_512046(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53480_METHOD_512046_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53480_METHOD_512046_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512047 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512047 { static constexpr ::std::uintptr_t rva = 0x162ABAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512047"; using Fn = Fn_Method_512047; };
    static ::System::Void Method_512047(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53480_METHOD_512047_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53480_METHOD_512047_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512048 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512048 { static constexpr ::std::uintptr_t rva = 0x162AB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512048"; using Fn = Fn_Method_512048; };
    static ::System::Int32 Method_512048(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53480_METHOD_512048_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53480_METHOD_512048_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53480) == 0x10, "Type_53480 size mismatch");
UNITYSDK_DIAG_POP
