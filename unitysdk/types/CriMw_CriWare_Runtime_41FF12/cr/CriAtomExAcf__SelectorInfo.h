#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACF_SELECTORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3085FD0)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__SelectorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41670u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_index = 0x8u;
    static constexpr ::std::size_t kField_numLabels = 0xAu;
    static constexpr ::std::size_t kField_globalLabelIndex = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3085FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__SelectorInfo_TypeDefinitionIndex = 41670u;
#pragma pack(push, 1)
struct CriAtomExAcf__SelectorInfo {
    ::System::String* name; // 0x0
    ::System::UInt16 index; // 0x8
    ::System::UInt16 numLabels; // 0xA
    ::System::UInt16 globalLabelIndex; // 0xC
    ::std::uint8_t _tail_pad_0xE[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3085FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_SELECTORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_SELECTORINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__SelectorInfo) == 0x10, "CriAtomExAcf__SelectorInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__SelectorInfo, name) == 0x0, "CriAtomExAcf__SelectorInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcf__SelectorInfo, index) == 0x8, "CriAtomExAcf__SelectorInfo.index offset mismatch");
static_assert(offsetof(CriAtomExAcf__SelectorInfo, numLabels) == 0xA, "CriAtomExAcf__SelectorInfo.numLabels offset mismatch");
static_assert(offsetof(CriAtomExAcf__SelectorInfo, globalLabelIndex) == 0xC, "CriAtomExAcf__SelectorInfo.globalLabelIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
