#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52558_METHOD_422155_OFFSET UNITYSDK_OFFSET(0xC07C980)
#define TYPE_52558_METHOD_422156_OFFSET UNITYSDK_OFFSET(0xC07C6F0)
#define TYPE_52558_METHOD_422157_OFFSET UNITYSDK_OFFSET(0xC07C2C0)

namespace offsets {
struct Type_52558_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52558u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422155 = 0xC07C980u;
    static constexpr ::std::uintptr_t kRva_Method_422156 = 0xC07C6F0u;
    static constexpr ::std::uintptr_t kRva_Method_422157 = 0xC07C2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52558_TypeDefinitionIndex = 52558u;
#pragma pack(push, 1)
class Type_52558 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422155 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422155 { static constexpr ::std::uintptr_t rva = 0xC07C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422155"; using Fn = Fn_Method_422155; };
    ::System::Void Method_422155(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52558_METHOD_422155_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52558_METHOD_422155_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422156 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422156 { static constexpr ::std::uintptr_t rva = 0xC07C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422156"; using Fn = Fn_Method_422156; };
    static ::System::Void Method_422156(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52558_METHOD_422156_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52558_METHOD_422156_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422157 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422157 { static constexpr ::std::uintptr_t rva = 0xC07C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422157"; using Fn = Fn_Method_422157; };
    static ::System::Int32 Method_422157(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52558_METHOD_422157_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52558_METHOD_422157_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52558) == 0x10, "Type_52558 size mismatch");
UNITYSDK_DIAG_POP
