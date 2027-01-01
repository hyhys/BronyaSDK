#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52890_METHOD_510228_OFFSET UNITYSDK_OFFSET(0x161B25C0)
#define TYPE_52890_METHOD_510229_OFFSET UNITYSDK_OFFSET(0x161B2370)
#define TYPE_52890_METHOD_510230_OFFSET UNITYSDK_OFFSET(0x161B1F70)

namespace offsets {
struct Type_52890_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52890u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510228 = 0x161B25C0u;
    static constexpr ::std::uintptr_t kRva_Method_510229 = 0x161B2370u;
    static constexpr ::std::uintptr_t kRva_Method_510230 = 0x161B1F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52890_TypeDefinitionIndex = 52890u;
#pragma pack(push, 1)
class Type_52890 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510228 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510228 { static constexpr ::std::uintptr_t rva = 0x161B25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510228"; using Fn = Fn_Method_510228; };
    ::System::Void Method_510228(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52890_METHOD_510228_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52890_METHOD_510228_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510229 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510229 { static constexpr ::std::uintptr_t rva = 0x161B2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510229"; using Fn = Fn_Method_510229; };
    static ::System::Void Method_510229(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52890_METHOD_510229_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52890_METHOD_510229_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510230 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510230 { static constexpr ::std::uintptr_t rva = 0x161B1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510230"; using Fn = Fn_Method_510230; };
    static ::System::Int32 Method_510230(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52890_METHOD_510230_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52890_METHOD_510230_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52890) == 0x10, "Type_52890 size mismatch");
UNITYSDK_DIAG_POP
