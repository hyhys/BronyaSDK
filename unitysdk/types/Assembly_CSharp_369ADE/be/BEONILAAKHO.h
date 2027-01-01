#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BEONILAAKHO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF05CA0)
#define BEONILAAKHO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF05CD0)
#define BEONILAAKHO_CDJLECPHMPB_OFFSET UNITYSDK_OFFSET(0xBF06300)

namespace offsets {
struct BEONILAAKHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF05CA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBF05CD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CDJLECPHMPB = 0xBF06300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEONILAAKHO_TypeDefinitionIndex = 60273u;
#pragma pack(push, 1)
class BEONILAAKHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureModifyTeamPlayerHP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF05CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureModifyTeamPlayerHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEONILAAKHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureModifyTeamPlayerHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEONILAAKHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBF05CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEONILAAKHO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEONILAAKHO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CDJLECPHMPB = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*);
    struct Hook_CDJLECPHMPB { static constexpr ::std::uintptr_t rva = 0xBF06300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDJLECPHMPB"; using Fn = Fn_CDJLECPHMPB; };
    ::RPG::GameCore::FixPoint CDJLECPHMPB(::RPG::Client::MemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEONILAAKHO_CDJLECPHMPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::Client::MemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEONILAAKHO_CDJLECPHMPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
