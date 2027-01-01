#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52866_METHOD_510156_OFFSET UNITYSDK_OFFSET(0x161A8D00)
#define TYPE_52866_METHOD_510157_OFFSET UNITYSDK_OFFSET(0x161A8AB0)
#define TYPE_52866_METHOD_510158_OFFSET UNITYSDK_OFFSET(0x161A86B0)

namespace offsets {
struct Type_52866_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510156 = 0x161A8D00u;
    static constexpr ::std::uintptr_t kRva_Method_510157 = 0x161A8AB0u;
    static constexpr ::std::uintptr_t kRva_Method_510158 = 0x161A86B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52866_TypeDefinitionIndex = 52866u;
#pragma pack(push, 1)
class Type_52866 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510156 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510156 { static constexpr ::std::uintptr_t rva = 0x161A8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510156"; using Fn = Fn_Method_510156; };
    ::System::Void Method_510156(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52866_METHOD_510156_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52866_METHOD_510156_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510157 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510157 { static constexpr ::std::uintptr_t rva = 0x161A8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510157"; using Fn = Fn_Method_510157; };
    static ::System::Void Method_510157(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52866_METHOD_510157_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52866_METHOD_510157_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510158 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510158 { static constexpr ::std::uintptr_t rva = 0x161A86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510158"; using Fn = Fn_Method_510158; };
    static ::System::Int32 Method_510158(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52866_METHOD_510158_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52866_METHOD_510158_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52866) == 0x10, "Type_52866 size mismatch");
UNITYSDK_DIAG_POP
