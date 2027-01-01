#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53861_METHOD_513205_OFFSET UNITYSDK_OFFSET(0x1638CE30)
#define TYPE_53861_METHOD_513206_OFFSET UNITYSDK_OFFSET(0x1638CC00)
#define TYPE_53861_METHOD_513207_OFFSET UNITYSDK_OFFSET(0x1638C800)

namespace offsets {
struct Type_53861_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53861u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513205 = 0x1638CE30u;
    static constexpr ::std::uintptr_t kRva_Method_513206 = 0x1638CC00u;
    static constexpr ::std::uintptr_t kRva_Method_513207 = 0x1638C800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53861_TypeDefinitionIndex = 53861u;
#pragma pack(push, 1)
class Type_53861 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513205 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513205 { static constexpr ::std::uintptr_t rva = 0x1638CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513205"; using Fn = Fn_Method_513205; };
    ::System::Void Method_513205(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53861_METHOD_513205_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53861_METHOD_513205_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513206 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513206 { static constexpr ::std::uintptr_t rva = 0x1638CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513206"; using Fn = Fn_Method_513206; };
    static ::System::Void Method_513206(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53861_METHOD_513206_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53861_METHOD_513206_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513207 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513207 { static constexpr ::std::uintptr_t rva = 0x1638C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513207"; using Fn = Fn_Method_513207; };
    static ::System::Int32 Method_513207(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53861_METHOD_513207_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53861_METHOD_513207_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53861) == 0x10, "Type_53861 size mismatch");
UNITYSDK_DIAG_POP
