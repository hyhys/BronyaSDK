#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52550_METHOD_422131_OFFSET UNITYSDK_OFFSET(0xC5DBBA0)
#define TYPE_52550_METHOD_422132_OFFSET UNITYSDK_OFFSET(0xC5DB910)
#define TYPE_52550_METHOD_422133_OFFSET UNITYSDK_OFFSET(0xC5DB4E0)

namespace offsets {
struct Type_52550_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52550u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422131 = 0xC5DBBA0u;
    static constexpr ::std::uintptr_t kRva_Method_422132 = 0xC5DB910u;
    static constexpr ::std::uintptr_t kRva_Method_422133 = 0xC5DB4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52550_TypeDefinitionIndex = 52550u;
#pragma pack(push, 1)
class Type_52550 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422131 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422131 { static constexpr ::std::uintptr_t rva = 0xC5DBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422131"; using Fn = Fn_Method_422131; };
    ::System::Void Method_422131(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52550_METHOD_422131_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52550_METHOD_422131_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422132 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422132 { static constexpr ::std::uintptr_t rva = 0xC5DB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422132"; using Fn = Fn_Method_422132; };
    static ::System::Void Method_422132(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52550_METHOD_422132_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52550_METHOD_422132_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422133 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422133 { static constexpr ::std::uintptr_t rva = 0xC5DB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422133"; using Fn = Fn_Method_422133; };
    static ::System::Int32 Method_422133(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52550_METHOD_422133_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52550_METHOD_422133_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52550) == 0x10, "Type_52550 size mismatch");
UNITYSDK_DIAG_POP
