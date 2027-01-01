#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52902_METHOD_510264_OFFSET UNITYSDK_OFFSET(0x161B6BE0)
#define TYPE_52902_METHOD_510265_OFFSET UNITYSDK_OFFSET(0x161B6990)
#define TYPE_52902_METHOD_510266_OFFSET UNITYSDK_OFFSET(0x161B6590)

namespace offsets {
struct Type_52902_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52902u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510264 = 0x161B6BE0u;
    static constexpr ::std::uintptr_t kRva_Method_510265 = 0x161B6990u;
    static constexpr ::std::uintptr_t kRva_Method_510266 = 0x161B6590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52902_TypeDefinitionIndex = 52902u;
#pragma pack(push, 1)
class Type_52902 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510264 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510264 { static constexpr ::std::uintptr_t rva = 0x161B6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510264"; using Fn = Fn_Method_510264; };
    ::System::Void Method_510264(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52902_METHOD_510264_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52902_METHOD_510264_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510265 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510265 { static constexpr ::std::uintptr_t rva = 0x161B6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510265"; using Fn = Fn_Method_510265; };
    static ::System::Void Method_510265(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52902_METHOD_510265_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52902_METHOD_510265_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510266 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510266 { static constexpr ::std::uintptr_t rva = 0x161B6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510266"; using Fn = Fn_Method_510266; };
    static ::System::Int32 Method_510266(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52902_METHOD_510266_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52902_METHOD_510266_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52902) == 0x10, "Type_52902 size mismatch");
UNITYSDK_DIAG_POP
