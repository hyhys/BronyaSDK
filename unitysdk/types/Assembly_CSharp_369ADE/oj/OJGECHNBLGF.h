#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oj/OJGECHNBLGF__AnimTriggerType.h"

#define OJGECHNBLGF_CTOR_OFFSET UNITYSDK_OFFSET(0xCFA11D0)
#define OJGECHNBLGF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFA2EB0)
#define OJGECHNBLGF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFA12B0)
#define OJGECHNBLGF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCFA12F0)
#define OJGECHNBLGF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCFA1C00)
#define OJGECHNBLGF_TICK_OFFSET UNITYSDK_OFFSET(0xCFA1C50)
#define OJGECHNBLGF_FAELOPANPPM_OFFSET UNITYSDK_OFFSET(0xCFA18D0)
#define OJGECHNBLGF_DMGGMEFIALG_OFFSET UNITYSDK_OFFSET(0xCFA1640)
#define OJGECHNBLGF_KMLOAHAALJJ_OFFSET UNITYSDK_OFFSET(0xCFA1CB0)
#define OJGECHNBLGF_PBEDFGILDCE_OFFSET UNITYSDK_OFFSET(0xCFA25D0)
#define OJGECHNBLGF_ONEIGKAKCPB_OFFSET UNITYSDK_OFFSET(0xCFA15C0)

namespace offsets {
struct OJGECHNBLGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60286u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_ALACEJLHIAI = 0x28u;
    static constexpr ::std::size_t kField_APNGJPMPMOB = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_AMMDFNIBOKO = 0x15190u;
    static constexpr ::std::uint32_t kStatic_NPNAIPNHBGP = 0x15194u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFA11D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCFA2EB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFA12B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCFA12F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCFA1C00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCFA1C50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FAELOPANPPM = 0xCFA18D0u;
    static constexpr ::std::uintptr_t kRva_DMGGMEFIALG = 0xCFA1640u;
    static constexpr ::std::uintptr_t kRva_KMLOAHAALJJ = 0xCFA1CB0u;
    static constexpr ::std::uintptr_t kRva_PBEDFGILDCE = 0xCFA25D0u;
    static constexpr ::std::uintptr_t kRva_ONEIGKAKCPB = 0xCFA15C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJGECHNBLGF_TypeDefinitionIndex = 60286u;
#pragma pack(push, 1)
class OJGECHNBLGF : public ::GELIALJDFBL {
public:
    using AnimTriggerType = ::OJGECHNBLGF__AnimTriggerType;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::AdventureTriggerAnimStateWithMove* OFKGLJOAMLD; // 0x20
    ::OJGECHNBLGF__AnimTriggerType ALACEJLHIAI; // 0x28
    ::System::Int32 APNGJPMPMOB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_AMMDFNIBOKO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OJGECHNBLGF_TypeDefinitionIndex, 0x15190u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NPNAIPNHBGP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OJGECHNBLGF_TypeDefinitionIndex, 0x15194u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureTriggerAnimStateWithMove*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFA11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureTriggerAnimStateWithMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureTriggerAnimStateWithMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCFA2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFA12B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCFA12F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCFA1C00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCFA1C50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FAELOPANPPM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_FAELOPANPPM { static constexpr ::std::uintptr_t rva = 0xCFA18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAELOPANPPM"; using Fn = Fn_FAELOPANPPM; };
    ::System::Void FAELOPANPPM(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_FAELOPANPPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_FAELOPANPPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMGGMEFIALG = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_DMGGMEFIALG { static constexpr ::std::uintptr_t rva = 0xCFA1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGGMEFIALG"; using Fn = Fn_DMGGMEFIALG; };
    ::System::Void DMGGMEFIALG(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_DMGGMEFIALG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_DMGGMEFIALG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMLOAHAALJJ = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_KMLOAHAALJJ { static constexpr ::std::uintptr_t rva = 0xCFA1CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMLOAHAALJJ"; using Fn = Fn_KMLOAHAALJJ; };
    ::System::Void KMLOAHAALJJ(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_KMLOAHAALJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_KMLOAHAALJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBEDFGILDCE = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_PBEDFGILDCE { static constexpr ::std::uintptr_t rva = 0xCFA25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEDFGILDCE"; using Fn = Fn_PBEDFGILDCE; };
    ::System::Void PBEDFGILDCE(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_PBEDFGILDCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_PBEDFGILDCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONEIGKAKCPB = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_ONEIGKAKCPB { static constexpr ::std::uintptr_t rva = 0xCFA15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONEIGKAKCPB"; using Fn = Fn_ONEIGKAKCPB; };
    ::System::Boolean ONEIGKAKCPB(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJGECHNBLGF_ONEIGKAKCPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJGECHNBLGF_ONEIGKAKCPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJGECHNBLGF) == 0x30, "OJGECHNBLGF size mismatch");
static_assert(offsetof(OJGECHNBLGF, DDDNLILNMKA) == 0x18, "OJGECHNBLGF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OJGECHNBLGF, OFKGLJOAMLD) == 0x20, "OJGECHNBLGF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OJGECHNBLGF, ALACEJLHIAI) == 0x28, "OJGECHNBLGF.ALACEJLHIAI offset mismatch");
static_assert(offsetof(OJGECHNBLGF, APNGJPMPMOB) == 0x2C, "OJGECHNBLGF.APNGJPMPMOB offset mismatch");
UNITYSDK_DIAG_POP
