#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_COROUTINES_WAITFORSECONDSREALTIME_OFFSET UNITYSDK_OFFSET(0x20F1B300)

namespace SRF {
namespace offsets {
struct Coroutines_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37052u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_WaitForSecondsRealTime = 0x20F1B300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Coroutines_TypeDefinitionIndex = 37052u;
#pragma pack(push, 1)
class Coroutines : public ::Il2CppObject {
public:
    using m_WaitForSecondsRealTime_d_u_0 = ::SRF::Coroutines__m_WaitForSecondsRealTime_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_WaitForSecondsRealTime = ::System::Collections::IEnumerator* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_WaitForSecondsRealTime { static constexpr ::std::uintptr_t rva = 0x20F1B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForSecondsRealTime"; using Fn = Fn_WaitForSecondsRealTime; };
    static ::System::Collections::IEnumerator* WaitForSecondsRealTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_COROUTINES_WAITFORSECONDSREALTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_COROUTINES_WAITFORSECONDSREALTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Coroutines) == 0x10, "Coroutines size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
