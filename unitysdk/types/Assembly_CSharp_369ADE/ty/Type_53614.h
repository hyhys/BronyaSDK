#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53614_METHOD_512448_OFFSET UNITYSDK_OFFSET(0x16324E90)
#define TYPE_53614_METHOD_512449_OFFSET UNITYSDK_OFFSET(0x16324C40)
#define TYPE_53614_METHOD_512450_OFFSET UNITYSDK_OFFSET(0x16324840)

namespace offsets {
struct Type_53614_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53614u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512448 = 0x16324E90u;
    static constexpr ::std::uintptr_t kRva_Method_512449 = 0x16324C40u;
    static constexpr ::std::uintptr_t kRva_Method_512450 = 0x16324840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53614_TypeDefinitionIndex = 53614u;
#pragma pack(push, 1)
class Type_53614 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512448 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512448 { static constexpr ::std::uintptr_t rva = 0x16324E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512448"; using Fn = Fn_Method_512448; };
    ::System::Void Method_512448(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53614_METHOD_512448_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53614_METHOD_512448_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512449 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512449 { static constexpr ::std::uintptr_t rva = 0x16324C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512449"; using Fn = Fn_Method_512449; };
    static ::System::Void Method_512449(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53614_METHOD_512449_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53614_METHOD_512449_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512450 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512450 { static constexpr ::std::uintptr_t rva = 0x16324840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512450"; using Fn = Fn_Method_512450; };
    static ::System::Int32 Method_512450(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53614_METHOD_512450_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53614_METHOD_512450_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53614) == 0x10, "Type_53614 size mismatch");
UNITYSDK_DIAG_POP
