#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52941_METHOD_510381_OFFSET UNITYSDK_OFFSET(0x161C6AA0)
#define TYPE_52941_METHOD_510382_OFFSET UNITYSDK_OFFSET(0x161C6850)
#define TYPE_52941_METHOD_510383_OFFSET UNITYSDK_OFFSET(0x161C6450)

namespace offsets {
struct Type_52941_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52941u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510381 = 0x161C6AA0u;
    static constexpr ::std::uintptr_t kRva_Method_510382 = 0x161C6850u;
    static constexpr ::std::uintptr_t kRva_Method_510383 = 0x161C6450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52941_TypeDefinitionIndex = 52941u;
#pragma pack(push, 1)
class Type_52941 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510381 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510381 { static constexpr ::std::uintptr_t rva = 0x161C6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510381"; using Fn = Fn_Method_510381; };
    ::System::Void Method_510381(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52941_METHOD_510381_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52941_METHOD_510381_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510382 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510382 { static constexpr ::std::uintptr_t rva = 0x161C6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510382"; using Fn = Fn_Method_510382; };
    static ::System::Void Method_510382(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52941_METHOD_510382_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52941_METHOD_510382_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510383 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510383 { static constexpr ::std::uintptr_t rva = 0x161C6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510383"; using Fn = Fn_Method_510383; };
    static ::System::Int32 Method_510383(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52941_METHOD_510383_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52941_METHOD_510383_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52941) == 0x10, "Type_52941 size mismatch");
UNITYSDK_DIAG_POP
