#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52679_METHOD_460377_OFFSET UNITYSDK_OFFSET(0xC50CE50)
#define TYPE_52679_METHOD_460378_OFFSET UNITYSDK_OFFSET(0xC50CBC0)
#define TYPE_52679_METHOD_460379_OFFSET UNITYSDK_OFFSET(0xC50C790)

namespace offsets {
struct Type_52679_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52679u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460377 = 0xC50CE50u;
    static constexpr ::std::uintptr_t kRva_Method_460378 = 0xC50CBC0u;
    static constexpr ::std::uintptr_t kRva_Method_460379 = 0xC50C790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52679_TypeDefinitionIndex = 52679u;
#pragma pack(push, 1)
class Type_52679 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460377 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460377 { static constexpr ::std::uintptr_t rva = 0xC50CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460377"; using Fn = Fn_Method_460377; };
    ::System::Void Method_460377(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52679_METHOD_460377_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52679_METHOD_460377_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460378 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460378 { static constexpr ::std::uintptr_t rva = 0xC50CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460378"; using Fn = Fn_Method_460378; };
    static ::System::Void Method_460378(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52679_METHOD_460378_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52679_METHOD_460378_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460379 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460379 { static constexpr ::std::uintptr_t rva = 0xC50C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460379"; using Fn = Fn_Method_460379; };
    static ::System::Int32 Method_460379(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52679_METHOD_460379_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52679_METHOD_460379_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52679) == 0x10, "Type_52679 size mismatch");
UNITYSDK_DIAG_POP
