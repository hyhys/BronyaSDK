#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53345_METHOD_511641_OFFSET UNITYSDK_OFFSET(0x16276350)
#define TYPE_53345_METHOD_511642_OFFSET UNITYSDK_OFFSET(0x16276100)
#define TYPE_53345_METHOD_511643_OFFSET UNITYSDK_OFFSET(0x16275D00)

namespace offsets {
struct Type_53345_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53345u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511641 = 0x16276350u;
    static constexpr ::std::uintptr_t kRva_Method_511642 = 0x16276100u;
    static constexpr ::std::uintptr_t kRva_Method_511643 = 0x16275D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53345_TypeDefinitionIndex = 53345u;
#pragma pack(push, 1)
class Type_53345 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511641 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511641 { static constexpr ::std::uintptr_t rva = 0x16276350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511641"; using Fn = Fn_Method_511641; };
    ::System::Void Method_511641(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53345_METHOD_511641_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53345_METHOD_511641_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511642 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511642 { static constexpr ::std::uintptr_t rva = 0x16276100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511642"; using Fn = Fn_Method_511642; };
    static ::System::Void Method_511642(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53345_METHOD_511642_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53345_METHOD_511642_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511643 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511643 { static constexpr ::std::uintptr_t rva = 0x16275D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511643"; using Fn = Fn_Method_511643; };
    static ::System::Int32 Method_511643(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53345_METHOD_511643_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53345_METHOD_511643_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53345) == 0x10, "Type_53345 size mismatch");
UNITYSDK_DIAG_POP
