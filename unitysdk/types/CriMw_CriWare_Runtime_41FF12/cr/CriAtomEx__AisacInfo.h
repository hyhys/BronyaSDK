#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEX_AISACINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3083320)

namespace CriWare {
namespace offsets {
struct CriAtomEx__AisacInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41609u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_defaultControlFlag = 0x8u;
    static constexpr ::std::size_t kField_defaultControlValue = 0xCu;
    static constexpr ::std::size_t kField_controlId = 0x10u;
    static constexpr ::std::size_t kField_controlName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3083320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__AisacInfo_TypeDefinitionIndex = 41609u;
#pragma pack(push, 1)
struct CriAtomEx__AisacInfo {
    ::System::String* name; // 0x0
    ::System::Boolean defaultControlFlag; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single defaultControlValue; // 0xC
    ::System::UInt32 controlId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* controlName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3083320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_AISACINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_AISACINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__AisacInfo) == 0x20, "CriAtomEx__AisacInfo size mismatch");
static_assert(offsetof(CriAtomEx__AisacInfo, name) == 0x0, "CriAtomEx__AisacInfo.name offset mismatch");
static_assert(offsetof(CriAtomEx__AisacInfo, defaultControlFlag) == 0x8, "CriAtomEx__AisacInfo.defaultControlFlag offset mismatch");
static_assert(offsetof(CriAtomEx__AisacInfo, defaultControlValue) == 0xC, "CriAtomEx__AisacInfo.defaultControlValue offset mismatch");
static_assert(offsetof(CriAtomEx__AisacInfo, controlId) == 0x10, "CriAtomEx__AisacInfo.controlId offset mismatch");
static_assert(offsetof(CriAtomEx__AisacInfo, controlName) == 0x18, "CriAtomEx__AisacInfo.controlName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
