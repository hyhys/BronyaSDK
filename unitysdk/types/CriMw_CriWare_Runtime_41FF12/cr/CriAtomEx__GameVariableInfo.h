#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEX_GAMEVARIABLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x30839E0)
#define CRIWARE_CRIATOMEX_GAMEVARIABLEINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2C3D0)

namespace CriWare {
namespace offsets {
struct CriAtomEx__GameVariableInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41604u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_id = 0x8u;
    static constexpr ::std::size_t kField_gameValue = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30839E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2C3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__GameVariableInfo_TypeDefinitionIndex = 41604u;
#pragma pack(push, 1)
struct CriAtomEx__GameVariableInfo {
    ::System::String* name; // 0x0
    ::System::UInt32 id; // 0x8
    ::System::Single gameValue; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30839E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GAMEVARIABLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GAMEVARIABLEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GAMEVARIABLEINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GAMEVARIABLEINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__GameVariableInfo) == 0x10, "CriAtomEx__GameVariableInfo size mismatch");
static_assert(offsetof(CriAtomEx__GameVariableInfo, name) == 0x0, "CriAtomEx__GameVariableInfo.name offset mismatch");
static_assert(offsetof(CriAtomEx__GameVariableInfo, id) == 0x8, "CriAtomEx__GameVariableInfo.id offset mismatch");
static_assert(offsetof(CriAtomEx__GameVariableInfo, gameValue) == 0xC, "CriAtomEx__GameVariableInfo.gameValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
