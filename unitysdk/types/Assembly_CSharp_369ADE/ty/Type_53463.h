#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53463_METHOD_511995_OFFSET UNITYSDK_OFFSET(0x162A50D0)
#define TYPE_53463_METHOD_511996_OFFSET UNITYSDK_OFFSET(0x162A4EA0)
#define TYPE_53463_METHOD_511997_OFFSET UNITYSDK_OFFSET(0x162A4AA0)

namespace offsets {
struct Type_53463_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53463u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511995 = 0x162A50D0u;
    static constexpr ::std::uintptr_t kRva_Method_511996 = 0x162A4EA0u;
    static constexpr ::std::uintptr_t kRva_Method_511997 = 0x162A4AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53463_TypeDefinitionIndex = 53463u;
#pragma pack(push, 1)
class Type_53463 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511995 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511995 { static constexpr ::std::uintptr_t rva = 0x162A50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511995"; using Fn = Fn_Method_511995; };
    ::System::Void Method_511995(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53463_METHOD_511995_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53463_METHOD_511995_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511996 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511996 { static constexpr ::std::uintptr_t rva = 0x162A4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511996"; using Fn = Fn_Method_511996; };
    static ::System::Void Method_511996(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53463_METHOD_511996_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53463_METHOD_511996_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511997 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511997 { static constexpr ::std::uintptr_t rva = 0x162A4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511997"; using Fn = Fn_Method_511997; };
    static ::System::Int32 Method_511997(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53463_METHOD_511997_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53463_METHOD_511997_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53463) == 0x10, "Type_53463 size mismatch");
UNITYSDK_DIAG_POP
