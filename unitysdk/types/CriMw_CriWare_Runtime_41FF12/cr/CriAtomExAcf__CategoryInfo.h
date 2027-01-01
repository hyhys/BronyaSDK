#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACF_CATEGORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3085E90)

namespace CriWare {
namespace offsets {
struct CriAtomExAcf__CategoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41663u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupNo = 0x0u;
    static constexpr ::std::size_t kField_id = 0x4u;
    static constexpr ::std::size_t kField_name = 0x8u;
    static constexpr ::std::size_t kField_numCueLimits = 0x10u;
    static constexpr ::std::size_t kField_volume = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3085E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcf__CategoryInfo_TypeDefinitionIndex = 41663u;
#pragma pack(push, 1)
struct CriAtomExAcf__CategoryInfo {
    ::System::UInt32 groupNo; // 0x0
    ::System::UInt32 id; // 0x4
    ::System::String* name; // 0x8
    ::System::UInt32 numCueLimits; // 0x10
    ::System::Single volume; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3085E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACF_CATEGORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACF_CATEGORYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcf__CategoryInfo) == 0x18, "CriAtomExAcf__CategoryInfo size mismatch");
static_assert(offsetof(CriAtomExAcf__CategoryInfo, groupNo) == 0x0, "CriAtomExAcf__CategoryInfo.groupNo offset mismatch");
static_assert(offsetof(CriAtomExAcf__CategoryInfo, id) == 0x4, "CriAtomExAcf__CategoryInfo.id offset mismatch");
static_assert(offsetof(CriAtomExAcf__CategoryInfo, name) == 0x8, "CriAtomExAcf__CategoryInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcf__CategoryInfo, numCueLimits) == 0x10, "CriAtomExAcf__CategoryInfo.numCueLimits offset mismatch");
static_assert(offsetof(CriAtomExAcf__CategoryInfo, volume) == 0x14, "CriAtomExAcf__CategoryInfo.volume offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
