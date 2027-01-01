#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEX_AISACCONTROLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3083240)

namespace CriWare {
namespace offsets {
struct CriAtomEx__AisacControlInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41598u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_id = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3083240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__AisacControlInfo_TypeDefinitionIndex = 41598u;
#pragma pack(push, 1)
struct CriAtomEx__AisacControlInfo {
    ::System::String* name; // 0x0
    ::System::UInt32 id; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3083240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_AISACCONTROLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_AISACCONTROLINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__AisacControlInfo) == 0x10, "CriAtomEx__AisacControlInfo size mismatch");
static_assert(offsetof(CriAtomEx__AisacControlInfo, name) == 0x0, "CriAtomEx__AisacControlInfo.name offset mismatch");
static_assert(offsetof(CriAtomEx__AisacControlInfo, id) == 0x8, "CriAtomEx__AisacControlInfo.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
