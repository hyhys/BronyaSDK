#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52562_METHOD_422167_OFFSET UNITYSDK_OFFSET(0x1102D120)
#define TYPE_52562_METHOD_422168_OFFSET UNITYSDK_OFFSET(0x1102CE90)
#define TYPE_52562_METHOD_422169_OFFSET UNITYSDK_OFFSET(0x1102CA60)

namespace offsets {
struct Type_52562_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52562u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422167 = 0x1102D120u;
    static constexpr ::std::uintptr_t kRva_Method_422168 = 0x1102CE90u;
    static constexpr ::std::uintptr_t kRva_Method_422169 = 0x1102CA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52562_TypeDefinitionIndex = 52562u;
#pragma pack(push, 1)
class Type_52562 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422167 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422167 { static constexpr ::std::uintptr_t rva = 0x1102D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422167"; using Fn = Fn_Method_422167; };
    ::System::Void Method_422167(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52562_METHOD_422167_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52562_METHOD_422167_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422168 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422168 { static constexpr ::std::uintptr_t rva = 0x1102CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422168"; using Fn = Fn_Method_422168; };
    static ::System::Void Method_422168(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52562_METHOD_422168_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52562_METHOD_422168_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422169 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422169 { static constexpr ::std::uintptr_t rva = 0x1102CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422169"; using Fn = Fn_Method_422169; };
    static ::System::Int32 Method_422169(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52562_METHOD_422169_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52562_METHOD_422169_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52562) == 0x10, "Type_52562 size mismatch");
UNITYSDK_DIAG_POP
