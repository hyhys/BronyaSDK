#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52469_METHOD_411131_OFFSET UNITYSDK_OFFSET(0x16179A40)
#define TYPE_52469_METHOD_411132_OFFSET UNITYSDK_OFFSET(0x161797F0)
#define TYPE_52469_METHOD_411133_OFFSET UNITYSDK_OFFSET(0x161793F0)

namespace offsets {
struct Type_52469_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52469u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_411131 = 0x16179A40u;
    static constexpr ::std::uintptr_t kRva_Method_411132 = 0x161797F0u;
    static constexpr ::std::uintptr_t kRva_Method_411133 = 0x161793F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52469_TypeDefinitionIndex = 52469u;
#pragma pack(push, 1)
class Type_52469 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_411131 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_411131 { static constexpr ::std::uintptr_t rva = 0x16179A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_411131"; using Fn = Fn_Method_411131; };
    ::System::Void Method_411131(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52469_METHOD_411131_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52469_METHOD_411131_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_411132 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_411132 { static constexpr ::std::uintptr_t rva = 0x161797F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_411132"; using Fn = Fn_Method_411132; };
    static ::System::Void Method_411132(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52469_METHOD_411132_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52469_METHOD_411132_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_411133 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_411133 { static constexpr ::std::uintptr_t rva = 0x161793F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_411133"; using Fn = Fn_Method_411133; };
    static ::System::Int32 Method_411133(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52469_METHOD_411133_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52469_METHOD_411133_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52469) == 0x10, "Type_52469 size mismatch");
UNITYSDK_DIAG_POP
