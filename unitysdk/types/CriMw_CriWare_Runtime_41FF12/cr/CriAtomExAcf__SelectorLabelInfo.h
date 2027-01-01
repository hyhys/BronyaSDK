#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACF_SELECTORLABELINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3085FE0)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__SelectorLabelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41671u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectorName = 0x0u;
    static constexpr ::std::size_t kField_labelName = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3085FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__SelectorLabelInfo_TypeDefinitionIndex = 41671u;
#pragma pack(push, 1)
struct CriAtomExAcf__SelectorLabelInfo {
    ::System::String* selectorName; // 0x0
    ::System::String* labelName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3085FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_SELECTORLABELINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_SELECTORLABELINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__SelectorLabelInfo) == 0x10, "CriAtomExAcf__SelectorLabelInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__SelectorLabelInfo, selectorName) == 0x0, "CriAtomExAcf__SelectorLabelInfo.selectorName offset mismatch");
static_assert(offsetof(CriAtomExAcf__SelectorLabelInfo, labelName) == 0x8, "CriAtomExAcf__SelectorLabelInfo.labelName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
