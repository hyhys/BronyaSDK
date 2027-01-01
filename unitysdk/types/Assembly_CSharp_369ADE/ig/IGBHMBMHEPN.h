#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGBHMBMHEPN_CTOR_OFFSET UNITYSDK_OFFSET(0xBD52C40)
#define IGBHMBMHEPN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBD52C70)
#define IGBHMBMHEPN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBD53000)
#define IGBHMBMHEPN_TICK_OFFSET UNITYSDK_OFFSET(0xBD53050)
#define IGBHMBMHEPN_MGLBACKKICI_OFFSET UNITYSDK_OFFSET(0xBD53160)

namespace offsets {
struct IGBHMBMHEPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54386u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBCEKCMKJNB = 0x28u;
    static constexpr ::std::size_t kField_OFLDOAIGGDH = 0x30u;
    static constexpr ::std::size_t kField_GAELKHODKJP = 0x38u;
    static constexpr ::std::size_t kField_BIGCMCKDGCC = 0x3Cu;
    static constexpr ::std::size_t kField_MIIEMGLCLNF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD52C40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBD52C70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBD53000u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBD53050u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MGLBACKKICI = 0xBD53160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGBHMBMHEPN_TypeDefinitionIndex = 54386u;
#pragma pack(push, 1)
class IGBHMBMHEPN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* PBCEKCMKJNB; // 0x28
    ::RPG::Client::ElfRestaurantGameInstance* OFLDOAIGGDH; // 0x30
    ::System::Single GAELKHODKJP; // 0x38
    ::System::Boolean BIGCMCKDGCC; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single MIIEMGLCLNF; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterCleanObstacle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD52C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_ElfWaiterCleanObstacle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBHMBMHEPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_ElfWaiterCleanObstacle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBHMBMHEPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBD52C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBHMBMHEPN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBHMBMHEPN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBD53000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBHMBMHEPN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBHMBMHEPN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBD53050u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBHMBMHEPN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBHMBMHEPN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MGLBACKKICI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGLBACKKICI { static constexpr ::std::uintptr_t rva = 0xBD53160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGLBACKKICI"; using Fn = Fn_MGLBACKKICI; };
    ::System::Void MGLBACKKICI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBHMBMHEPN_MGLBACKKICI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBHMBMHEPN_MGLBACKKICI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGBHMBMHEPN) == 0x48, "IGBHMBMHEPN size mismatch");
static_assert(offsetof(IGBHMBMHEPN, PBCEKCMKJNB) == 0x28, "IGBHMBMHEPN.PBCEKCMKJNB offset mismatch");
static_assert(offsetof(IGBHMBMHEPN, OFLDOAIGGDH) == 0x30, "IGBHMBMHEPN.OFLDOAIGGDH offset mismatch");
static_assert(offsetof(IGBHMBMHEPN, GAELKHODKJP) == 0x38, "IGBHMBMHEPN.GAELKHODKJP offset mismatch");
static_assert(offsetof(IGBHMBMHEPN, BIGCMCKDGCC) == 0x3C, "IGBHMBMHEPN.BIGCMCKDGCC offset mismatch");
static_assert(offsetof(IGBHMBMHEPN, MIIEMGLCLNF) == 0x40, "IGBHMBMHEPN.MIIEMGLCLNF offset mismatch");
UNITYSDK_DIAG_POP
