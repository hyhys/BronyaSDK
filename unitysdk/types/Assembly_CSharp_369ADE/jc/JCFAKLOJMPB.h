#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCFAKLOJMPB_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA8C00)
#define JCFAKLOJMPB_LKJIEHCODCI_OFFSET UNITYSDK_OFFSET(0xBFA8C10)
#define JCFAKLOJMPB_HJFFNDJOMLE_OFFSET UNITYSDK_OFFSET(0xBFA8D20)
#define JCFAKLOJMPB_DNBCIEGGMCN_OFFSET UNITYSDK_OFFSET(0xBFA8F20)
#define JCFAKLOJMPB_KMHAIBDHFJG_OFFSET UNITYSDK_OFFSET(0xBFA9050)
#define JCFAKLOJMPB_AOKLOOEJCNH_OFFSET UNITYSDK_OFFSET(0xBFA91F0)

namespace offsets {
struct JCFAKLOJMPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFA8C00u;
    static constexpr ::std::uintptr_t kRva_LKJIEHCODCI = 0xBFA8C10u;
    static constexpr ::std::uintptr_t kRva_HJFFNDJOMLE = 0xBFA8D20u;
    static constexpr ::std::uintptr_t kRva_DNBCIEGGMCN = 0xBFA8F20u;
    static constexpr ::std::uintptr_t kRva_KMHAIBDHFJG = 0xBFA9050u;
    static constexpr ::std::uintptr_t kRva_AOKLOOEJCNH = 0xBFA91F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCFAKLOJMPB_TypeDefinitionIndex = 82138u;
#pragma pack(push, 1)
class JCFAKLOJMPB : public ::Il2CppObject {
public:
    ::LMFOOOLDECA* ADJNOFMEIKM; // 0x10
    ::OMNJCDDMLHI* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMFOOOLDECA*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFA8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMFOOOLDECA* a1, ::OMNJCDDMLHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCFAKLOJMPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMFOOOLDECA*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCFAKLOJMPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKJIEHCODCI = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleTriggerCallback*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_LKJIEHCODCI { static constexpr ::std::uintptr_t rva = 0xBFA8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKJIEHCODCI"; using Fn = Fn_LKJIEHCODCI; };
    ::System::Void LKJIEHCODCI(::ALMFLCJCHKP* a1, ::RPG::GameCore::ChenLingBattleTriggerCallback* a2, ::CIIKBJFOKHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCFAKLOJMPB_LKJIEHCODCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::ChenLingBattleTriggerCallback*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCFAKLOJMPB_LKJIEHCODCI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HJFFNDJOMLE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::BAPEECBHOID*, const ::MethodInfo*);
    struct Hook_HJFFNDJOMLE { static constexpr ::std::uintptr_t rva = 0xBFA8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFFNDJOMLE"; using Fn = Fn_HJFFNDJOMLE; };
    ::System::Void HJFFNDJOMLE(::ALMFLCJCHKP* a1, ::BAPEECBHOID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCFAKLOJMPB_HJFFNDJOMLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::BAPEECBHOID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCFAKLOJMPB_HJFFNDJOMLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNBCIEGGMCN = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingTriggerType, const ::MethodInfo*);
    struct Hook_DNBCIEGGMCN { static constexpr ::std::uintptr_t rva = 0xBFA8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBCIEGGMCN"; using Fn = Fn_DNBCIEGGMCN; };
    ::System::Void DNBCIEGGMCN(::ALMFLCJCHKP* a1, ::RPG::Client::LittleGame::ChenLing::ChenLingTriggerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCFAKLOJMPB_DNBCIEGGMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCFAKLOJMPB_DNBCIEGGMCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KMHAIBDHFJG = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingTriggerType, ::System::Int32, const ::MethodInfo*);
    struct Hook_KMHAIBDHFJG { static constexpr ::std::uintptr_t rva = 0xBFA9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHAIBDHFJG"; using Fn = Fn_KMHAIBDHFJG; };
    ::System::Void KMHAIBDHFJG(::ALMFLCJCHKP* a1, ::RPG::Client::LittleGame::ChenLing::ChenLingTriggerType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCFAKLOJMPB_KMHAIBDHFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::Client::LittleGame::ChenLing::ChenLingTriggerType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCFAKLOJMPB_KMHAIBDHFJG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AOKLOOEJCNH = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::BAPEECBHOID*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AOKLOOEJCNH { static constexpr ::std::uintptr_t rva = 0xBFA91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKLOOEJCNH"; using Fn = Fn_AOKLOOEJCNH; };
    ::System::Void AOKLOOEJCNH(::ALMFLCJCHKP* a1, ::BAPEECBHOID* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCFAKLOJMPB_AOKLOOEJCNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::BAPEECBHOID*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCFAKLOJMPB_AOKLOOEJCNH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCFAKLOJMPB) == 0x20, "JCFAKLOJMPB size mismatch");
static_assert(offsetof(JCFAKLOJMPB, ADJNOFMEIKM) == 0x10, "JCFAKLOJMPB.ADJNOFMEIKM offset mismatch");
static_assert(offsetof(JCFAKLOJMPB, FKINCGODJEP) == 0x18, "JCFAKLOJMPB.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
