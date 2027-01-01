#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AntiLockHPStrength.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EDOELGFAKAL_CTOR_OFFSET UNITYSDK_OFFSET(0x15D177F0)
#define EDOELGFAKAL_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0x15D17490)
#define EDOELGFAKAL_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x15D174A0)
#define EDOELGFAKAL_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x15D174E0)
#define EDOELGFAKAL_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x15D17620)

namespace offsets {
struct EDOELGFAKAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56050u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNJCCHFBKPB = 0x18u;
    static constexpr ::std::size_t kField_GELAMLPPBKE = 0x20u;
    static constexpr ::std::size_t kField_AIDNPNEBLII = 0x28u;
    static constexpr ::std::size_t kField_IHFLEJFHICI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D177F0u;
    static constexpr ::std::uintptr_t kRva_EFKLLLLPAJH = 0x15D17490u;
    static constexpr int kSlot_EFKLLLLPAJH = 11;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x15D174A0u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x15D174E0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x15D17620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDOELGFAKAL_TypeDefinitionIndex = 56050u;
#pragma pack(push, 1)
class EDOELGFAKAL : public ::GJPFGOGOLBI {
public:
    ::System::String* JNJCCHFBKPB; // 0x18
    ::RPG::GameCore::FixPoint GELAMLPPBKE; // 0x20
    ::RPG::GameCore::AntiLockHPStrength AIDNPNEBLII; // 0x28
    ::System::Boolean IHFLEJFHICI; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D177F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOELGFAKAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOELGFAKAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKLLLLPAJH = ::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*);
    struct Hook_EFKLLLLPAJH { static constexpr ::std::uintptr_t rva = 0x15D17490u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EFKLLLLPAJH"; using Fn = Fn_EFKLLLLPAJH; };
    ::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOELGFAKAL_EFKLLLLPAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOELGFAKAL_EFKLLLLPAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtModifierBehaviorLifeBinding CallVirtual_EFKLLLLPAJH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtModifierBehaviorLifeBinding>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x15D174A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOELGFAKAL_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOELGFAKAL_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x15D174E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOELGFAKAL_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOELGFAKAL_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AntiLockHPStrength, ::System::String*, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x15D17620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::AntiLockHPStrength a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOELGFAKAL_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AntiLockHPStrength, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOELGFAKAL_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDOELGFAKAL) == 0x30, "EDOELGFAKAL size mismatch");
static_assert(offsetof(EDOELGFAKAL, JNJCCHFBKPB) == 0x18, "EDOELGFAKAL.JNJCCHFBKPB offset mismatch");
static_assert(offsetof(EDOELGFAKAL, GELAMLPPBKE) == 0x20, "EDOELGFAKAL.GELAMLPPBKE offset mismatch");
static_assert(offsetof(EDOELGFAKAL, AIDNPNEBLII) == 0x28, "EDOELGFAKAL.AIDNPNEBLII offset mismatch");
static_assert(offsetof(EDOELGFAKAL, IHFLEJFHICI) == 0x2C, "EDOELGFAKAL.IHFLEJFHICI offset mismatch");
UNITYSDK_DIAG_POP
