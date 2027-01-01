#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKABFJEGOCK_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xC724C70)

namespace offsets {
struct LKABFJEGOCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77577u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xC724C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKABFJEGOCK_TypeDefinitionIndex = 77577u;
#pragma pack(push, 1)
class LKABFJEGOCK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EIMIIHEDKFM = ::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xC724C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    static ::System::Void EIMIIHEDKFM(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKABFJEGOCK_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKABFJEGOCK_EIMIIHEDKFM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKABFJEGOCK) == 0x10, "LKABFJEGOCK size mismatch");
UNITYSDK_DIAG_POP
