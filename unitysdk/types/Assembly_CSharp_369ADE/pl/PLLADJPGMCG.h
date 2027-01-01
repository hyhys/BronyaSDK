#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MainMissionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionBeginType.h"

#define PLLADJPGMCG_CTOR_OFFSET UNITYSDK_OFFSET(0xD461B00)
#define PLLADJPGMCG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD461BA0)
#define PLLADJPGMCG_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xD461CA0)
#define PLLADJPGMCG_FPCFAFGHBBE_OFFSET UNITYSDK_OFFSET(0xD461AA0)
#define PLLADJPGMCG_ELPLIEIMKLP_OFFSET UNITYSDK_OFFSET(0xD461E70)
#define PLLADJPGMCG_PAHMOAMEBNP_OFFSET UNITYSDK_OFFSET(0xD4620E0)
#define PLLADJPGMCG_DNBGNDEIBAL_OFFSET UNITYSDK_OFFSET(0xD462AC0)
#define PLLADJPGMCG_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD462BA0)
#define PLLADJPGMCG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD462C00)

namespace offsets {
struct PLLADJPGMCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54228u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOBBEEKFHMC = 0x10u;
    static constexpr ::std::size_t kField_JICHIMGAPJG = 0x18u;
    static constexpr ::std::size_t kField_GHBNBDKPOMI = 0x20u;
    static constexpr ::std::size_t kField_MDOPNHHJLKD = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x30u;
    static constexpr ::std::size_t kField_HJJGKDENMMK = 0x34u;
    static constexpr ::std::size_t kField_GFELEAKHMEO = 0x38u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD461B00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD461BA0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xD461CA0u;
    static constexpr ::std::uintptr_t kRva_FPCFAFGHBBE = 0xD461AA0u;
    static constexpr ::std::uintptr_t kRva_ELPLIEIMKLP = 0xD461E70u;
    static constexpr ::std::uintptr_t kRva_PAHMOAMEBNP = 0xD4620E0u;
    static constexpr ::std::uintptr_t kRva_DNBGNDEIBAL = 0xD462AC0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD462BA0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD462C00u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLLADJPGMCG_TypeDefinitionIndex = 54228u;
#pragma pack(push, 1)
class PLLADJPGMCG : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* HOBBEEKFHMC; // 0x10
    ::Il2CppList<::BPMMPIFCIJM*>* JICHIMGAPJG; // 0x18
    ::Il2CppList<::BPMMPIFCIJM*>* GHBNBDKPOMI; // 0x20
    ::Il2CppList<::BPMMPIFCIJM*>* MDOPNHHJLKD; // 0x28
    ::System::UInt32 PHFMCACHFIJ; // 0x30
    ::RPG::GameCore::MissionBeginType HJJGKDENMMK; // 0x34
    ::System::Int32 GFELEAKHMEO; // 0x38
    ::RPG::GameCore::MainMissionType GMPGDEINODK; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD461B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLADJPGMCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLADJPGMCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::BPMMPIFCIJM*>*, ::RPG::GameCore::MainMissionType, ::Il2CppList<::System::UInt32>*, ::RPG::GameCore::MissionBeginType, ::Il2CppList<::BPMMPIFCIJM*>*, ::Il2CppList<::BPMMPIFCIJM*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD461BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::Il2CppList<::BPMMPIFCIJM*>* a2, ::RPG::GameCore::MainMissionType a3, ::Il2CppList<::System::UInt32>* a4, ::RPG::GameCore::MissionBeginType a5, ::Il2CppList<::BPMMPIFCIJM*>* a6, ::Il2CppList<::BPMMPIFCIJM*>* a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLADJPGMCG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::BPMMPIFCIJM*>*, ::RPG::GameCore::MainMissionType, ::Il2CppList<::System::UInt32>*, ::RPG::GameCore::MissionBeginType, ::Il2CppList<::BPMMPIFCIJM*>*, ::Il2CppList<::BPMMPIFCIJM*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLADJPGMCG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::PLLADJPGMCG*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xD461CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::PLLADJPGMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLADJPGMCG_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLLADJPGMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLADJPGMCG_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPCFAFGHBBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FPCFAFGHBBE { static constexpr ::std::uintptr_t rva = 0xD461AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPCFAFGHBBE"; using Fn = Fn_FPCFAFGHBBE; };
    ::System::Boolean FPCFAFGHBBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLADJPGMCG_FPCFAFGHBBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLADJPGMCG_FPCFAFGHBBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELPLIEIMKLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELPLIEIMKLP { static constexpr ::std::uintptr_t rva = 0xD461E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPLIEIMKLP"; using Fn = Fn_ELPLIEIMKLP; };
    ::System::Void ELPLIEIMKLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLADJPGMCG_ELPLIEIMKLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLADJPGMCG_ELPLIEIMKLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAHMOAMEBNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAHMOAMEBNP { static constexpr ::std::uintptr_t rva = 0xD4620E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAHMOAMEBNP"; using Fn = Fn_PAHMOAMEBNP; };
    ::System::Void PAHMOAMEBNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLADJPGMCG_PAHMOAMEBNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLADJPGMCG_PAHMOAMEBNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNBGNDEIBAL = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNBGNDEIBAL { static constexpr ::std::uintptr_t rva = 0xD462AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBGNDEIBAL"; using Fn = Fn_DNBGNDEIBAL; };
    ::System::UInt32 DNBGNDEIBAL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLADJPGMCG_DNBGNDEIBAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLADJPGMCG_DNBGNDEIBAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::PLLADJPGMCG*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD462BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::PLLADJPGMCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLADJPGMCG_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PLLADJPGMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLADJPGMCG_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::PLLADJPGMCG* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD462C00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLADJPGMCG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLADJPGMCG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLLADJPGMCG) == 0x40, "PLLADJPGMCG size mismatch");
static_assert(offsetof(PLLADJPGMCG, HOBBEEKFHMC) == 0x10, "PLLADJPGMCG.HOBBEEKFHMC offset mismatch");
static_assert(offsetof(PLLADJPGMCG, JICHIMGAPJG) == 0x18, "PLLADJPGMCG.JICHIMGAPJG offset mismatch");
static_assert(offsetof(PLLADJPGMCG, GHBNBDKPOMI) == 0x20, "PLLADJPGMCG.GHBNBDKPOMI offset mismatch");
static_assert(offsetof(PLLADJPGMCG, MDOPNHHJLKD) == 0x28, "PLLADJPGMCG.MDOPNHHJLKD offset mismatch");
static_assert(offsetof(PLLADJPGMCG, PHFMCACHFIJ) == 0x30, "PLLADJPGMCG.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(PLLADJPGMCG, HJJGKDENMMK) == 0x34, "PLLADJPGMCG.HJJGKDENMMK offset mismatch");
static_assert(offsetof(PLLADJPGMCG, GFELEAKHMEO) == 0x38, "PLLADJPGMCG.GFELEAKHMEO offset mismatch");
static_assert(offsetof(PLLADJPGMCG, GMPGDEINODK) == 0x3C, "PLLADJPGMCG.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
