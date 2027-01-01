#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODJEEMGCJCC_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB7D10)
#define ODJEEMGCJCC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCEB7D40)
#define ODJEEMGCJCC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCEB83E0)
#define ODJEEMGCJCC_MPGKLNONLPH_OFFSET UNITYSDK_OFFSET(0xCEB7E80)
#define ODJEEMGCJCC_LKEIOCBJBLI_OFFSET UNITYSDK_OFFSET(0xCEB8200)

namespace offsets {
struct ODJEEMGCJCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54388u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBCEKCMKJNB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB7D10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCEB7D40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCEB83E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_MPGKLNONLPH = 0xCEB7E80u;
    static constexpr ::std::uintptr_t kRva_LKEIOCBJBLI = 0xCEB8200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODJEEMGCJCC_TypeDefinitionIndex = 54388u;
#pragma pack(push, 1)
class ODJEEMGCJCC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PBCEKCMKJNB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterEnterWait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfWaiterEnterWait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODJEEMGCJCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterEnterWait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODJEEMGCJCC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCEB7D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODJEEMGCJCC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODJEEMGCJCC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCEB83E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODJEEMGCJCC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODJEEMGCJCC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MPGKLNONLPH = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_MPGKLNONLPH { static constexpr ::std::uintptr_t rva = 0xCEB7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPGKLNONLPH"; using Fn = Fn_MPGKLNONLPH; };
    ::System::Boolean MPGKLNONLPH(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODJEEMGCJCC_MPGKLNONLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODJEEMGCJCC_MPGKLNONLPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKEIOCBJBLI = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_LKEIOCBJBLI { static constexpr ::std::uintptr_t rva = 0xCEB8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEIOCBJBLI"; using Fn = Fn_LKEIOCBJBLI; };
    ::System::Boolean LKEIOCBJBLI(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODJEEMGCJCC_LKEIOCBJBLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODJEEMGCJCC_LKEIOCBJBLI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODJEEMGCJCC) == 0x30, "ODJEEMGCJCC size mismatch");
static_assert(offsetof(ODJEEMGCJCC, PBCEKCMKJNB) == 0x28, "ODJEEMGCJCC.PBCEKCMKJNB offset mismatch");
UNITYSDK_DIAG_POP
