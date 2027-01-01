#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x100360)

namespace RPG::Client::Pet {
namespace offsets {
struct PetShowSuppressorSet__SuppressorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79279u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CallerInfo = 0x0u;
    static constexpr ::std::size_t kField_TriggerUnloadEffect = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x100360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetShowSuppressorSet__SuppressorInfo_TypeDefinitionIndex = 79279u;
#pragma pack(push, 1)
struct PetShowSuppressorSet__SuppressorInfo {
    ::System::String* CallerInfo; // 0x0
    ::System::Boolean TriggerUnloadEffect; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x100360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_SUPPRESSORINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetShowSuppressorSet__SuppressorInfo) == 0x10, "PetShowSuppressorSet__SuppressorInfo size mismatch");
static_assert(offsetof(PetShowSuppressorSet__SuppressorInfo, CallerInfo) == 0x0, "PetShowSuppressorSet__SuppressorInfo.CallerInfo offset mismatch");
static_assert(offsetof(PetShowSuppressorSet__SuppressorInfo, TriggerUnloadEffect) == 0x8, "PetShowSuppressorSet__SuppressorInfo.TriggerUnloadEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
