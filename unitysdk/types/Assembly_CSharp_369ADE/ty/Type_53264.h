#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53264_METHOD_511398_OFFSET UNITYSDK_OFFSET(0x162560B0)
#define TYPE_53264_METHOD_511399_OFFSET UNITYSDK_OFFSET(0x16255E80)
#define TYPE_53264_METHOD_511400_OFFSET UNITYSDK_OFFSET(0x16255A80)

namespace offsets {
struct Type_53264_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53264u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511398 = 0x162560B0u;
    static constexpr ::std::uintptr_t kRva_Method_511399 = 0x16255E80u;
    static constexpr ::std::uintptr_t kRva_Method_511400 = 0x16255A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53264_TypeDefinitionIndex = 53264u;
#pragma pack(push, 1)
class Type_53264 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511398 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511398 { static constexpr ::std::uintptr_t rva = 0x162560B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511398"; using Fn = Fn_Method_511398; };
    ::System::Void Method_511398(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53264_METHOD_511398_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53264_METHOD_511398_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511399 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511399 { static constexpr ::std::uintptr_t rva = 0x16255E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511399"; using Fn = Fn_Method_511399; };
    static ::System::Void Method_511399(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53264_METHOD_511399_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53264_METHOD_511399_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511400 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511400 { static constexpr ::std::uintptr_t rva = 0x16255A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511400"; using Fn = Fn_Method_511400; };
    static ::System::Int32 Method_511400(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53264_METHOD_511400_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53264_METHOD_511400_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53264) == 0x10, "Type_53264 size mismatch");
UNITYSDK_DIAG_POP
