#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOFIFOABEML_CTOR_OFFSET UNITYSDK_OFFSET(0xC7CCC50)
#define LOFIFOABEML_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7CCC80)
#define LOFIFOABEML_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7CD1E0)
#define LOFIFOABEML_NCBOBIOODAP_OFFSET UNITYSDK_OFFSET(0xC7CCED0)

namespace offsets {
struct LOFIFOABEML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54396u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKPFOJDAALN = 0x28u;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7CCC50u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7CCC80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7CD1E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_NCBOBIOODAP = 0xC7CCED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOFIFOABEML_TypeDefinitionIndex = 54396u;
#pragma pack(push, 1)
class LOFIFOABEML : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* DKPFOJDAALN; // 0x28
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_ElfPlayEntityBehavior*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7CCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_ElfPlayEntityBehavior* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOFIFOABEML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_ElfPlayEntityBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOFIFOABEML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7CCC80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOFIFOABEML_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOFIFOABEML_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7CD1E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOFIFOABEML_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOFIFOABEML_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NCBOBIOODAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCBOBIOODAP { static constexpr ::std::uintptr_t rva = 0xC7CCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCBOBIOODAP"; using Fn = Fn_NCBOBIOODAP; };
    ::System::Void NCBOBIOODAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOFIFOABEML_NCBOBIOODAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOFIFOABEML_NCBOBIOODAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOFIFOABEML) == 0x38, "LOFIFOABEML size mismatch");
static_assert(offsetof(LOFIFOABEML, DKPFOJDAALN) == 0x28, "LOFIFOABEML.DKPFOJDAALN offset mismatch");
static_assert(offsetof(LOFIFOABEML, MIJMIIENKAK) == 0x30, "LOFIFOABEML.MIJMIIENKAK offset mismatch");
UNITYSDK_DIAG_POP
