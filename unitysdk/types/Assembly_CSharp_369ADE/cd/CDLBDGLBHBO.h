#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePlanetFesBuff.h"

#define CDLBDGLBHBO_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF4AF0)
#define CDLBDGLBHBO_GET_PERCENTINCREASE_OFFSET UNITYSDK_OFFSET(0xDAF49D0)
#define CDLBDGLBHBO_ONINITPARAM_OFFSET UNITYSDK_OFFSET(0xDAF4A10)
#define CDLBDGLBHBO_ISEFFECTIVEONAVATAR_OFFSET UNITYSDK_OFFSET(0xDAF4A60)
#define CDLBDGLBHBO_ISTRIGGERED_OFFSET UNITYSDK_OFFSET(0xDAF4AB0)

namespace offsets {
struct CDLBDGLBHBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69671u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF4AF0u;
    static constexpr ::std::uintptr_t kRva_get_PercentIncrease = 0xDAF49D0u;
    static constexpr int kSlot_get_PercentIncrease = 14;
    static constexpr ::std::uintptr_t kRva_m_OnInitParam = 0xDAF4A10u;
    static constexpr int kSlot_m_OnInitParam = 21;
    static constexpr ::std::uintptr_t kRva_IsEffectiveOnAvatar = 0xDAF4A60u;
    static constexpr int kSlot_IsEffectiveOnAvatar = 15;
    static constexpr ::std::uintptr_t kRva_IsTriggered = 0xDAF4AB0u;
    static constexpr int kSlot_IsTriggered = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDLBDGLBHBO_TypeDefinitionIndex = 69671u;
#pragma pack(push, 1)
class CDLBDGLBHBO : public ::RPG::Client::BasePlanetFesBuff {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLBDGLBHBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLBDGLBHBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PercentIncrease = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PercentIncrease { static constexpr ::std::uintptr_t rva = 0xDAF49D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_PercentIncrease"; using Fn = Fn_get_PercentIncrease; };
    ::System::UInt32 get_PercentIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLBDGLBHBO_GET_PERCENTINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLBDGLBHBO_GET_PERCENTINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PercentIncrease() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnInitParam = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_OnInitParam { static constexpr ::std::uintptr_t rva = 0xDAF4A10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_OnInitParam"; using Fn = Fn_m_OnInitParam; };
    ::System::Void m_OnInitParam(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLBDGLBHBO_ONINITPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLBDGLBHBO_ONINITPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParam(::Il2CppArray<::System::UInt32>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_IsEffectiveOnAvatar = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*);
    struct Hook_IsEffectiveOnAvatar { static constexpr ::std::uintptr_t rva = 0xDAF4A60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsEffectiveOnAvatar"; using Fn = Fn_IsEffectiveOnAvatar; };
    ::System::Boolean IsEffectiveOnAvatar(::RPG::Client::PlanetFesAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLBDGLBHBO_ISEFFECTIVEONAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLBDGLBHBO_ISEFFECTIVEONAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEffectiveOnAvatar(::RPG::Client::PlanetFesAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_IsTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTriggered { static constexpr ::std::uintptr_t rva = 0xDAF4AB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsTriggered"; using Fn = Fn_IsTriggered; };
    ::System::Boolean IsTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLBDGLBHBO_ISTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLBDGLBHBO_ISTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTriggered() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDLBDGLBHBO) == 0x30, "CDLBDGLBHBO size mismatch");
UNITYSDK_DIAG_POP
