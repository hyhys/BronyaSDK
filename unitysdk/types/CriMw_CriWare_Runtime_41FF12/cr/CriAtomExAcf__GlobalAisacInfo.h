#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAcf__AcfAisacType.h"

#define CRIWARE_CRIATOMEXACF_GLOBALAISACINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3085F40)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__GlobalAisacInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41665u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_index = 0x8u;
    static constexpr ::std::size_t kField_numGraphs = 0xAu;
    static constexpr ::std::size_t kField_type = 0xCu;
    static constexpr ::std::size_t kField_randomRange = 0x10u;
    static constexpr ::std::size_t kField_controlId = 0x14u;
    static constexpr ::std::size_t kField_dummy = 0x16u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3085F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__GlobalAisacInfo_TypeDefinitionIndex = 41665u;
#pragma pack(push, 1)
struct CriAtomExAcf__GlobalAisacInfo {
    ::System::String* name; // 0x0
    ::System::UInt16 index; // 0x8
    ::System::UInt16 numGraphs; // 0xA
    ::CriWare::CriAtomExAcf__AcfAisacType type; // 0xC
    ::System::Single randomRange; // 0x10
    ::System::UInt16 controlId; // 0x14
    ::System::UInt16 dummy; // 0x16
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3085F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_GLOBALAISACINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_GLOBALAISACINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__GlobalAisacInfo) == 0x18, "CriAtomExAcf__GlobalAisacInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__GlobalAisacInfo, name) == 0x0, "CriAtomExAcf__GlobalAisacInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcf__GlobalAisacInfo, index) == 0x8, "CriAtomExAcf__GlobalAisacInfo.index offset mismatch");
static_assert(offsetof(CriAtomExAcf__GlobalAisacInfo, numGraphs) == 0xA, "CriAtomExAcf__GlobalAisacInfo.numGraphs offset mismatch");
static_assert(offsetof(CriAtomExAcf__GlobalAisacInfo, type) == 0xC, "CriAtomExAcf__GlobalAisacInfo.type offset mismatch");
static_assert(offsetof(CriAtomExAcf__GlobalAisacInfo, randomRange) == 0x10, "CriAtomExAcf__GlobalAisacInfo.randomRange offset mismatch");
static_assert(offsetof(CriAtomExAcf__GlobalAisacInfo, controlId) == 0x14, "CriAtomExAcf__GlobalAisacInfo.controlId offset mismatch");
static_assert(offsetof(CriAtomExAcf__GlobalAisacInfo, dummy) == 0x16, "CriAtomExAcf__GlobalAisacInfo.dummy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
