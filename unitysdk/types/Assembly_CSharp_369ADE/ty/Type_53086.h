#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53086_METHOD_510864_OFFSET UNITYSDK_OFFSET(0x1620F800)
#define TYPE_53086_METHOD_510865_OFFSET UNITYSDK_OFFSET(0x1620F5B0)
#define TYPE_53086_METHOD_510866_OFFSET UNITYSDK_OFFSET(0x1620F1B0)

namespace offsets {
struct Type_53086_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53086u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510864 = 0x1620F800u;
    static constexpr ::std::uintptr_t kRva_Method_510865 = 0x1620F5B0u;
    static constexpr ::std::uintptr_t kRva_Method_510866 = 0x1620F1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53086_TypeDefinitionIndex = 53086u;
#pragma pack(push, 1)
class Type_53086 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510864 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510864 { static constexpr ::std::uintptr_t rva = 0x1620F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510864"; using Fn = Fn_Method_510864; };
    ::System::Void Method_510864(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53086_METHOD_510864_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53086_METHOD_510864_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510865 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510865 { static constexpr ::std::uintptr_t rva = 0x1620F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510865"; using Fn = Fn_Method_510865; };
    static ::System::Void Method_510865(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53086_METHOD_510865_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53086_METHOD_510865_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510866 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510866 { static constexpr ::std::uintptr_t rva = 0x1620F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510866"; using Fn = Fn_Method_510866; };
    static ::System::Int32 Method_510866(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53086_METHOD_510866_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53086_METHOD_510866_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53086) == 0x10, "Type_53086 size mismatch");
UNITYSDK_DIAG_POP
