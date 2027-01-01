#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFHEGLFEEDN_CTOR_OFFSET UNITYSDK_OFFSET(0x17183330)
#define FFHEGLFEEDN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17183390)

namespace offsets {
struct FFHEGLFEEDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61052u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAGANHMPPIJ = 0x28u;
    static constexpr ::std::size_t kField_NCPLADMECNB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17183330u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17183390u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFHEGLFEEDN_TypeDefinitionIndex = 61052u;
#pragma pack(push, 1)
class FFHEGLFEEDN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::String* NAGANHMPPIJ; // 0x28
    ::System::String* NCPLADMECNB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowFightFestMainRaceUpgradeResultDialog*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17183330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowFightFestMainRaceUpgradeResultDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHEGLFEEDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowFightFestMainRaceUpgradeResultDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHEGLFEEDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17183390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHEGLFEEDN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHEGLFEEDN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFHEGLFEEDN) == 0x38, "FFHEGLFEEDN size mismatch");
static_assert(offsetof(FFHEGLFEEDN, NAGANHMPPIJ) == 0x28, "FFHEGLFEEDN.NAGANHMPPIJ offset mismatch");
static_assert(offsetof(FFHEGLFEEDN, NCPLADMECNB) == 0x30, "FFHEGLFEEDN.NCPLADMECNB offset mismatch");
UNITYSDK_DIAG_POP
