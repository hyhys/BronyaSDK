#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52934_METHOD_510360_OFFSET UNITYSDK_OFFSET(0x161C3E00)
#define TYPE_52934_METHOD_510361_OFFSET UNITYSDK_OFFSET(0x161C3BB0)
#define TYPE_52934_METHOD_510362_OFFSET UNITYSDK_OFFSET(0x161C37B0)

namespace offsets {
struct Type_52934_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52934u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510360 = 0x161C3E00u;
    static constexpr ::std::uintptr_t kRva_Method_510361 = 0x161C3BB0u;
    static constexpr ::std::uintptr_t kRva_Method_510362 = 0x161C37B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52934_TypeDefinitionIndex = 52934u;
#pragma pack(push, 1)
class Type_52934 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510360 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510360 { static constexpr ::std::uintptr_t rva = 0x161C3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510360"; using Fn = Fn_Method_510360; };
    ::System::Void Method_510360(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52934_METHOD_510360_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52934_METHOD_510360_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510361 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510361 { static constexpr ::std::uintptr_t rva = 0x161C3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510361"; using Fn = Fn_Method_510361; };
    static ::System::Void Method_510361(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52934_METHOD_510361_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52934_METHOD_510361_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510362 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510362 { static constexpr ::std::uintptr_t rva = 0x161C37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510362"; using Fn = Fn_Method_510362; };
    static ::System::Int32 Method_510362(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52934_METHOD_510362_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52934_METHOD_510362_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52934) == 0x10, "Type_52934 size mismatch");
UNITYSDK_DIAG_POP
