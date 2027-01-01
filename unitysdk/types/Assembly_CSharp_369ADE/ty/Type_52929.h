#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52929_METHOD_510345_OFFSET UNITYSDK_OFFSET(0x161C1E20)
#define TYPE_52929_METHOD_510346_OFFSET UNITYSDK_OFFSET(0x161C1BD0)
#define TYPE_52929_METHOD_510347_OFFSET UNITYSDK_OFFSET(0x161C17D0)

namespace offsets {
struct Type_52929_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52929u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510345 = 0x161C1E20u;
    static constexpr ::std::uintptr_t kRva_Method_510346 = 0x161C1BD0u;
    static constexpr ::std::uintptr_t kRva_Method_510347 = 0x161C17D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52929_TypeDefinitionIndex = 52929u;
#pragma pack(push, 1)
class Type_52929 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510345 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510345 { static constexpr ::std::uintptr_t rva = 0x161C1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510345"; using Fn = Fn_Method_510345; };
    ::System::Void Method_510345(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52929_METHOD_510345_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52929_METHOD_510345_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510346 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510346 { static constexpr ::std::uintptr_t rva = 0x161C1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510346"; using Fn = Fn_Method_510346; };
    static ::System::Void Method_510346(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52929_METHOD_510346_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52929_METHOD_510346_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510347 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510347 { static constexpr ::std::uintptr_t rva = 0x161C17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510347"; using Fn = Fn_Method_510347; };
    static ::System::Int32 Method_510347(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52929_METHOD_510347_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52929_METHOD_510347_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52929) == 0x10, "Type_52929 size mismatch");
UNITYSDK_DIAG_POP
