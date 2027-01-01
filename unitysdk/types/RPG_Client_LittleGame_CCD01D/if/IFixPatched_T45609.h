#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_IFIXPATCHED_T45609_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EB44D70)
#define IFIX_IFIXPATCHED_T45609_SETPATCH_OFFSET UNITYSDK_OFFSET(0x1EB44D80)
#define IFIX_IFIXPATCHED_T45609_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x1EB20750)

namespace IFix {
namespace offsets {
struct IFixPatched_T45609_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45609u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EB44D70u;
    static constexpr ::std::uintptr_t kRva_SetPatch = 0x1EB44D80u;
    static constexpr ::std::uintptr_t kRva_IsPatched = 0x1EB20750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFixPatched_T45609_TypeDefinitionIndex = 45609u;
#pragma pack(push, 1)
class IFixPatched_T45609 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EB44D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_IFIXPATCHED_T45609_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_IFIXPATCHED_T45609_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetPatch = ::System::Void (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_SetPatch { static constexpr ::std::uintptr_t rva = 0x1EB44D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPatch"; using Fn = Fn_SetPatch; };
    static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_IFIXPATCHED_T45609_SETPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_IFIXPATCHED_T45609_SETPATCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPatched = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsPatched { static constexpr ::std::uintptr_t rva = 0x1EB20750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPatched"; using Fn = Fn_IsPatched; };
    static ::System::Boolean IsPatched(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_IFIXPATCHED_T45609_ISPATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_IFIXPATCHED_T45609_ISPATCHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFixPatched_T45609) == 0x10, "IFixPatched_T45609 size mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix
