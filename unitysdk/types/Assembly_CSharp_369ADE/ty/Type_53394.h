#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53394_METHOD_511788_OFFSET UNITYSDK_OFFSET(0x16289A70)
#define TYPE_53394_METHOD_511789_OFFSET UNITYSDK_OFFSET(0x16289820)
#define TYPE_53394_METHOD_511790_OFFSET UNITYSDK_OFFSET(0x16289420)

namespace offsets {
struct Type_53394_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53394u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511788 = 0x16289A70u;
    static constexpr ::std::uintptr_t kRva_Method_511789 = 0x16289820u;
    static constexpr ::std::uintptr_t kRva_Method_511790 = 0x16289420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53394_TypeDefinitionIndex = 53394u;
#pragma pack(push, 1)
class Type_53394 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511788 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511788 { static constexpr ::std::uintptr_t rva = 0x16289A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511788"; using Fn = Fn_Method_511788; };
    ::System::Void Method_511788(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53394_METHOD_511788_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53394_METHOD_511788_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511789 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511789 { static constexpr ::std::uintptr_t rva = 0x16289820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511789"; using Fn = Fn_Method_511789; };
    static ::System::Void Method_511789(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53394_METHOD_511789_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53394_METHOD_511789_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511790 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511790 { static constexpr ::std::uintptr_t rva = 0x16289420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511790"; using Fn = Fn_Method_511790; };
    static ::System::Int32 Method_511790(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53394_METHOD_511790_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53394_METHOD_511790_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53394) == 0x10, "Type_53394 size mismatch");
UNITYSDK_DIAG_POP
