#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53533_METHOD_512205_OFFSET UNITYSDK_OFFSET(0x162C0DE0)
#define TYPE_53533_METHOD_512206_OFFSET UNITYSDK_OFFSET(0x162C0B90)
#define TYPE_53533_METHOD_512207_OFFSET UNITYSDK_OFFSET(0x162C0790)

namespace offsets {
struct Type_53533_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512205 = 0x162C0DE0u;
    static constexpr ::std::uintptr_t kRva_Method_512206 = 0x162C0B90u;
    static constexpr ::std::uintptr_t kRva_Method_512207 = 0x162C0790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53533_TypeDefinitionIndex = 53533u;
#pragma pack(push, 1)
class Type_53533 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512205 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512205 { static constexpr ::std::uintptr_t rva = 0x162C0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512205"; using Fn = Fn_Method_512205; };
    ::System::Void Method_512205(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53533_METHOD_512205_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53533_METHOD_512205_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512206 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512206 { static constexpr ::std::uintptr_t rva = 0x162C0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512206"; using Fn = Fn_Method_512206; };
    static ::System::Void Method_512206(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53533_METHOD_512206_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53533_METHOD_512206_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512207 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512207 { static constexpr ::std::uintptr_t rva = 0x162C0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512207"; using Fn = Fn_Method_512207; };
    static ::System::Int32 Method_512207(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53533_METHOD_512207_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53533_METHOD_512207_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53533) == 0x10, "Type_53533 size mismatch");
UNITYSDK_DIAG_POP
