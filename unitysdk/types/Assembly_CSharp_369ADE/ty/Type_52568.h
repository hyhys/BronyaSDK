#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52568_METHOD_422185_OFFSET UNITYSDK_OFFSET(0x179FE3B0)
#define TYPE_52568_METHOD_422186_OFFSET UNITYSDK_OFFSET(0x179FE120)
#define TYPE_52568_METHOD_422187_OFFSET UNITYSDK_OFFSET(0x179FDCF0)

namespace offsets {
struct Type_52568_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52568u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422185 = 0x179FE3B0u;
    static constexpr ::std::uintptr_t kRva_Method_422186 = 0x179FE120u;
    static constexpr ::std::uintptr_t kRva_Method_422187 = 0x179FDCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52568_TypeDefinitionIndex = 52568u;
#pragma pack(push, 1)
class Type_52568 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422185 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422185 { static constexpr ::std::uintptr_t rva = 0x179FE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422185"; using Fn = Fn_Method_422185; };
    ::System::Void Method_422185(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52568_METHOD_422185_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52568_METHOD_422185_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422186 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422186 { static constexpr ::std::uintptr_t rva = 0x179FE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422186"; using Fn = Fn_Method_422186; };
    static ::System::Void Method_422186(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52568_METHOD_422186_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52568_METHOD_422186_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422187 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422187 { static constexpr ::std::uintptr_t rva = 0x179FDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422187"; using Fn = Fn_Method_422187; };
    static ::System::Int32 Method_422187(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52568_METHOD_422187_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52568_METHOD_422187_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52568) == 0x10, "Type_52568 size mismatch");
UNITYSDK_DIAG_POP
