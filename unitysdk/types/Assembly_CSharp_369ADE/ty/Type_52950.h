#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52950_METHOD_510408_OFFSET UNITYSDK_OFFSET(0x161CA400)
#define TYPE_52950_METHOD_510409_OFFSET UNITYSDK_OFFSET(0x161CA1B0)
#define TYPE_52950_METHOD_510410_OFFSET UNITYSDK_OFFSET(0x161C9DB0)

namespace offsets {
struct Type_52950_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52950u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510408 = 0x161CA400u;
    static constexpr ::std::uintptr_t kRva_Method_510409 = 0x161CA1B0u;
    static constexpr ::std::uintptr_t kRva_Method_510410 = 0x161C9DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52950_TypeDefinitionIndex = 52950u;
#pragma pack(push, 1)
class Type_52950 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510408 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510408 { static constexpr ::std::uintptr_t rva = 0x161CA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510408"; using Fn = Fn_Method_510408; };
    ::System::Void Method_510408(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52950_METHOD_510408_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52950_METHOD_510408_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510409 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510409 { static constexpr ::std::uintptr_t rva = 0x161CA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510409"; using Fn = Fn_Method_510409; };
    static ::System::Void Method_510409(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52950_METHOD_510409_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52950_METHOD_510409_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510410 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510410 { static constexpr ::std::uintptr_t rva = 0x161C9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510410"; using Fn = Fn_Method_510410; };
    static ::System::Int32 Method_510410(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52950_METHOD_510410_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52950_METHOD_510410_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52950) == 0x10, "Type_52950 size mismatch");
UNITYSDK_DIAG_POP
