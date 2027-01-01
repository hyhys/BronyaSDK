#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_HIDEATTACHPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFA993A0)
#define RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_HIDEATTACHPOINTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xFA99350)

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisibleComponent__HideAttachPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59574u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererIndex = 0x10u;
    static constexpr ::std::size_t kField_HideReason = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA993A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFA99350u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterVisibleComponent__HideAttachPointInfo_TypeDefinitionIndex = 59574u;
#pragma pack(push, 1)
class CharacterVisibleComponent__HideAttachPointInfo : public ::Il2CppObject {
public:
    ::System::Int32 RendererIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::UInt64 HideReason; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA993A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_HIDEATTACHPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_HIDEATTACHPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFA99350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_HIDEATTACHPOINTINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERVISIBLECOMPONENT_HIDEATTACHPOINTINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterVisibleComponent__HideAttachPointInfo) == 0x20, "CharacterVisibleComponent__HideAttachPointInfo size mismatch");
static_assert(offsetof(CharacterVisibleComponent__HideAttachPointInfo, RendererIndex) == 0x10, "CharacterVisibleComponent__HideAttachPointInfo.RendererIndex offset mismatch");
static_assert(offsetof(CharacterVisibleComponent__HideAttachPointInfo, HideReason) == 0x18, "CharacterVisibleComponent__HideAttachPointInfo.HideReason offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
