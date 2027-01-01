#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBDDNMNIHIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC25A750)
#define KBDDNMNIHIG_DKMDDHAKNLH_OFFSET UNITYSDK_OFFSET(0xC25A560)

namespace offsets {
struct KBDDNMNIHIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71434u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPFEBGOBMMM = 0x10u;
    static constexpr ::std::size_t kField_JCFFHGMHDIP = 0x18u;
    static constexpr ::std::size_t kField_FEOOPFGGIJO = 0x20u;
    static constexpr ::std::size_t kField_BCNOOKFGFMH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC25A750u;
    static constexpr ::std::uintptr_t kRva_DKMDDHAKNLH = 0xC25A560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBDDNMNIHIG_TypeDefinitionIndex = 71434u;
#pragma pack(push, 1)
class KBDDNMNIHIG : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonsterAssetPreloadConfig* BPFEBGOBMMM; // 0x10
    ::RPG::GameCore::FrameTimeBudgetInfo* JCFFHGMHDIP; // 0x18
    ::RPG::GameCore::GameObjectPoolSetting* FEOOPFGGIJO; // 0x20
    ::RPG::GameCore::AvatarAssetPreloadConfig* BCNOOKFGFMH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC25A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDDNMNIHIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDDNMNIHIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKMDDHAKNLH = ::System::Void (*)(void*, ::RPG::GameCore::DeviceSettingConfig*, const ::MethodInfo*);
    struct Hook_DKMDDHAKNLH { static constexpr ::std::uintptr_t rva = 0xC25A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKMDDHAKNLH"; using Fn = Fn_DKMDDHAKNLH; };
    ::System::Void DKMDDHAKNLH(::RPG::GameCore::DeviceSettingConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDDNMNIHIG_DKMDDHAKNLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DeviceSettingConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDDNMNIHIG_DKMDDHAKNLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBDDNMNIHIG) == 0x30, "KBDDNMNIHIG size mismatch");
static_assert(offsetof(KBDDNMNIHIG, BPFEBGOBMMM) == 0x10, "KBDDNMNIHIG.BPFEBGOBMMM offset mismatch");
static_assert(offsetof(KBDDNMNIHIG, JCFFHGMHDIP) == 0x18, "KBDDNMNIHIG.JCFFHGMHDIP offset mismatch");
static_assert(offsetof(KBDDNMNIHIG, FEOOPFGGIJO) == 0x20, "KBDDNMNIHIG.FEOOPFGGIJO offset mismatch");
static_assert(offsetof(KBDDNMNIHIG, BCNOOKFGFMH) == 0x28, "KBDDNMNIHIG.BCNOOKFGFMH offset mismatch");
UNITYSDK_DIAG_POP
