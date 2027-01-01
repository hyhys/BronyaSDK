#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53781_METHOD_512949_OFFSET UNITYSDK_OFFSET(0x16369090)
#define TYPE_53781_METHOD_512950_OFFSET UNITYSDK_OFFSET(0x16368E60)
#define TYPE_53781_METHOD_512951_OFFSET UNITYSDK_OFFSET(0x16368A60)

namespace offsets {
struct Type_53781_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53781u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512949 = 0x16369090u;
    static constexpr ::std::uintptr_t kRva_Method_512950 = 0x16368E60u;
    static constexpr ::std::uintptr_t kRva_Method_512951 = 0x16368A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53781_TypeDefinitionIndex = 53781u;
#pragma pack(push, 1)
class Type_53781 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512949 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512949 { static constexpr ::std::uintptr_t rva = 0x16369090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512949"; using Fn = Fn_Method_512949; };
    ::System::Void Method_512949(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53781_METHOD_512949_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53781_METHOD_512949_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512950 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512950 { static constexpr ::std::uintptr_t rva = 0x16368E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512950"; using Fn = Fn_Method_512950; };
    static ::System::Void Method_512950(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53781_METHOD_512950_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53781_METHOD_512950_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512951 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512951 { static constexpr ::std::uintptr_t rva = 0x16368A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512951"; using Fn = Fn_Method_512951; };
    static ::System::Int32 Method_512951(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53781_METHOD_512951_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53781_METHOD_512951_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53781) == 0x10, "Type_53781 size mismatch");
UNITYSDK_DIAG_POP
