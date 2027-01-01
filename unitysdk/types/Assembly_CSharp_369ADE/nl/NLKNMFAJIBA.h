#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NLKNMFAJIBA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD09710)
#define NLKNMFAJIBA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD09740)
#define NLKNMFAJIBA_NIBBKMGLLEF_OFFSET UNITYSDK_OFFSET(0xCD098F0)

namespace offsets {
struct NLKNMFAJIBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60915u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD09710u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD09740u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NIBBKMGLLEF = 0xCD098F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLKNMFAJIBA_TypeDefinitionIndex = 60915u;
#pragma pack(push, 1)
class NLKNMFAJIBA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleConditionProgress*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD09710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetBattleConditionProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLKNMFAJIBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleConditionProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLKNMFAJIBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD09740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLKNMFAJIBA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLKNMFAJIBA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NIBBKMGLLEF = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NIBBKMGLLEF { static constexpr ::std::uintptr_t rva = 0xCD098F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBBKMGLLEF"; using Fn = Fn_NIBBKMGLLEF; };
    ::System::Void NIBBKMGLLEF(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLKNMFAJIBA_NIBBKMGLLEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLKNMFAJIBA_NIBBKMGLLEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
