#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53489_METHOD_512073_OFFSET UNITYSDK_OFFSET(0x162AF610)
#define TYPE_53489_METHOD_512074_OFFSET UNITYSDK_OFFSET(0x162AF3E0)
#define TYPE_53489_METHOD_512075_OFFSET UNITYSDK_OFFSET(0x162AEFE0)

namespace offsets {
struct Type_53489_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53489u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512073 = 0x162AF610u;
    static constexpr ::std::uintptr_t kRva_Method_512074 = 0x162AF3E0u;
    static constexpr ::std::uintptr_t kRva_Method_512075 = 0x162AEFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53489_TypeDefinitionIndex = 53489u;
#pragma pack(push, 1)
class Type_53489 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512073 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512073 { static constexpr ::std::uintptr_t rva = 0x162AF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512073"; using Fn = Fn_Method_512073; };
    ::System::Void Method_512073(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53489_METHOD_512073_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53489_METHOD_512073_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512074 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512074 { static constexpr ::std::uintptr_t rva = 0x162AF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512074"; using Fn = Fn_Method_512074; };
    static ::System::Void Method_512074(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53489_METHOD_512074_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53489_METHOD_512074_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512075 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512075 { static constexpr ::std::uintptr_t rva = 0x162AEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512075"; using Fn = Fn_Method_512075; };
    static ::System::Int32 Method_512075(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53489_METHOD_512075_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53489_METHOD_512075_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53489) == 0x10, "Type_53489 size mismatch");
UNITYSDK_DIAG_POP
