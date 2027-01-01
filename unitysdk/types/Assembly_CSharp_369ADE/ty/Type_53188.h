#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53188_METHOD_511170_OFFSET UNITYSDK_OFFSET(0x16237F60)
#define TYPE_53188_METHOD_511171_OFFSET UNITYSDK_OFFSET(0x16237D10)
#define TYPE_53188_METHOD_511172_OFFSET UNITYSDK_OFFSET(0x16237910)

namespace offsets {
struct Type_53188_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53188u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511170 = 0x16237F60u;
    static constexpr ::std::uintptr_t kRva_Method_511171 = 0x16237D10u;
    static constexpr ::std::uintptr_t kRva_Method_511172 = 0x16237910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53188_TypeDefinitionIndex = 53188u;
#pragma pack(push, 1)
class Type_53188 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511170 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511170 { static constexpr ::std::uintptr_t rva = 0x16237F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511170"; using Fn = Fn_Method_511170; };
    ::System::Void Method_511170(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53188_METHOD_511170_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53188_METHOD_511170_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511171 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511171 { static constexpr ::std::uintptr_t rva = 0x16237D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511171"; using Fn = Fn_Method_511171; };
    static ::System::Void Method_511171(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53188_METHOD_511171_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53188_METHOD_511171_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511172 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511172 { static constexpr ::std::uintptr_t rva = 0x16237910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511172"; using Fn = Fn_Method_511172; };
    static ::System::Int32 Method_511172(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53188_METHOD_511172_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53188_METHOD_511172_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53188) == 0x10, "Type_53188 size mismatch");
UNITYSDK_DIAG_POP
