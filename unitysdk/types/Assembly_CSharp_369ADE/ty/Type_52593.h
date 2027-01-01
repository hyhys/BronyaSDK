#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52593_METHOD_422260_OFFSET UNITYSDK_OFFSET(0xFB7F280)
#define TYPE_52593_METHOD_422261_OFFSET UNITYSDK_OFFSET(0xFB7EFF0)
#define TYPE_52593_METHOD_422262_OFFSET UNITYSDK_OFFSET(0xFB7EBC0)

namespace offsets {
struct Type_52593_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52593u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422260 = 0xFB7F280u;
    static constexpr ::std::uintptr_t kRva_Method_422261 = 0xFB7EFF0u;
    static constexpr ::std::uintptr_t kRva_Method_422262 = 0xFB7EBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52593_TypeDefinitionIndex = 52593u;
#pragma pack(push, 1)
class Type_52593 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422260 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422260 { static constexpr ::std::uintptr_t rva = 0xFB7F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422260"; using Fn = Fn_Method_422260; };
    ::System::Void Method_422260(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52593_METHOD_422260_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52593_METHOD_422260_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422261 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422261 { static constexpr ::std::uintptr_t rva = 0xFB7EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422261"; using Fn = Fn_Method_422261; };
    static ::System::Void Method_422261(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52593_METHOD_422261_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52593_METHOD_422261_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422262 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422262 { static constexpr ::std::uintptr_t rva = 0xFB7EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422262"; using Fn = Fn_Method_422262; };
    static ::System::Int32 Method_422262(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52593_METHOD_422262_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52593_METHOD_422262_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52593) == 0x10, "Type_52593 size mismatch");
UNITYSDK_DIAG_POP
