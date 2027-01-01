#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53257_METHOD_511377_OFFSET UNITYSDK_OFFSET(0x162534B0)
#define TYPE_53257_METHOD_511378_OFFSET UNITYSDK_OFFSET(0x16253260)
#define TYPE_53257_METHOD_511379_OFFSET UNITYSDK_OFFSET(0x16252E60)

namespace offsets {
struct Type_53257_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511377 = 0x162534B0u;
    static constexpr ::std::uintptr_t kRva_Method_511378 = 0x16253260u;
    static constexpr ::std::uintptr_t kRva_Method_511379 = 0x16252E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53257_TypeDefinitionIndex = 53257u;
#pragma pack(push, 1)
class Type_53257 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511377 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511377 { static constexpr ::std::uintptr_t rva = 0x162534B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511377"; using Fn = Fn_Method_511377; };
    ::System::Void Method_511377(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53257_METHOD_511377_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53257_METHOD_511377_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511378 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511378 { static constexpr ::std::uintptr_t rva = 0x16253260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511378"; using Fn = Fn_Method_511378; };
    static ::System::Void Method_511378(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53257_METHOD_511378_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53257_METHOD_511378_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511379 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511379 { static constexpr ::std::uintptr_t rva = 0x16252E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511379"; using Fn = Fn_Method_511379; };
    static ::System::Int32 Method_511379(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53257_METHOD_511379_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53257_METHOD_511379_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53257) == 0x10, "Type_53257 size mismatch");
UNITYSDK_DIAG_POP
