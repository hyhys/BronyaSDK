#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LevelDataComponent__BattleScoringData.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LFHPHFNGDIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC654FA0)
#define LFHPHFNGDIE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC654FD0)
#define LFHPHFNGDIE_ENGBJMFLNIL_OFFSET UNITYSDK_OFFSET(0xC655050)
#define LFHPHFNGDIE_FCBBDHKOGGD_OFFSET UNITYSDK_OFFSET(0xC6555E0)
#define LFHPHFNGDIE_HOMCMIGLKCN_OFFSET UNITYSDK_OFFSET(0xC6556F0)

namespace offsets {
struct LFHPHFNGDIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60923u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC654FA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC654FD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ENGBJMFLNIL = 0xC655050u;
    static constexpr ::std::uintptr_t kRva_FCBBDHKOGGD = 0xC6555E0u;
    static constexpr ::std::uintptr_t kRva_HOMCMIGLKCN = 0xC6556F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFHPHFNGDIE_TypeDefinitionIndex = 60923u;
#pragma pack(push, 1)
class LFHPHFNGDIE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleScoringItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC654FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetBattleScoringItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFHPHFNGDIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetBattleScoringItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFHPHFNGDIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC654FD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFHPHFNGDIE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFHPHFNGDIE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ENGBJMFLNIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENGBJMFLNIL { static constexpr ::std::uintptr_t rva = 0xC655050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGBJMFLNIL"; using Fn = Fn_ENGBJMFLNIL; };
    ::System::Void ENGBJMFLNIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFHPHFNGDIE_ENGBJMFLNIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFHPHFNGDIE_ENGBJMFLNIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCBBDHKOGGD = ::RPG::GameCore::LevelDataComponent__BattleScoringData (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCBBDHKOGGD { static constexpr ::std::uintptr_t rva = 0xC6555E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCBBDHKOGGD"; using Fn = Fn_FCBBDHKOGGD; };
    ::RPG::GameCore::LevelDataComponent__BattleScoringData FCBBDHKOGGD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFHPHFNGDIE_FCBBDHKOGGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelDataComponent__BattleScoringData (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFHPHFNGDIE_FCBBDHKOGGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOMCMIGLKCN = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HOMCMIGLKCN { static constexpr ::std::uintptr_t rva = 0xC6556F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMCMIGLKCN"; using Fn = Fn_HOMCMIGLKCN; };
    ::System::Void HOMCMIGLKCN(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFHPHFNGDIE_HOMCMIGLKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFHPHFNGDIE_HOMCMIGLKCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
