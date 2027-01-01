#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52626_METHOD_422359_OFFSET UNITYSDK_OFFSET(0xC2A4160)
#define TYPE_52626_METHOD_422360_OFFSET UNITYSDK_OFFSET(0xC2A3ED0)
#define TYPE_52626_METHOD_422361_OFFSET UNITYSDK_OFFSET(0xC2A3AA0)

namespace offsets {
struct Type_52626_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52626u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422359 = 0xC2A4160u;
    static constexpr ::std::uintptr_t kRva_Method_422360 = 0xC2A3ED0u;
    static constexpr ::std::uintptr_t kRva_Method_422361 = 0xC2A3AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52626_TypeDefinitionIndex = 52626u;
#pragma pack(push, 1)
class Type_52626 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422359 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422359 { static constexpr ::std::uintptr_t rva = 0xC2A4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422359"; using Fn = Fn_Method_422359; };
    ::System::Void Method_422359(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52626_METHOD_422359_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52626_METHOD_422359_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422360 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422360 { static constexpr ::std::uintptr_t rva = 0xC2A3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422360"; using Fn = Fn_Method_422360; };
    static ::System::Void Method_422360(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52626_METHOD_422360_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52626_METHOD_422360_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422361 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422361 { static constexpr ::std::uintptr_t rva = 0xC2A3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422361"; using Fn = Fn_Method_422361; };
    static ::System::Int32 Method_422361(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52626_METHOD_422361_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52626_METHOD_422361_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52626) == 0x10, "Type_52626 size mismatch");
UNITYSDK_DIAG_POP
