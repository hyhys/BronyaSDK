#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53130_METHOD_510996_OFFSET UNITYSDK_OFFSET(0x16220EE0)
#define TYPE_53130_METHOD_510997_OFFSET UNITYSDK_OFFSET(0x16220C90)
#define TYPE_53130_METHOD_510998_OFFSET UNITYSDK_OFFSET(0x16220890)

namespace offsets {
struct Type_53130_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510996 = 0x16220EE0u;
    static constexpr ::std::uintptr_t kRva_Method_510997 = 0x16220C90u;
    static constexpr ::std::uintptr_t kRva_Method_510998 = 0x16220890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53130_TypeDefinitionIndex = 53130u;
#pragma pack(push, 1)
class Type_53130 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510996 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510996 { static constexpr ::std::uintptr_t rva = 0x16220EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510996"; using Fn = Fn_Method_510996; };
    ::System::Void Method_510996(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53130_METHOD_510996_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53130_METHOD_510996_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510997 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510997 { static constexpr ::std::uintptr_t rva = 0x16220C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510997"; using Fn = Fn_Method_510997; };
    static ::System::Void Method_510997(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53130_METHOD_510997_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53130_METHOD_510997_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510998 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510998 { static constexpr ::std::uintptr_t rva = 0x16220890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510998"; using Fn = Fn_Method_510998; };
    static ::System::Int32 Method_510998(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53130_METHOD_510998_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53130_METHOD_510998_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53130) == 0x10, "Type_53130 size mismatch");
UNITYSDK_DIAG_POP
