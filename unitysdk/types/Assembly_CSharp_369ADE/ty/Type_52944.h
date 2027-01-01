#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52944_METHOD_510390_OFFSET UNITYSDK_OFFSET(0x161C7DC0)
#define TYPE_52944_METHOD_510391_OFFSET UNITYSDK_OFFSET(0x161C7B70)
#define TYPE_52944_METHOD_510392_OFFSET UNITYSDK_OFFSET(0x161C7770)

namespace offsets {
struct Type_52944_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52944u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510390 = 0x161C7DC0u;
    static constexpr ::std::uintptr_t kRva_Method_510391 = 0x161C7B70u;
    static constexpr ::std::uintptr_t kRva_Method_510392 = 0x161C7770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52944_TypeDefinitionIndex = 52944u;
#pragma pack(push, 1)
class Type_52944 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510390 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510390 { static constexpr ::std::uintptr_t rva = 0x161C7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510390"; using Fn = Fn_Method_510390; };
    ::System::Void Method_510390(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52944_METHOD_510390_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52944_METHOD_510390_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510391 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510391 { static constexpr ::std::uintptr_t rva = 0x161C7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510391"; using Fn = Fn_Method_510391; };
    static ::System::Void Method_510391(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52944_METHOD_510391_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52944_METHOD_510391_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510392 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510392 { static constexpr ::std::uintptr_t rva = 0x161C7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510392"; using Fn = Fn_Method_510392; };
    static ::System::Int32 Method_510392(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52944_METHOD_510392_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52944_METHOD_510392_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52944) == 0x10, "Type_52944 size mismatch");
UNITYSDK_DIAG_POP
