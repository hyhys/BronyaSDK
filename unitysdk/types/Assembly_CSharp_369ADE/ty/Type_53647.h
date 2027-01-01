#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53647_METHOD_512547_OFFSET UNITYSDK_OFFSET(0x16331F90)
#define TYPE_53647_METHOD_512548_OFFSET UNITYSDK_OFFSET(0x16331D60)
#define TYPE_53647_METHOD_512549_OFFSET UNITYSDK_OFFSET(0x16331960)

namespace offsets {
struct Type_53647_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53647u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512547 = 0x16331F90u;
    static constexpr ::std::uintptr_t kRva_Method_512548 = 0x16331D60u;
    static constexpr ::std::uintptr_t kRva_Method_512549 = 0x16331960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53647_TypeDefinitionIndex = 53647u;
#pragma pack(push, 1)
class Type_53647 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512547 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512547 { static constexpr ::std::uintptr_t rva = 0x16331F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512547"; using Fn = Fn_Method_512547; };
    ::System::Void Method_512547(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53647_METHOD_512547_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53647_METHOD_512547_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512548 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512548 { static constexpr ::std::uintptr_t rva = 0x16331D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512548"; using Fn = Fn_Method_512548; };
    static ::System::Void Method_512548(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53647_METHOD_512548_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53647_METHOD_512548_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512549 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512549 { static constexpr ::std::uintptr_t rva = 0x16331960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512549"; using Fn = Fn_Method_512549; };
    static ::System::Int32 Method_512549(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53647_METHOD_512549_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53647_METHOD_512549_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53647) == 0x10, "Type_53647 size mismatch");
UNITYSDK_DIAG_POP
