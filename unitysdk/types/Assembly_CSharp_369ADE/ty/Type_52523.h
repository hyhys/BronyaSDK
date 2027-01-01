#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52523_METHOD_422050_OFFSET UNITYSDK_OFFSET(0x16FBB910)
#define TYPE_52523_METHOD_422051_OFFSET UNITYSDK_OFFSET(0x16FBB680)
#define TYPE_52523_METHOD_422052_OFFSET UNITYSDK_OFFSET(0x16FBB250)

namespace offsets {
struct Type_52523_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422050 = 0x16FBB910u;
    static constexpr ::std::uintptr_t kRva_Method_422051 = 0x16FBB680u;
    static constexpr ::std::uintptr_t kRva_Method_422052 = 0x16FBB250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52523_TypeDefinitionIndex = 52523u;
#pragma pack(push, 1)
class Type_52523 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422050 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422050 { static constexpr ::std::uintptr_t rva = 0x16FBB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422050"; using Fn = Fn_Method_422050; };
    ::System::Void Method_422050(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52523_METHOD_422050_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52523_METHOD_422050_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422051 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422051 { static constexpr ::std::uintptr_t rva = 0x16FBB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422051"; using Fn = Fn_Method_422051; };
    static ::System::Void Method_422051(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52523_METHOD_422051_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52523_METHOD_422051_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422052 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422052 { static constexpr ::std::uintptr_t rva = 0x16FBB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422052"; using Fn = Fn_Method_422052; };
    static ::System::Int32 Method_422052(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52523_METHOD_422052_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52523_METHOD_422052_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52523) == 0x10, "Type_52523 size mismatch");
UNITYSDK_DIAG_POP
