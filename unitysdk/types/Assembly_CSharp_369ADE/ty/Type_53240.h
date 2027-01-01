#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53240_METHOD_511326_OFFSET UNITYSDK_OFFSET(0x1624C8D0)
#define TYPE_53240_METHOD_511327_OFFSET UNITYSDK_OFFSET(0x1624C680)
#define TYPE_53240_METHOD_511328_OFFSET UNITYSDK_OFFSET(0x1624C280)

namespace offsets {
struct Type_53240_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53240u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511326 = 0x1624C8D0u;
    static constexpr ::std::uintptr_t kRva_Method_511327 = 0x1624C680u;
    static constexpr ::std::uintptr_t kRva_Method_511328 = 0x1624C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53240_TypeDefinitionIndex = 53240u;
#pragma pack(push, 1)
class Type_53240 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511326 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511326 { static constexpr ::std::uintptr_t rva = 0x1624C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511326"; using Fn = Fn_Method_511326; };
    ::System::Void Method_511326(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53240_METHOD_511326_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53240_METHOD_511326_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511327 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511327 { static constexpr ::std::uintptr_t rva = 0x1624C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511327"; using Fn = Fn_Method_511327; };
    static ::System::Void Method_511327(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53240_METHOD_511327_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53240_METHOD_511327_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511328 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511328 { static constexpr ::std::uintptr_t rva = 0x1624C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511328"; using Fn = Fn_Method_511328; };
    static ::System::Int32 Method_511328(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53240_METHOD_511328_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53240_METHOD_511328_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53240) == 0x10, "Type_53240 size mismatch");
UNITYSDK_DIAG_POP
