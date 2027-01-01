#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAcf__CharacterEncoding.h"

#define CRIWARE_CRIATOMEXACF_ACFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3085DE0)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__AcfInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41669u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_size = 0x8u;
    static constexpr ::std::size_t kField_version = 0xCu;
    static constexpr ::std::size_t kField_userData = 0x10u;
    static constexpr ::std::size_t kField_characterEncoding = 0x18u;
    static constexpr ::std::size_t kField_numDspSettings = 0x1Cu;
    static constexpr ::std::size_t kField_numCategories = 0x20u;
    static constexpr ::std::size_t kField_numCategoriesPerPlayback = 0x24u;
    static constexpr ::std::size_t kField_numReacts = 0x28u;
    static constexpr ::std::size_t kField_numAisacControls = 0x2Cu;
    static constexpr ::std::size_t kField_numGlobalAisacs = 0x30u;
    static constexpr ::std::size_t kField_numGameVariables = 0x34u;
    static constexpr ::std::size_t kField_maxBusesOfDspBusSettings = 0x38u;
    static constexpr ::std::size_t kField_numBuses = 0x3Cu;
    static constexpr ::std::size_t kField_numVoiceLimitGroups = 0x40u;
    static constexpr ::std::size_t kField_numOutputPorts = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3085DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__AcfInfo_TypeDefinitionIndex = 41669u;
#pragma pack(push, 1)
struct CriAtomExAcf__AcfInfo {
    ::System::String* name; // 0x0
    ::System::UInt32 size; // 0x8
    ::System::UInt32 version; // 0xC
    ::System::String* userData; // 0x10
    ::CriWare::CriAtomExAcf__CharacterEncoding characterEncoding; // 0x18
    ::System::Int32 numDspSettings; // 0x1C
    ::System::Int32 numCategories; // 0x20
    ::System::Int32 numCategoriesPerPlayback; // 0x24
    ::System::Int32 numReacts; // 0x28
    ::System::Int32 numAisacControls; // 0x2C
    ::System::Int32 numGlobalAisacs; // 0x30
    ::System::Int32 numGameVariables; // 0x34
    ::System::Int32 maxBusesOfDspBusSettings; // 0x38
    ::System::Int32 numBuses; // 0x3C
    ::System::Int32 numVoiceLimitGroups; // 0x40
    ::System::Int32 numOutputPorts; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3085DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_ACFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_ACFINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__AcfInfo) == 0x48, "CriAtomExAcf__AcfInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, name) == 0x0, "CriAtomExAcf__AcfInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, size) == 0x8, "CriAtomExAcf__AcfInfo.size offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, version) == 0xC, "CriAtomExAcf__AcfInfo.version offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, userData) == 0x10, "CriAtomExAcf__AcfInfo.userData offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, characterEncoding) == 0x18, "CriAtomExAcf__AcfInfo.characterEncoding offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numDspSettings) == 0x1C, "CriAtomExAcf__AcfInfo.numDspSettings offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numCategories) == 0x20, "CriAtomExAcf__AcfInfo.numCategories offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numCategoriesPerPlayback) == 0x24, "CriAtomExAcf__AcfInfo.numCategoriesPerPlayback offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numReacts) == 0x28, "CriAtomExAcf__AcfInfo.numReacts offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numAisacControls) == 0x2C, "CriAtomExAcf__AcfInfo.numAisacControls offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numGlobalAisacs) == 0x30, "CriAtomExAcf__AcfInfo.numGlobalAisacs offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numGameVariables) == 0x34, "CriAtomExAcf__AcfInfo.numGameVariables offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, maxBusesOfDspBusSettings) == 0x38, "CriAtomExAcf__AcfInfo.maxBusesOfDspBusSettings offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numBuses) == 0x3C, "CriAtomExAcf__AcfInfo.numBuses offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numVoiceLimitGroups) == 0x40, "CriAtomExAcf__AcfInfo.numVoiceLimitGroups offset mismatch");
static_assert(offsetof(CriAtomExAcf__AcfInfo, numOutputPorts) == 0x44, "CriAtomExAcf__AcfInfo.numOutputPorts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
