#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53265_METHOD_511401_OFFSET UNITYSDK_OFFSET(0x16256710)
#define TYPE_53265_METHOD_511402_OFFSET UNITYSDK_OFFSET(0x162564C0)
#define TYPE_53265_METHOD_511403_OFFSET UNITYSDK_OFFSET(0x162560C0)

namespace offsets {
struct Type_53265_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511401 = 0x16256710u;
    static constexpr ::std::uintptr_t kRva_Method_511402 = 0x162564C0u;
    static constexpr ::std::uintptr_t kRva_Method_511403 = 0x162560C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53265_TypeDefinitionIndex = 53265u;
#pragma pack(push, 1)
class Type_53265 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511401 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511401 { static constexpr ::std::uintptr_t rva = 0x16256710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511401"; using Fn = Fn_Method_511401; };
    ::System::Void Method_511401(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53265_METHOD_511401_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53265_METHOD_511401_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511402 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511402 { static constexpr ::std::uintptr_t rva = 0x162564C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511402"; using Fn = Fn_Method_511402; };
    static ::System::Void Method_511402(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53265_METHOD_511402_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53265_METHOD_511402_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511403 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511403 { static constexpr ::std::uintptr_t rva = 0x162560C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511403"; using Fn = Fn_Method_511403; };
    static ::System::Int32 Method_511403(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53265_METHOD_511403_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53265_METHOD_511403_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53265) == 0x10, "Type_53265 size mismatch");
UNITYSDK_DIAG_POP
