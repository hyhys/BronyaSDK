#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFAOBDEGOAO_CTOR_OFFSET UNITYSDK_OFFSET(0xDA9ED40)
#define AFAOBDEGOAO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDA9ED70)
#define AFAOBDEGOAO_TICK_OFFSET UNITYSDK_OFFSET(0xDA9EFC0)
#define AFAOBDEGOAO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xDA9F4A0)
#define AFAOBDEGOAO_DIKFHKDIMBM_OFFSET UNITYSDK_OFFSET(0xDA9F050)

namespace offsets {
struct AFAOBDEGOAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54393u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKPFOJDAALN = 0x28u;
    static constexpr ::std::size_t kField_MIJMIIENKAK = 0x30u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA9ED40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDA9ED70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDA9EFC0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xDA9F4A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_DIKFHKDIMBM = 0xDA9F050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFAOBDEGOAO_TypeDefinitionIndex = 54393u;
#pragma pack(push, 1)
class AFAOBDEGOAO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* DKPFOJDAALN; // 0x28
    ::RPG::Client::ElfRestaurantGameInstance* MIJMIIENKAK; // 0x30
    ::System::Single PGMIOKKLHIE; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterTimeOverPerform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA9ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfWaiterTimeOverPerform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAOBDEGOAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterTimeOverPerform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAOBDEGOAO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDA9ED70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAOBDEGOAO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAOBDEGOAO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDA9EFC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAOBDEGOAO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAOBDEGOAO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xDA9F4A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAOBDEGOAO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAOBDEGOAO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DIKFHKDIMBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIKFHKDIMBM { static constexpr ::std::uintptr_t rva = 0xDA9F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIKFHKDIMBM"; using Fn = Fn_DIKFHKDIMBM; };
    ::System::Void DIKFHKDIMBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFAOBDEGOAO_DIKFHKDIMBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFAOBDEGOAO_DIKFHKDIMBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFAOBDEGOAO) == 0x40, "AFAOBDEGOAO size mismatch");
static_assert(offsetof(AFAOBDEGOAO, DKPFOJDAALN) == 0x28, "AFAOBDEGOAO.DKPFOJDAALN offset mismatch");
static_assert(offsetof(AFAOBDEGOAO, MIJMIIENKAK) == 0x30, "AFAOBDEGOAO.MIJMIIENKAK offset mismatch");
static_assert(offsetof(AFAOBDEGOAO, PGMIOKKLHIE) == 0x38, "AFAOBDEGOAO.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
