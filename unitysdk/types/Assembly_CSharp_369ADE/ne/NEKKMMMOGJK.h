#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEKKMMMOGJK_CTOR_OFFSET UNITYSDK_OFFSET(0xCBEC430)
#define NEKKMMMOGJK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCBEC460)
#define NEKKMMMOGJK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCBEC7F0)
#define NEKKMMMOGJK_TICK_OFFSET UNITYSDK_OFFSET(0xCBEC840)
#define NEKKMMMOGJK_MGLBACKKICI_OFFSET UNITYSDK_OFFSET(0xCBEC950)

namespace offsets {
struct NEKKMMMOGJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54387u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBCEKCMKJNB = 0x28u;
    static constexpr ::std::size_t kField_OFLDOAIGGDH = 0x30u;
    static constexpr ::std::size_t kField_BIGCMCKDGCC = 0x38u;
    static constexpr ::std::size_t kField_GAELKHODKJP = 0x3Cu;
    static constexpr ::std::size_t kField_MIIEMGLCLNF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBEC430u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCBEC460u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCBEC7F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCBEC840u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MGLBACKKICI = 0xCBEC950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEKKMMMOGJK_TypeDefinitionIndex = 54387u;
#pragma pack(push, 1)
class NEKKMMMOGJK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PBCEKCMKJNB; // 0x28
    ::RPG::Client::ElfRestaurantGameInstance* OFLDOAIGGDH; // 0x30
    ::System::Boolean BIGCMCKDGCC; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single GAELKHODKJP; // 0x3C
    ::System::Single MIIEMGLCLNF; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterCleanTable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBEC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfWaiterCleanTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEKKMMMOGJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterCleanTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEKKMMMOGJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCBEC460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEKKMMMOGJK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEKKMMMOGJK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCBEC7F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEKKMMMOGJK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEKKMMMOGJK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCBEC840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEKKMMMOGJK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEKKMMMOGJK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MGLBACKKICI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGLBACKKICI { static constexpr ::std::uintptr_t rva = 0xCBEC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGLBACKKICI"; using Fn = Fn_MGLBACKKICI; };
    ::System::Void MGLBACKKICI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEKKMMMOGJK_MGLBACKKICI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEKKMMMOGJK_MGLBACKKICI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEKKMMMOGJK) == 0x48, "NEKKMMMOGJK size mismatch");
static_assert(offsetof(NEKKMMMOGJK, PBCEKCMKJNB) == 0x28, "NEKKMMMOGJK.PBCEKCMKJNB offset mismatch");
static_assert(offsetof(NEKKMMMOGJK, OFLDOAIGGDH) == 0x30, "NEKKMMMOGJK.OFLDOAIGGDH offset mismatch");
static_assert(offsetof(NEKKMMMOGJK, BIGCMCKDGCC) == 0x38, "NEKKMMMOGJK.BIGCMCKDGCC offset mismatch");
static_assert(offsetof(NEKKMMMOGJK, GAELKHODKJP) == 0x3C, "NEKKMMMOGJK.GAELKHODKJP offset mismatch");
static_assert(offsetof(NEKKMMMOGJK, MIIEMGLCLNF) == 0x40, "NEKKMMMOGJK.MIIEMGLCLNF offset mismatch");
UNITYSDK_DIAG_POP
