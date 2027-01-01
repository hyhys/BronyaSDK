#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52875_METHOD_510183_OFFSET UNITYSDK_OFFSET(0x161AC660)
#define TYPE_52875_METHOD_510184_OFFSET UNITYSDK_OFFSET(0x161AC410)
#define TYPE_52875_METHOD_510185_OFFSET UNITYSDK_OFFSET(0x161AC010)

namespace offsets {
struct Type_52875_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52875u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510183 = 0x161AC660u;
    static constexpr ::std::uintptr_t kRva_Method_510184 = 0x161AC410u;
    static constexpr ::std::uintptr_t kRva_Method_510185 = 0x161AC010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52875_TypeDefinitionIndex = 52875u;
#pragma pack(push, 1)
class Type_52875 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510183 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510183 { static constexpr ::std::uintptr_t rva = 0x161AC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510183"; using Fn = Fn_Method_510183; };
    ::System::Void Method_510183(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52875_METHOD_510183_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52875_METHOD_510183_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510184 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510184 { static constexpr ::std::uintptr_t rva = 0x161AC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510184"; using Fn = Fn_Method_510184; };
    static ::System::Void Method_510184(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52875_METHOD_510184_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52875_METHOD_510184_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510185 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510185 { static constexpr ::std::uintptr_t rva = 0x161AC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510185"; using Fn = Fn_Method_510185; };
    static ::System::Int32 Method_510185(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52875_METHOD_510185_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52875_METHOD_510185_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52875) == 0x10, "Type_52875 size mismatch");
UNITYSDK_DIAG_POP
