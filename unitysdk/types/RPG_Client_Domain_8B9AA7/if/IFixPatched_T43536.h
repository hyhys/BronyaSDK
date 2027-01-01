#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_IFIXPATCHED_T43536_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E51E350)
#define IFIX_IFIXPATCHED_T43536_SETPATCH_OFFSET UNITYSDK_OFFSET(0x1E51E360)
#define IFIX_IFIXPATCHED_T43536_ISPATCHED_OFFSET UNITYSDK_OFFSET(0x1E4FFA40)

namespace IFix {
namespace offsets {
struct IFixPatched_T43536_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E51E350u;
    static constexpr ::std::uintptr_t kRva_SetPatch = 0x1E51E360u;
    static constexpr ::std::uintptr_t kRva_IsPatched = 0x1E4FFA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFixPatched_T43536_TypeDefinitionIndex = 43536u;
#pragma pack(push, 1)
class IFixPatched_T43536 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E51E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_IFIXPATCHED_T43536_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_IFIXPATCHED_T43536_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetPatch = ::System::Void (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_SetPatch { static constexpr ::std::uintptr_t rva = 0x1E51E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPatch"; using Fn = Fn_SetPatch; };
    static ::System::Void SetPatch(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_IFIXPATCHED_T43536_SETPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_IFIXPATCHED_T43536_SETPATCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPatched = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsPatched { static constexpr ::std::uintptr_t rva = 0x1E4FFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPatched"; using Fn = Fn_IsPatched; };
    static ::System::Boolean IsPatched(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_IFIXPATCHED_T43536_ISPATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_IFIXPATCHED_T43536_ISPATCHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFixPatched_T43536) == 0x10, "IFixPatched_T43536 size mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix
