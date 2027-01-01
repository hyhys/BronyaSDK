#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OMBLCOFIDOA_CTOR_OFFSET UNITYSDK_OFFSET(0xD01A2F0)
#define OMBLCOFIDOA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD01A320)
#define OMBLCOFIDOA_LAPFHJPBOED_OFFSET UNITYSDK_OFFSET(0xD01A3C0)
#define OMBLCOFIDOA_NOICODFGEIE_OFFSET UNITYSDK_OFFSET(0xD01A500)

namespace offsets {
struct OMBLCOFIDOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57727u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD01A2F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD01A320u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LAPFHJPBOED = 0xD01A3C0u;
    static constexpr ::std::uintptr_t kRva_NOICODFGEIE = 0xD01A500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBLCOFIDOA_TypeDefinitionIndex = 57727u;
#pragma pack(push, 1)
class OMBLCOFIDOA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByBattleTargetParam*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD01A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDynamicValueByBattleTargetParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBLCOFIDOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByBattleTargetParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBLCOFIDOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD01A320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBLCOFIDOA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBLCOFIDOA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LAPFHJPBOED = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_LAPFHJPBOED { static constexpr ::std::uintptr_t rva = 0xD01A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPFHJPBOED"; using Fn = Fn_LAPFHJPBOED; };
    ::System::Boolean LAPFHJPBOED(::System::UInt32 a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBLCOFIDOA_LAPFHJPBOED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBLCOFIDOA_LAPFHJPBOED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOICODFGEIE = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NOICODFGEIE { static constexpr ::std::uintptr_t rva = 0xD01A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOICODFGEIE"; using Fn = Fn_NOICODFGEIE; };
    ::System::Void NOICODFGEIE(::System::String* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBLCOFIDOA_NOICODFGEIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBLCOFIDOA_NOICODFGEIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
