#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52595_METHOD_422266_OFFSET UNITYSDK_OFFSET(0xCDE2F60)
#define TYPE_52595_METHOD_422267_OFFSET UNITYSDK_OFFSET(0xCDE2CD0)
#define TYPE_52595_METHOD_422268_OFFSET UNITYSDK_OFFSET(0xCDE28A0)

namespace offsets {
struct Type_52595_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52595u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422266 = 0xCDE2F60u;
    static constexpr ::std::uintptr_t kRva_Method_422267 = 0xCDE2CD0u;
    static constexpr ::std::uintptr_t kRva_Method_422268 = 0xCDE28A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52595_TypeDefinitionIndex = 52595u;
#pragma pack(push, 1)
class Type_52595 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422266 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422266 { static constexpr ::std::uintptr_t rva = 0xCDE2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422266"; using Fn = Fn_Method_422266; };
    ::System::Void Method_422266(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52595_METHOD_422266_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52595_METHOD_422266_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422267 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422267 { static constexpr ::std::uintptr_t rva = 0xCDE2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422267"; using Fn = Fn_Method_422267; };
    static ::System::Void Method_422267(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52595_METHOD_422267_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52595_METHOD_422267_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422268 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422268 { static constexpr ::std::uintptr_t rva = 0xCDE28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422268"; using Fn = Fn_Method_422268; };
    static ::System::Int32 Method_422268(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52595_METHOD_422268_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52595_METHOD_422268_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52595) == 0x10, "Type_52595 size mismatch");
UNITYSDK_DIAG_POP
