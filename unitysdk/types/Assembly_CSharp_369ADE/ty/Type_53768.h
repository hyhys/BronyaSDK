#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53768_METHOD_512910_OFFSET UNITYSDK_OFFSET(0x16361EB0)
#define TYPE_53768_METHOD_512911_OFFSET UNITYSDK_OFFSET(0x16361C60)
#define TYPE_53768_METHOD_512912_OFFSET UNITYSDK_OFFSET(0x16361860)

namespace offsets {
struct Type_53768_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53768u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512910 = 0x16361EB0u;
    static constexpr ::std::uintptr_t kRva_Method_512911 = 0x16361C60u;
    static constexpr ::std::uintptr_t kRva_Method_512912 = 0x16361860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53768_TypeDefinitionIndex = 53768u;
#pragma pack(push, 1)
class Type_53768 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512910 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512910 { static constexpr ::std::uintptr_t rva = 0x16361EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512910"; using Fn = Fn_Method_512910; };
    ::System::Void Method_512910(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53768_METHOD_512910_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53768_METHOD_512910_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512911 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512911 { static constexpr ::std::uintptr_t rva = 0x16361C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512911"; using Fn = Fn_Method_512911; };
    static ::System::Void Method_512911(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53768_METHOD_512911_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53768_METHOD_512911_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512912 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512912 { static constexpr ::std::uintptr_t rva = 0x16361860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512912"; using Fn = Fn_Method_512912; };
    static ::System::Int32 Method_512912(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53768_METHOD_512912_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53768_METHOD_512912_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53768) == 0x10, "Type_53768 size mismatch");
UNITYSDK_DIAG_POP
