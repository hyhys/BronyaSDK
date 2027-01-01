#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52513_METHOD_422020_OFFSET UNITYSDK_OFFSET(0x174677C0)
#define TYPE_52513_METHOD_422021_OFFSET UNITYSDK_OFFSET(0x17467530)
#define TYPE_52513_METHOD_422022_OFFSET UNITYSDK_OFFSET(0x17467100)

namespace offsets {
struct Type_52513_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52513u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422020 = 0x174677C0u;
    static constexpr ::std::uintptr_t kRva_Method_422021 = 0x17467530u;
    static constexpr ::std::uintptr_t kRva_Method_422022 = 0x17467100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52513_TypeDefinitionIndex = 52513u;
#pragma pack(push, 1)
class Type_52513 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422020 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422020 { static constexpr ::std::uintptr_t rva = 0x174677C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422020"; using Fn = Fn_Method_422020; };
    ::System::Void Method_422020(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52513_METHOD_422020_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52513_METHOD_422020_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422021 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422021 { static constexpr ::std::uintptr_t rva = 0x17467530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422021"; using Fn = Fn_Method_422021; };
    static ::System::Void Method_422021(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52513_METHOD_422021_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52513_METHOD_422021_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422022 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422022 { static constexpr ::std::uintptr_t rva = 0x17467100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422022"; using Fn = Fn_Method_422022; };
    static ::System::Int32 Method_422022(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52513_METHOD_422022_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52513_METHOD_422022_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52513) == 0x10, "Type_52513 size mismatch");
UNITYSDK_DIAG_POP
