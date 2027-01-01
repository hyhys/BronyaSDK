#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53477_METHOD_512037_OFFSET UNITYSDK_OFFSET(0x162AA9D0)
#define TYPE_53477_METHOD_512038_OFFSET UNITYSDK_OFFSET(0x162AA7A0)
#define TYPE_53477_METHOD_512039_OFFSET UNITYSDK_OFFSET(0x162AA3A0)

namespace offsets {
struct Type_53477_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53477u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512037 = 0x162AA9D0u;
    static constexpr ::std::uintptr_t kRva_Method_512038 = 0x162AA7A0u;
    static constexpr ::std::uintptr_t kRva_Method_512039 = 0x162AA3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53477_TypeDefinitionIndex = 53477u;
#pragma pack(push, 1)
class Type_53477 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512037 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512037 { static constexpr ::std::uintptr_t rva = 0x162AA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512037"; using Fn = Fn_Method_512037; };
    ::System::Void Method_512037(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53477_METHOD_512037_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53477_METHOD_512037_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512038 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512038 { static constexpr ::std::uintptr_t rva = 0x162AA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512038"; using Fn = Fn_Method_512038; };
    static ::System::Void Method_512038(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53477_METHOD_512038_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53477_METHOD_512038_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512039 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512039 { static constexpr ::std::uintptr_t rva = 0x162AA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512039"; using Fn = Fn_Method_512039; };
    static ::System::Int32 Method_512039(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53477_METHOD_512039_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53477_METHOD_512039_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53477) == 0x10, "Type_53477 size mismatch");
UNITYSDK_DIAG_POP
