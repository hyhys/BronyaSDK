#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53320_METHOD_511566_OFFSET UNITYSDK_OFFSET(0x1626C470)
#define TYPE_53320_METHOD_511567_OFFSET UNITYSDK_OFFSET(0x1626C220)
#define TYPE_53320_METHOD_511568_OFFSET UNITYSDK_OFFSET(0x1626BE20)

namespace offsets {
struct Type_53320_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511566 = 0x1626C470u;
    static constexpr ::std::uintptr_t kRva_Method_511567 = 0x1626C220u;
    static constexpr ::std::uintptr_t kRva_Method_511568 = 0x1626BE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53320_TypeDefinitionIndex = 53320u;
#pragma pack(push, 1)
class Type_53320 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511566 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511566 { static constexpr ::std::uintptr_t rva = 0x1626C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511566"; using Fn = Fn_Method_511566; };
    ::System::Void Method_511566(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53320_METHOD_511566_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53320_METHOD_511566_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511567 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511567 { static constexpr ::std::uintptr_t rva = 0x1626C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511567"; using Fn = Fn_Method_511567; };
    static ::System::Void Method_511567(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53320_METHOD_511567_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53320_METHOD_511567_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511568 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511568 { static constexpr ::std::uintptr_t rva = 0x1626BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511568"; using Fn = Fn_Method_511568; };
    static ::System::Int32 Method_511568(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53320_METHOD_511568_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53320_METHOD_511568_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53320) == 0x10, "Type_53320 size mismatch");
UNITYSDK_DIAG_POP
