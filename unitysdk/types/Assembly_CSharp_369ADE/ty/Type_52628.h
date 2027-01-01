#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52628_METHOD_422365_OFFSET UNITYSDK_OFFSET(0xC5F8D00)
#define TYPE_52628_METHOD_422366_OFFSET UNITYSDK_OFFSET(0xC5F8A70)
#define TYPE_52628_METHOD_422367_OFFSET UNITYSDK_OFFSET(0xC5F8640)

namespace offsets {
struct Type_52628_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52628u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422365 = 0xC5F8D00u;
    static constexpr ::std::uintptr_t kRva_Method_422366 = 0xC5F8A70u;
    static constexpr ::std::uintptr_t kRva_Method_422367 = 0xC5F8640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52628_TypeDefinitionIndex = 52628u;
#pragma pack(push, 1)
class Type_52628 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422365 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422365 { static constexpr ::std::uintptr_t rva = 0xC5F8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422365"; using Fn = Fn_Method_422365; };
    ::System::Void Method_422365(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52628_METHOD_422365_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52628_METHOD_422365_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422366 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422366 { static constexpr ::std::uintptr_t rva = 0xC5F8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422366"; using Fn = Fn_Method_422366; };
    static ::System::Void Method_422366(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52628_METHOD_422366_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52628_METHOD_422366_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422367 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422367 { static constexpr ::std::uintptr_t rva = 0xC5F8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422367"; using Fn = Fn_Method_422367; };
    static ::System::Int32 Method_422367(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52628_METHOD_422367_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52628_METHOD_422367_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52628) == 0x10, "Type_52628 size mismatch");
UNITYSDK_DIAG_POP
