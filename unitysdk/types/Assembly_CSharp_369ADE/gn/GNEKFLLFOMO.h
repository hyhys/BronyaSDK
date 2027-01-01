#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GNEKFLLFOMO_CTOR_OFFSET UNITYSDK_OFFSET(0x1759F900)
#define GNEKFLLFOMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1759F910)
#define GNEKFLLFOMO_TICK_OFFSET UNITYSDK_OFFSET(0x1759F950)
#define GNEKFLLFOMO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1759F9B0)
#define GNEKFLLFOMO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x175A00C0)
#define GNEKFLLFOMO_INMFMFPMMOC_OFFSET UNITYSDK_OFFSET(0x175A0110)
#define GNEKFLLFOMO_DMOHPMAIMEE_OFFSET UNITYSDK_OFFSET(0x1759FE40)

namespace offsets {
struct GNEKFLLFOMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55724u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x30u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1759F900u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1759F910u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1759F950u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1759F9B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x175A00C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_INMFMFPMMOC = 0x175A0110u;
    static constexpr ::std::uintptr_t kRva_DMOHPMAIMEE = 0x1759FE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNEKFLLFOMO_TypeDefinitionIndex = 55724u;
#pragma pack(push, 1)
class GNEKFLLFOMO : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass6_0 = ::GNEKFLLFOMO__u_u_c_u_DisplayClass6_0;
    ::System::String* IJMGEMMNNPI; // 0x18
    ::RPG::GameCore::TravelShipArriveTo* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::LHJIFCEDHAP__NAHBCJGHOBJ* MBOEDFCNCJF; // 0x30
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TravelShipArriveTo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1759F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TravelShipArriveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEKFLLFOMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TravelShipArriveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEKFLLFOMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1759F910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEKFLLFOMO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEKFLLFOMO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1759F950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEKFLLFOMO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEKFLLFOMO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1759F9B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEKFLLFOMO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEKFLLFOMO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x175A00C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEKFLLFOMO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEKFLLFOMO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_INMFMFPMMOC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_INMFMFPMMOC { static constexpr ::std::uintptr_t rva = 0x175A0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMFMFPMMOC"; using Fn = Fn_INMFMFPMMOC; };
    ::System::Void INMFMFPMMOC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEKFLLFOMO_INMFMFPMMOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEKFLLFOMO_INMFMFPMMOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMOHPMAIMEE = ::RPG::GameCore::LevelCurveInstance* (*)(void*, ::RPG::GameCore::GameLevelObjectRefConfig*, const ::MethodInfo*);
    struct Hook_DMOHPMAIMEE { static constexpr ::std::uintptr_t rva = 0x1759FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMOHPMAIMEE"; using Fn = Fn_DMOHPMAIMEE; };
    ::RPG::GameCore::LevelCurveInstance* DMOHPMAIMEE(::RPG::GameCore::GameLevelObjectRefConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEKFLLFOMO_DMOHPMAIMEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelCurveInstance* (*)(void*, ::RPG::GameCore::GameLevelObjectRefConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEKFLLFOMO_DMOHPMAIMEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNEKFLLFOMO) == 0x40, "GNEKFLLFOMO size mismatch");
static_assert(offsetof(GNEKFLLFOMO, IJMGEMMNNPI) == 0x18, "GNEKFLLFOMO.IJMGEMMNNPI offset mismatch");
static_assert(offsetof(GNEKFLLFOMO, OFKGLJOAMLD) == 0x20, "GNEKFLLFOMO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GNEKFLLFOMO, DDDNLILNMKA) == 0x28, "GNEKFLLFOMO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GNEKFLLFOMO, MBOEDFCNCJF) == 0x30, "GNEKFLLFOMO.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(GNEKFLLFOMO, OJAHLJGABMJ) == 0x38, "GNEKFLLFOMO.OJAHLJGABMJ offset mismatch");
UNITYSDK_DIAG_POP
