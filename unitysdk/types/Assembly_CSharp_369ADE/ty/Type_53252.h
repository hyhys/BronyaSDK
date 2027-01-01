#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53252_METHOD_511362_OFFSET UNITYSDK_OFFSET(0x162514D0)
#define TYPE_53252_METHOD_511363_OFFSET UNITYSDK_OFFSET(0x16251280)
#define TYPE_53252_METHOD_511364_OFFSET UNITYSDK_OFFSET(0x16250E80)

namespace offsets {
struct Type_53252_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53252u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511362 = 0x162514D0u;
    static constexpr ::std::uintptr_t kRva_Method_511363 = 0x16251280u;
    static constexpr ::std::uintptr_t kRva_Method_511364 = 0x16250E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53252_TypeDefinitionIndex = 53252u;
#pragma pack(push, 1)
class Type_53252 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511362 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511362 { static constexpr ::std::uintptr_t rva = 0x162514D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511362"; using Fn = Fn_Method_511362; };
    ::System::Void Method_511362(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53252_METHOD_511362_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53252_METHOD_511362_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511363 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511363 { static constexpr ::std::uintptr_t rva = 0x16251280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511363"; using Fn = Fn_Method_511363; };
    static ::System::Void Method_511363(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53252_METHOD_511363_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53252_METHOD_511363_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511364 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511364 { static constexpr ::std::uintptr_t rva = 0x16250E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511364"; using Fn = Fn_Method_511364; };
    static ::System::Int32 Method_511364(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53252_METHOD_511364_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53252_METHOD_511364_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53252) == 0x10, "Type_53252 size mismatch");
UNITYSDK_DIAG_POP
