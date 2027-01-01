#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_CCTOR_OFFSET UNITYSDK_OFFSET(0x215969A0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_DOINIT_OFFSET UNITYSDK_OFFSET(0x215970D0)

namespace UnityEngine::GCFreeClosure {
namespace offsets {
struct SValue__WriterInit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4471u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215969A0u;
    static constexpr ::std::uintptr_t kRva_DoInit = 0x215970D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SValue__WriterInit_TypeDefinitionIndex = 4471u;
#pragma pack(push, 1)
class SValue__WriterInit : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::GCFreeClosure::SValue__WriterInit__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215969A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DoInit = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DoInit { static constexpr ::std::uintptr_t rva = 0x215970D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoInit"; using Fn = Fn_DoInit; };
    static ::System::Void DoInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_DOINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_WRITERINIT_DOINIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SValue__WriterInit) == 0x10, "SValue__WriterInit size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::GCFreeClosure
