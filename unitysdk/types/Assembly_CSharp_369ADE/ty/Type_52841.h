#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52841_METHOD_510081_OFFSET UNITYSDK_OFFSET(0x1619EE40)
#define TYPE_52841_METHOD_510082_OFFSET UNITYSDK_OFFSET(0x1619EBF0)
#define TYPE_52841_METHOD_510083_OFFSET UNITYSDK_OFFSET(0x1619E7F0)

namespace offsets {
struct Type_52841_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52841u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510081 = 0x1619EE40u;
    static constexpr ::std::uintptr_t kRva_Method_510082 = 0x1619EBF0u;
    static constexpr ::std::uintptr_t kRva_Method_510083 = 0x1619E7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52841_TypeDefinitionIndex = 52841u;
#pragma pack(push, 1)
class Type_52841 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510081 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510081 { static constexpr ::std::uintptr_t rva = 0x1619EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510081"; using Fn = Fn_Method_510081; };
    ::System::Void Method_510081(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52841_METHOD_510081_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52841_METHOD_510081_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510082 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510082 { static constexpr ::std::uintptr_t rva = 0x1619EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510082"; using Fn = Fn_Method_510082; };
    static ::System::Void Method_510082(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52841_METHOD_510082_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52841_METHOD_510082_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510083 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510083 { static constexpr ::std::uintptr_t rva = 0x1619E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510083"; using Fn = Fn_Method_510083; };
    static ::System::Int32 Method_510083(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52841_METHOD_510083_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52841_METHOD_510083_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52841) == 0x10, "Type_52841 size mismatch");
UNITYSDK_DIAG_POP
