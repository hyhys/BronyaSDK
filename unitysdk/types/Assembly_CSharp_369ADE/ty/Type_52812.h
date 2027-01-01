#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52812_METHOD_509994_OFFSET UNITYSDK_OFFSET(0x16194A00)
#define TYPE_52812_METHOD_509995_OFFSET UNITYSDK_OFFSET(0x161947B0)
#define TYPE_52812_METHOD_509996_OFFSET UNITYSDK_OFFSET(0x161943B0)

namespace offsets {
struct Type_52812_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52812u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509994 = 0x16194A00u;
    static constexpr ::std::uintptr_t kRva_Method_509995 = 0x161947B0u;
    static constexpr ::std::uintptr_t kRva_Method_509996 = 0x161943B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52812_TypeDefinitionIndex = 52812u;
#pragma pack(push, 1)
class Type_52812 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509994 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509994 { static constexpr ::std::uintptr_t rva = 0x16194A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509994"; using Fn = Fn_Method_509994; };
    ::System::Void Method_509994(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52812_METHOD_509994_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52812_METHOD_509994_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509995 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509995 { static constexpr ::std::uintptr_t rva = 0x161947B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509995"; using Fn = Fn_Method_509995; };
    static ::System::Void Method_509995(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52812_METHOD_509995_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52812_METHOD_509995_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509996 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509996 { static constexpr ::std::uintptr_t rva = 0x161943B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509996"; using Fn = Fn_Method_509996; };
    static ::System::Int32 Method_509996(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52812_METHOD_509996_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52812_METHOD_509996_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52812) == 0x10, "Type_52812 size mismatch");
UNITYSDK_DIAG_POP
