#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53272_METHOD_511422_OFFSET UNITYSDK_OFFSET(0x16259390)
#define TYPE_53272_METHOD_511423_OFFSET UNITYSDK_OFFSET(0x16259140)
#define TYPE_53272_METHOD_511424_OFFSET UNITYSDK_OFFSET(0x16258D40)

namespace offsets {
struct Type_53272_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53272u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511422 = 0x16259390u;
    static constexpr ::std::uintptr_t kRva_Method_511423 = 0x16259140u;
    static constexpr ::std::uintptr_t kRva_Method_511424 = 0x16258D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53272_TypeDefinitionIndex = 53272u;
#pragma pack(push, 1)
class Type_53272 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511422 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511422 { static constexpr ::std::uintptr_t rva = 0x16259390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511422"; using Fn = Fn_Method_511422; };
    ::System::Void Method_511422(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53272_METHOD_511422_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53272_METHOD_511422_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511423 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511423 { static constexpr ::std::uintptr_t rva = 0x16259140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511423"; using Fn = Fn_Method_511423; };
    static ::System::Void Method_511423(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53272_METHOD_511423_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53272_METHOD_511423_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511424 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511424 { static constexpr ::std::uintptr_t rva = 0x16258D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511424"; using Fn = Fn_Method_511424; };
    static ::System::Int32 Method_511424(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53272_METHOD_511424_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53272_METHOD_511424_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53272) == 0x10, "Type_53272 size mismatch");
UNITYSDK_DIAG_POP
