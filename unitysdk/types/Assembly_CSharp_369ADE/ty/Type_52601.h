#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52601_METHOD_422284_OFFSET UNITYSDK_OFFSET(0x17377F90)
#define TYPE_52601_METHOD_422285_OFFSET UNITYSDK_OFFSET(0x17377D00)
#define TYPE_52601_METHOD_422286_OFFSET UNITYSDK_OFFSET(0x173778D0)

namespace offsets {
struct Type_52601_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422284 = 0x17377F90u;
    static constexpr ::std::uintptr_t kRva_Method_422285 = 0x17377D00u;
    static constexpr ::std::uintptr_t kRva_Method_422286 = 0x173778D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52601_TypeDefinitionIndex = 52601u;
#pragma pack(push, 1)
class Type_52601 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422284 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422284 { static constexpr ::std::uintptr_t rva = 0x17377F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422284"; using Fn = Fn_Method_422284; };
    ::System::Void Method_422284(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52601_METHOD_422284_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52601_METHOD_422284_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422285 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422285 { static constexpr ::std::uintptr_t rva = 0x17377D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422285"; using Fn = Fn_Method_422285; };
    static ::System::Void Method_422285(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52601_METHOD_422285_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52601_METHOD_422285_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422286 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422286 { static constexpr ::std::uintptr_t rva = 0x173778D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422286"; using Fn = Fn_Method_422286; };
    static ::System::Int32 Method_422286(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52601_METHOD_422286_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52601_METHOD_422286_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52601) == 0x10, "Type_52601 size mismatch");
UNITYSDK_DIAG_POP
