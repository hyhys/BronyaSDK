#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52905_METHOD_510273_OFFSET UNITYSDK_OFFSET(0x161B8560)
#define TYPE_52905_METHOD_510274_OFFSET UNITYSDK_OFFSET(0x161B8310)
#define TYPE_52905_METHOD_510275_OFFSET UNITYSDK_OFFSET(0x161B7F10)

namespace offsets {
struct Type_52905_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52905u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510273 = 0x161B8560u;
    static constexpr ::std::uintptr_t kRva_Method_510274 = 0x161B8310u;
    static constexpr ::std::uintptr_t kRva_Method_510275 = 0x161B7F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52905_TypeDefinitionIndex = 52905u;
#pragma pack(push, 1)
class Type_52905 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510273 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510273 { static constexpr ::std::uintptr_t rva = 0x161B8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510273"; using Fn = Fn_Method_510273; };
    ::System::Void Method_510273(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52905_METHOD_510273_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52905_METHOD_510273_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510274 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510274 { static constexpr ::std::uintptr_t rva = 0x161B8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510274"; using Fn = Fn_Method_510274; };
    static ::System::Void Method_510274(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52905_METHOD_510274_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52905_METHOD_510274_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510275 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510275 { static constexpr ::std::uintptr_t rva = 0x161B7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510275"; using Fn = Fn_Method_510275; };
    static ::System::Int32 Method_510275(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52905_METHOD_510275_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52905_METHOD_510275_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52905) == 0x10, "Type_52905 size mismatch");
UNITYSDK_DIAG_POP
