#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationTokenRegistration.h"

#define SYSTEM_THREADING_CANCELLATIONTOKENEXTENSIONS_T37560_UNSAFEREGISTER_OFFSET UNITYSDK_OFFSET(0x1E3E41F0)

namespace System::Threading {
namespace offsets {
struct CancellationTokenExtensions_T37560_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37560u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_UnsafeRegister = 0x1E3E41F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationTokenExtensions_T37560_TypeDefinitionIndex = 37560u;
#pragma pack(push, 1)
class CancellationTokenExtensions_T37560 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_UnsafeRegister = ::System::Threading::CancellationTokenRegistration (*)(::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnsafeRegister { static constexpr ::std::uintptr_t rva = 0x1E3E41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeRegister"; using Fn = Fn_UnsafeRegister; };
    static ::System::Threading::CancellationTokenRegistration UnsafeRegister(::System::Threading::CancellationToken a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENEXTENSIONS_T37560_UNSAFEREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationTokenRegistration (*)(::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENEXTENSIONS_T37560_UNSAFEREGISTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationTokenExtensions_T37560) == 0x10, "CancellationTokenExtensions_T37560 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
