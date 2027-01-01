#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KAOOBMIAAFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B3130)

namespace offsets {
struct KAOOBMIAAFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45576u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBJGADFMHEH = 0x10u;
    static constexpr ::std::size_t kField_CFDHFPLIDNJ = 0x18u;
    static constexpr ::std::size_t kField_IMDPJFEGIDF = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8B3130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAOOBMIAAFL_TypeDefinitionIndex = 45576u;
#pragma pack(push, 1)
class KAOOBMIAAFL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* PBJGADFMHEH; // 0x10
    ::UnityEngine::Vector3 CFDHFPLIDNJ; // 0x18
    ::System::UInt32 IMDPJFEGIDF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8B3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAOOBMIAAFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAOOBMIAAFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAOOBMIAAFL) == 0x28, "KAOOBMIAAFL size mismatch");
static_assert(offsetof(KAOOBMIAAFL, PBJGADFMHEH) == 0x10, "KAOOBMIAAFL.PBJGADFMHEH offset mismatch");
static_assert(offsetof(KAOOBMIAAFL, CFDHFPLIDNJ) == 0x18, "KAOOBMIAAFL.CFDHFPLIDNJ offset mismatch");
static_assert(offsetof(KAOOBMIAAFL, IMDPJFEGIDF) == 0x24, "KAOOBMIAAFL.IMDPJFEGIDF offset mismatch");
UNITYSDK_DIAG_POP
