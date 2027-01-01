#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53182_METHOD_511152_OFFSET UNITYSDK_OFFSET(0x16235940)
#define TYPE_53182_METHOD_511153_OFFSET UNITYSDK_OFFSET(0x162356F0)
#define TYPE_53182_METHOD_511154_OFFSET UNITYSDK_OFFSET(0x162352F0)

namespace offsets {
struct Type_53182_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53182u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511152 = 0x16235940u;
    static constexpr ::std::uintptr_t kRva_Method_511153 = 0x162356F0u;
    static constexpr ::std::uintptr_t kRva_Method_511154 = 0x162352F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53182_TypeDefinitionIndex = 53182u;
#pragma pack(push, 1)
class Type_53182 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511152 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511152 { static constexpr ::std::uintptr_t rva = 0x16235940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511152"; using Fn = Fn_Method_511152; };
    ::System::Void Method_511152(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53182_METHOD_511152_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53182_METHOD_511152_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511153 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511153 { static constexpr ::std::uintptr_t rva = 0x162356F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511153"; using Fn = Fn_Method_511153; };
    static ::System::Void Method_511153(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53182_METHOD_511153_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53182_METHOD_511153_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511154 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511154 { static constexpr ::std::uintptr_t rva = 0x162352F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511154"; using Fn = Fn_Method_511154; };
    static ::System::Int32 Method_511154(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53182_METHOD_511154_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53182_METHOD_511154_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53182) == 0x10, "Type_53182 size mismatch");
UNITYSDK_DIAG_POP
