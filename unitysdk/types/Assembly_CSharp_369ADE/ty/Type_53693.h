#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53693_METHOD_512685_OFFSET UNITYSDK_OFFSET(0x16344330)
#define TYPE_53693_METHOD_512686_OFFSET UNITYSDK_OFFSET(0x163440E0)
#define TYPE_53693_METHOD_512687_OFFSET UNITYSDK_OFFSET(0x16343CE0)

namespace offsets {
struct Type_53693_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53693u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512685 = 0x16344330u;
    static constexpr ::std::uintptr_t kRva_Method_512686 = 0x163440E0u;
    static constexpr ::std::uintptr_t kRva_Method_512687 = 0x16343CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53693_TypeDefinitionIndex = 53693u;
#pragma pack(push, 1)
class Type_53693 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512685 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512685 { static constexpr ::std::uintptr_t rva = 0x16344330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512685"; using Fn = Fn_Method_512685; };
    ::System::Void Method_512685(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53693_METHOD_512685_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53693_METHOD_512685_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512686 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512686 { static constexpr ::std::uintptr_t rva = 0x163440E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512686"; using Fn = Fn_Method_512686; };
    static ::System::Void Method_512686(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53693_METHOD_512686_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53693_METHOD_512686_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512687 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512687 { static constexpr ::std::uintptr_t rva = 0x16343CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512687"; using Fn = Fn_Method_512687; };
    static ::System::Int32 Method_512687(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53693_METHOD_512687_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53693_METHOD_512687_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53693) == 0x10, "Type_53693 size mismatch");
UNITYSDK_DIAG_POP
