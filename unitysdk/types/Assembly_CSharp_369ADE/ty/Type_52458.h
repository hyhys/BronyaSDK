#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52458_METHOD_395899_OFFSET UNITYSDK_OFFSET(0x16177460)
#define TYPE_52458_METHOD_395900_OFFSET UNITYSDK_OFFSET(0x16177230)
#define TYPE_52458_METHOD_395901_OFFSET UNITYSDK_OFFSET(0x16176E30)

namespace offsets {
struct Type_52458_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_395899 = 0x16177460u;
    static constexpr ::std::uintptr_t kRva_Method_395900 = 0x16177230u;
    static constexpr ::std::uintptr_t kRva_Method_395901 = 0x16176E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52458_TypeDefinitionIndex = 52458u;
#pragma pack(push, 1)
class Type_52458 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_395899 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_395899 { static constexpr ::std::uintptr_t rva = 0x16177460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395899"; using Fn = Fn_Method_395899; };
    ::System::Void Method_395899(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52458_METHOD_395899_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52458_METHOD_395899_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_395900 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395900 { static constexpr ::std::uintptr_t rva = 0x16177230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395900"; using Fn = Fn_Method_395900; };
    static ::System::Void Method_395900(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52458_METHOD_395900_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52458_METHOD_395900_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_395901 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395901 { static constexpr ::std::uintptr_t rva = 0x16176E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395901"; using Fn = Fn_Method_395901; };
    static ::System::Int32 Method_395901(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52458_METHOD_395901_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52458_METHOD_395901_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52458) == 0x10, "Type_52458 size mismatch");
UNITYSDK_DIAG_POP
