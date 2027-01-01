#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52596_METHOD_422269_OFFSET UNITYSDK_OFFSET(0xC148690)
#define TYPE_52596_METHOD_422270_OFFSET UNITYSDK_OFFSET(0xC148400)
#define TYPE_52596_METHOD_422271_OFFSET UNITYSDK_OFFSET(0xC147FD0)

namespace offsets {
struct Type_52596_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52596u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422269 = 0xC148690u;
    static constexpr ::std::uintptr_t kRva_Method_422270 = 0xC148400u;
    static constexpr ::std::uintptr_t kRva_Method_422271 = 0xC147FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52596_TypeDefinitionIndex = 52596u;
#pragma pack(push, 1)
class Type_52596 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422269 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422269 { static constexpr ::std::uintptr_t rva = 0xC148690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422269"; using Fn = Fn_Method_422269; };
    ::System::Void Method_422269(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52596_METHOD_422269_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52596_METHOD_422269_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422270 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422270 { static constexpr ::std::uintptr_t rva = 0xC148400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422270"; using Fn = Fn_Method_422270; };
    static ::System::Void Method_422270(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52596_METHOD_422270_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52596_METHOD_422270_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422271 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422271 { static constexpr ::std::uintptr_t rva = 0xC147FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422271"; using Fn = Fn_Method_422271; };
    static ::System::Int32 Method_422271(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52596_METHOD_422271_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52596_METHOD_422271_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52596) == 0x10, "Type_52596 size mismatch");
UNITYSDK_DIAG_POP
