#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOUICOLORSWITCHER_NODERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xEC827E0)

namespace RPG::Client {
namespace offsets {
struct MonoUIColorSwitcher__NodeRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72132u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Components = 0x10u;
    static constexpr ::std::size_t kField_ColorData = 0x18u;
    static constexpr ::std::size_t kField_ColorItems = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC827E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIColorSwitcher__NodeRecord_TypeDefinitionIndex = 72132u;
#pragma pack(push, 1)
class MonoUIColorSwitcher__NodeRecord : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MonoUIColorSwitcher__NodeItem*>* Components; // 0x10
    ::RPG::Client::ColorData* ColorData; // 0x18
    ::Il2CppList<::RPG::Client::MonoUIColorSwitcher__ColorItem*>* ColorItems; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC827E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICOLORSWITCHER_NODERECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICOLORSWITCHER_NODERECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIColorSwitcher__NodeRecord) == 0x28, "MonoUIColorSwitcher__NodeRecord size mismatch");
static_assert(offsetof(MonoUIColorSwitcher__NodeRecord, Components) == 0x10, "MonoUIColorSwitcher__NodeRecord.Components offset mismatch");
static_assert(offsetof(MonoUIColorSwitcher__NodeRecord, ColorData) == 0x18, "MonoUIColorSwitcher__NodeRecord.ColorData offset mismatch");
static_assert(offsetof(MonoUIColorSwitcher__NodeRecord, ColorItems) == 0x20, "MonoUIColorSwitcher__NodeRecord.ColorItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
