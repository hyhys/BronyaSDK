#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52667_METHOD_454117_OFFSET UNITYSDK_OFFSET(0xDA8DF90)
#define TYPE_52667_METHOD_454118_OFFSET UNITYSDK_OFFSET(0xDA8DD00)
#define TYPE_52667_METHOD_454119_OFFSET UNITYSDK_OFFSET(0xDA8D8D0)

namespace offsets {
struct Type_52667_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_454117 = 0xDA8DF90u;
    static constexpr ::std::uintptr_t kRva_Method_454118 = 0xDA8DD00u;
    static constexpr ::std::uintptr_t kRva_Method_454119 = 0xDA8D8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52667_TypeDefinitionIndex = 52667u;
#pragma pack(push, 1)
class Type_52667 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_454117 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_454117 { static constexpr ::std::uintptr_t rva = 0xDA8DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454117"; using Fn = Fn_Method_454117; };
    ::System::Void Method_454117(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52667_METHOD_454117_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52667_METHOD_454117_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_454118 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454118 { static constexpr ::std::uintptr_t rva = 0xDA8DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454118"; using Fn = Fn_Method_454118; };
    static ::System::Void Method_454118(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52667_METHOD_454118_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52667_METHOD_454118_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_454119 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454119 { static constexpr ::std::uintptr_t rva = 0xDA8D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454119"; using Fn = Fn_Method_454119; };
    static ::System::Int32 Method_454119(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52667_METHOD_454119_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52667_METHOD_454119_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52667) == 0x10, "Type_52667 size mismatch");
UNITYSDK_DIAG_POP
