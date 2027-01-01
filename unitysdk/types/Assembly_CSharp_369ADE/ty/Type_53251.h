#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53251_METHOD_511359_OFFSET UNITYSDK_OFFSET(0x16250E70)
#define TYPE_53251_METHOD_511360_OFFSET UNITYSDK_OFFSET(0x16250C20)
#define TYPE_53251_METHOD_511361_OFFSET UNITYSDK_OFFSET(0x16250820)

namespace offsets {
struct Type_53251_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53251u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511359 = 0x16250E70u;
    static constexpr ::std::uintptr_t kRva_Method_511360 = 0x16250C20u;
    static constexpr ::std::uintptr_t kRva_Method_511361 = 0x16250820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53251_TypeDefinitionIndex = 53251u;
#pragma pack(push, 1)
class Type_53251 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511359 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511359 { static constexpr ::std::uintptr_t rva = 0x16250E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511359"; using Fn = Fn_Method_511359; };
    ::System::Void Method_511359(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53251_METHOD_511359_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53251_METHOD_511359_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511360 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511360 { static constexpr ::std::uintptr_t rva = 0x16250C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511360"; using Fn = Fn_Method_511360; };
    static ::System::Void Method_511360(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53251_METHOD_511360_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53251_METHOD_511360_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511361 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511361 { static constexpr ::std::uintptr_t rva = 0x16250820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511361"; using Fn = Fn_Method_511361; };
    static ::System::Int32 Method_511361(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53251_METHOD_511361_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53251_METHOD_511361_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53251) == 0x10, "Type_53251 size mismatch");
UNITYSDK_DIAG_POP
