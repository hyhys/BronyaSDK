#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52658_METHOD_427799_OFFSET UNITYSDK_OFFSET(0xBF027F0)
#define TYPE_52658_METHOD_427800_OFFSET UNITYSDK_OFFSET(0xBF02580)
#define TYPE_52658_METHOD_427801_OFFSET UNITYSDK_OFFSET(0xBF02150)

namespace offsets {
struct Type_52658_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52658u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_427799 = 0xBF027F0u;
    static constexpr ::std::uintptr_t kRva_Method_427800 = 0xBF02580u;
    static constexpr ::std::uintptr_t kRva_Method_427801 = 0xBF02150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52658_TypeDefinitionIndex = 52658u;
#pragma pack(push, 1)
class Type_52658 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_427799 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_427799 { static constexpr ::std::uintptr_t rva = 0xBF027F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427799"; using Fn = Fn_Method_427799; };
    ::System::Void Method_427799(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52658_METHOD_427799_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52658_METHOD_427799_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_427800 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427800 { static constexpr ::std::uintptr_t rva = 0xBF02580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427800"; using Fn = Fn_Method_427800; };
    static ::System::Void Method_427800(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52658_METHOD_427800_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52658_METHOD_427800_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_427801 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427801 { static constexpr ::std::uintptr_t rva = 0xBF02150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427801"; using Fn = Fn_Method_427801; };
    static ::System::Int32 Method_427801(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52658_METHOD_427801_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52658_METHOD_427801_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52658) == 0x10, "Type_52658 size mismatch");
UNITYSDK_DIAG_POP
