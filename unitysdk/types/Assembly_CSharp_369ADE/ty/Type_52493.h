#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52493_METHOD_421960_OFFSET UNITYSDK_OFFSET(0x17578C50)
#define TYPE_52493_METHOD_421961_OFFSET UNITYSDK_OFFSET(0x175789C0)
#define TYPE_52493_METHOD_421962_OFFSET UNITYSDK_OFFSET(0x17578590)

namespace offsets {
struct Type_52493_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52493u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421960 = 0x17578C50u;
    static constexpr ::std::uintptr_t kRva_Method_421961 = 0x175789C0u;
    static constexpr ::std::uintptr_t kRva_Method_421962 = 0x17578590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52493_TypeDefinitionIndex = 52493u;
#pragma pack(push, 1)
class Type_52493 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421960 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421960 { static constexpr ::std::uintptr_t rva = 0x17578C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421960"; using Fn = Fn_Method_421960; };
    ::System::Void Method_421960(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52493_METHOD_421960_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52493_METHOD_421960_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421961 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421961 { static constexpr ::std::uintptr_t rva = 0x175789C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421961"; using Fn = Fn_Method_421961; };
    static ::System::Void Method_421961(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52493_METHOD_421961_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52493_METHOD_421961_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421962 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421962 { static constexpr ::std::uintptr_t rva = 0x17578590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421962"; using Fn = Fn_Method_421962; };
    static ::System::Int32 Method_421962(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52493_METHOD_421962_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52493_METHOD_421962_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52493) == 0x10, "Type_52493 size mismatch");
UNITYSDK_DIAG_POP
