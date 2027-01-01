#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAcf__AcfDspBusLinkType.h"

#define CRIWARE_CRIATOMEXACF_ACFDSPBUSLINKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x30845C0)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__AcfDspBusLinkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41662u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_sendLevel = 0x4u;
    static constexpr ::std::size_t kField_busNo = 0x8u;
    static constexpr ::std::size_t kField_busId = 0xAu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30845C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__AcfDspBusLinkInfo_TypeDefinitionIndex = 41662u;
#pragma pack(push, 1)
struct CriAtomExAcf__AcfDspBusLinkInfo {
    ::CriWare::CriAtomExAcf__AcfDspBusLinkType type; // 0x0
    ::System::Single sendLevel; // 0x4
    ::System::UInt16 busNo; // 0x8
    ::System::UInt16 busId; // 0xA
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30845C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_ACFDSPBUSLINKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_ACFDSPBUSLINKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__AcfDspBusLinkInfo) == 0xC, "CriAtomExAcf__AcfDspBusLinkInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusLinkInfo, type) == 0x0, "CriAtomExAcf__AcfDspBusLinkInfo.type offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusLinkInfo, sendLevel) == 0x4, "CriAtomExAcf__AcfDspBusLinkInfo.sendLevel offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusLinkInfo, busNo) == 0x8, "CriAtomExAcf__AcfDspBusLinkInfo.busNo offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfDspBusLinkInfo, busId) == 0xA, "CriAtomExAcf__AcfDspBusLinkInfo.busId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
