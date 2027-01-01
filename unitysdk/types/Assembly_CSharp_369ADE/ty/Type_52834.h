#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52834_METHOD_510060_OFFSET UNITYSDK_OFFSET(0x1619C1A0)
#define TYPE_52834_METHOD_510061_OFFSET UNITYSDK_OFFSET(0x1619BF50)
#define TYPE_52834_METHOD_510062_OFFSET UNITYSDK_OFFSET(0x1619BB50)

namespace offsets {
struct Type_52834_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510060 = 0x1619C1A0u;
    static constexpr ::std::uintptr_t kRva_Method_510061 = 0x1619BF50u;
    static constexpr ::std::uintptr_t kRva_Method_510062 = 0x1619BB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52834_TypeDefinitionIndex = 52834u;
#pragma pack(push, 1)
class Type_52834 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510060 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510060 { static constexpr ::std::uintptr_t rva = 0x1619C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510060"; using Fn = Fn_Method_510060; };
    ::System::Void Method_510060(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52834_METHOD_510060_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52834_METHOD_510060_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510061 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510061 { static constexpr ::std::uintptr_t rva = 0x1619BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510061"; using Fn = Fn_Method_510061; };
    static ::System::Void Method_510061(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52834_METHOD_510061_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52834_METHOD_510061_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510062 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510062 { static constexpr ::std::uintptr_t rva = 0x1619BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510062"; using Fn = Fn_Method_510062; };
    static ::System::Int32 Method_510062(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52834_METHOD_510062_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52834_METHOD_510062_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52834) == 0x10, "Type_52834 size mismatch");
UNITYSDK_DIAG_POP
