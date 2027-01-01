#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define AJHHFMBOCEN_CTOR_OFFSET UNITYSDK_OFFSET(0x12A53820)
#define AJHHFMBOCEN_CKMKPDAMPBD_OFFSET UNITYSDK_OFFSET(0x12A537D0)

namespace offsets {
struct AJHHFMBOCEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82479u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A53820u;
    static constexpr ::std::uintptr_t kRva_CKMKPDAMPBD = 0x12A537D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJHHFMBOCEN_TypeDefinitionIndex = 82479u;
#pragma pack(push, 1)
class AJHHFMBOCEN : public ::MLKDDLHNNHH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A53820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHHFMBOCEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHHFMBOCEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKMKPDAMPBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKMKPDAMPBD { static constexpr ::std::uintptr_t rva = 0x12A537D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKMKPDAMPBD"; using Fn = Fn_CKMKPDAMPBD; };
    ::System::Void CKMKPDAMPBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHHFMBOCEN_CKMKPDAMPBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHHFMBOCEN_CKMKPDAMPBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJHHFMBOCEN) == 0x20, "AJHHFMBOCEN size mismatch");
UNITYSDK_DIAG_POP
