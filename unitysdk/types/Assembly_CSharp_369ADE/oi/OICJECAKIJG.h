#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define OICJECAKIJG_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5C560)

namespace offsets {
struct OICJECAKIJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66373u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x10u;
    static constexpr ::std::size_t kField_ABIKECHFPAO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF5C560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OICJECAKIJG_TypeDefinitionIndex = 66373u;
#pragma pack(push, 1)
class OICJECAKIJG : public ::Il2CppObject {
public:
    ::Il2CppObject* NNACKOBKFGE; // 0x10
    ::RPG::Client::NotifyType ABIKECHFPAO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF5C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICJECAKIJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICJECAKIJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OICJECAKIJG) == 0x20, "OICJECAKIJG size mismatch");
static_assert(offsetof(OICJECAKIJG, NNACKOBKFGE) == 0x10, "OICJECAKIJG.NNACKOBKFGE offset mismatch");
static_assert(offsetof(OICJECAKIJG, ABIKECHFPAO) == 0x18, "OICJECAKIJG.ABIKECHFPAO offset mismatch");
UNITYSDK_DIAG_POP
