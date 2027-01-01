#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53039_METHOD_510720_OFFSET UNITYSDK_OFFSET(0x161FC520)
#define TYPE_53039_METHOD_510721_OFFSET UNITYSDK_OFFSET(0x161FC2D0)
#define TYPE_53039_METHOD_510722_OFFSET UNITYSDK_OFFSET(0x161FBED0)

namespace offsets {
struct Type_53039_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53039u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510720 = 0x161FC520u;
    static constexpr ::std::uintptr_t kRva_Method_510721 = 0x161FC2D0u;
    static constexpr ::std::uintptr_t kRva_Method_510722 = 0x161FBED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53039_TypeDefinitionIndex = 53039u;
#pragma pack(push, 1)
class Type_53039 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510720 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510720 { static constexpr ::std::uintptr_t rva = 0x161FC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510720"; using Fn = Fn_Method_510720; };
    ::System::Void Method_510720(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53039_METHOD_510720_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53039_METHOD_510720_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510721 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510721 { static constexpr ::std::uintptr_t rva = 0x161FC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510721"; using Fn = Fn_Method_510721; };
    static ::System::Void Method_510721(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53039_METHOD_510721_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53039_METHOD_510721_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510722 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510722 { static constexpr ::std::uintptr_t rva = 0x161FBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510722"; using Fn = Fn_Method_510722; };
    static ::System::Int32 Method_510722(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53039_METHOD_510722_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53039_METHOD_510722_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53039) == 0x10, "Type_53039 size mismatch");
UNITYSDK_DIAG_POP
