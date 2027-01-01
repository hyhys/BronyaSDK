#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PETMARBLEBUFFSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF94E0)

namespace RPG::Client {
namespace offsets {
struct PetMarbleBuffState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68938u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_HintTitle = 0x18u;
    static constexpr ::std::size_t kField_HintText = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF94E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBuffState_TypeDefinitionIndex = 68938u;
#pragma pack(push, 1)
class PetMarbleBuffState : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID HintTitle; // 0x18
    ::RPG::Client::TextID HintText; // 0x28
    ::System::UInt32 ID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBUFFSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBUFFSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBuffState) == 0x40, "PetMarbleBuffState size mismatch");
static_assert(offsetof(PetMarbleBuffState, IconPath) == 0x10, "PetMarbleBuffState.IconPath offset mismatch");
static_assert(offsetof(PetMarbleBuffState, HintTitle) == 0x18, "PetMarbleBuffState.HintTitle offset mismatch");
static_assert(offsetof(PetMarbleBuffState, HintText) == 0x28, "PetMarbleBuffState.HintText offset mismatch");
static_assert(offsetof(PetMarbleBuffState, ID) == 0x38, "PetMarbleBuffState.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
