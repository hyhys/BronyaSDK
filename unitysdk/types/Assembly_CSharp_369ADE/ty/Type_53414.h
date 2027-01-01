#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53414_METHOD_511848_OFFSET UNITYSDK_OFFSET(0x162919B0)
#define TYPE_53414_METHOD_511849_OFFSET UNITYSDK_OFFSET(0x16291760)
#define TYPE_53414_METHOD_511850_OFFSET UNITYSDK_OFFSET(0x16291360)

namespace offsets {
struct Type_53414_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53414u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511848 = 0x162919B0u;
    static constexpr ::std::uintptr_t kRva_Method_511849 = 0x16291760u;
    static constexpr ::std::uintptr_t kRva_Method_511850 = 0x16291360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53414_TypeDefinitionIndex = 53414u;
#pragma pack(push, 1)
class Type_53414 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511848 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511848 { static constexpr ::std::uintptr_t rva = 0x162919B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511848"; using Fn = Fn_Method_511848; };
    ::System::Void Method_511848(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53414_METHOD_511848_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53414_METHOD_511848_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511849 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511849 { static constexpr ::std::uintptr_t rva = 0x16291760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511849"; using Fn = Fn_Method_511849; };
    static ::System::Void Method_511849(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53414_METHOD_511849_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53414_METHOD_511849_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511850 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511850 { static constexpr ::std::uintptr_t rva = 0x16291360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511850"; using Fn = Fn_Method_511850; };
    static ::System::Int32 Method_511850(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53414_METHOD_511850_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53414_METHOD_511850_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53414) == 0x10, "Type_53414 size mismatch");
UNITYSDK_DIAG_POP
