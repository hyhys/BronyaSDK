#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_IFIXPATCHED_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D9D840)
#define IFIX_IFIXPATCHED_SETPATCH_OFFSET UNITYSDK_OFFSET(0x20D9D850)
#define IFIX_IFIXPATCHED_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x20D6B6D0)

namespace IFix {
namespace offsets {
struct IFixPatched_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37028u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D9D840u;
    static constexpr ::std::uintptr_t kRva_SetPatch = 0x20D9D850u;
    static constexpr ::std::uintptr_t kRva_IsPatched = 0x20D6B6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFixPatched_TypeDefinitionIndex = 37028u;
#pragma pack(push, 1)
class IFixPatched : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D9D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_IFIXPATCHED_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_IFIXPATCHED_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetPatch = ::System::Void (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_SetPatch { static constexpr ::std::uintptr_t rva = 0x20D9D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPatch"; using Fn = Fn_SetPatch; };
    static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_IFIXPATCHED_SETPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_IFIXPATCHED_SETPATCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPatched = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsPatched { static constexpr ::std::uintptr_t rva = 0x20D6B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPatched"; using Fn = Fn_IsPatched; };
    static ::System::Boolean IsPatched(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_IFIXPATCHED_ISPATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_IFIXPATCHED_ISPATCHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFixPatched) == 0x10, "IFixPatched size mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix
