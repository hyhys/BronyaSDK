#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAcf__AisacGraphType.h"

#define CRIWARE_CRIATOMEXACF_AISACGRAPHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3085DF0)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__AisacGraphInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41667u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3085DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__AisacGraphInfo_TypeDefinitionIndex = 41667u;
#pragma pack(push, 1)
struct CriAtomExAcf__AisacGraphInfo {
    ::CriWare::CriAtomExAcf__AisacGraphType type; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3085DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_AISACGRAPHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_AISACGRAPHINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__AisacGraphInfo) == 0x4, "CriAtomExAcf__AisacGraphInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__AisacGraphInfo, type) == 0x0, "CriAtomExAcf__AisacGraphInfo.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
