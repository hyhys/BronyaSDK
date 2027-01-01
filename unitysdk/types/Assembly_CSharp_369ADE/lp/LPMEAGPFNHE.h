#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LPMEAGPFNHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC839430)
#define LPMEAGPFNHE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC839460)
#define LPMEAGPFNHE_LAPFHJPBOED_OFFSET UNITYSDK_OFFSET(0xC8395E0)
#define LPMEAGPFNHE_NOICODFGEIE_OFFSET UNITYSDK_OFFSET(0xC839760)

namespace offsets {
struct LPMEAGPFNHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57770u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC839430u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC839460u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LAPFHJPBOED = 0xC8395E0u;
    static constexpr ::std::uintptr_t kRva_NOICODFGEIE = 0xC839760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPMEAGPFNHE_TypeDefinitionIndex = 57770u;
#pragma pack(push, 1)
class LPMEAGPFNHE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByMazeBuffConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC839430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDynamicValueByMazeBuffConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMEAGPFNHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByMazeBuffConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMEAGPFNHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC839460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMEAGPFNHE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMEAGPFNHE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LAPFHJPBOED = ::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffParamKey*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_LAPFHJPBOED { static constexpr ::std::uintptr_t rva = 0xC8395E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPFHJPBOED"; using Fn = Fn_LAPFHJPBOED; };
    ::System::Boolean LAPFHJPBOED(::RPG::GameCore::MazeBuffParamKey* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMEAGPFNHE_LAPFHJPBOED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffParamKey*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMEAGPFNHE_LAPFHJPBOED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOICODFGEIE = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NOICODFGEIE { static constexpr ::std::uintptr_t rva = 0xC839760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOICODFGEIE"; using Fn = Fn_NOICODFGEIE; };
    ::System::Void NOICODFGEIE(::System::String* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPMEAGPFNHE_NOICODFGEIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPMEAGPFNHE_NOICODFGEIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
