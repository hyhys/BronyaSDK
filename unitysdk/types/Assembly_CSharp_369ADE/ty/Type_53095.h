#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53095_METHOD_510891_OFFSET UNITYSDK_OFFSET(0x16213160)
#define TYPE_53095_METHOD_510892_OFFSET UNITYSDK_OFFSET(0x16212F10)
#define TYPE_53095_METHOD_510893_OFFSET UNITYSDK_OFFSET(0x16212B10)

namespace offsets {
struct Type_53095_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53095u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510891 = 0x16213160u;
    static constexpr ::std::uintptr_t kRva_Method_510892 = 0x16212F10u;
    static constexpr ::std::uintptr_t kRva_Method_510893 = 0x16212B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53095_TypeDefinitionIndex = 53095u;
#pragma pack(push, 1)
class Type_53095 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510891 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510891 { static constexpr ::std::uintptr_t rva = 0x16213160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510891"; using Fn = Fn_Method_510891; };
    ::System::Void Method_510891(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53095_METHOD_510891_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53095_METHOD_510891_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510892 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510892 { static constexpr ::std::uintptr_t rva = 0x16212F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510892"; using Fn = Fn_Method_510892; };
    static ::System::Void Method_510892(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53095_METHOD_510892_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53095_METHOD_510892_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510893 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510893 { static constexpr ::std::uintptr_t rva = 0x16212B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510893"; using Fn = Fn_Method_510893; };
    static ::System::Int32 Method_510893(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53095_METHOD_510893_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53095_METHOD_510893_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53095) == 0x10, "Type_53095 size mismatch");
UNITYSDK_DIAG_POP
