#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDDKPMPNFPG_CTOR_OFFSET UNITYSDK_OFFSET(0xD126A10)
#define PDDKPMPNFPG_HKFMDOBOCPJ_OFFSET UNITYSDK_OFFSET(0xD1263C0)
#define PDDKPMPNFPG_KOJEGCPCOLO_OFFSET UNITYSDK_OFFSET(0xD126A20)
#define PDDKPMPNFPG_IONANLNGMBE_OFFSET UNITYSDK_OFFSET(0xD126780)
#define PDDKPMPNFPG_ALCDAFHLOFH_OFFSET UNITYSDK_OFFSET(0xD126970)
#define PDDKPMPNFPG_HHPBDKOOLLO_OFFSET UNITYSDK_OFFSET(0xD126D50)
#define PDDKPMPNFPG_LIMGNIKGJJH_OFFSET UNITYSDK_OFFSET(0xD127000)
#define PDDKPMPNFPG_GMAMFLJOKIM_OFFSET UNITYSDK_OFFSET(0xD127A90)
#define PDDKPMPNFPG_GMAMFLJOKIM_OFFSET_2 UNITYSDK_OFFSET(0xD127BA0)
#define PDDKPMPNFPG_BGCCHLOGOGP_OFFSET UNITYSDK_OFFSET(0xD127B00)
#define PDDKPMPNFPG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD127DE0)
#define PDDKPMPNFPG_TICK_OFFSET UNITYSDK_OFFSET(0xD127FB0)

namespace offsets {
struct PDDKPMPNFPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82986u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x10u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD126A10u;
    static constexpr ::std::uintptr_t kRva_HKFMDOBOCPJ = 0xD1263C0u;
    static constexpr ::std::uintptr_t kRva_KOJEGCPCOLO = 0xD126A20u;
    static constexpr ::std::uintptr_t kRva_IONANLNGMBE = 0xD126780u;
    static constexpr ::std::uintptr_t kRva_ALCDAFHLOFH = 0xD126970u;
    static constexpr ::std::uintptr_t kRva_HHPBDKOOLLO = 0xD126D50u;
    static constexpr ::std::uintptr_t kRva_LIMGNIKGJJH = 0xD127000u;
    static constexpr ::std::uintptr_t kRva_GMAMFLJOKIM = 0xD127A90u;
    static constexpr ::std::uintptr_t kRva_GMAMFLJOKIM_2 = 0xD127BA0u;
    static constexpr ::std::uintptr_t kRva_BGCCHLOGOGP = 0xD127B00u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD127DE0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD127FB0u;
    static constexpr int kSlot_Tick = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDKPMPNFPG_TypeDefinitionIndex = 82986u;
#pragma pack(push, 1)
class PDDKPMPNFPG : public ::Il2CppObject {
public:
    using u_u_c = ::PDDKPMPNFPG__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::PDDKPMPNFPG__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::HBLDGJCDJPF*>* OJFECHILFHG; // 0x10
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD126A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::HBLDGJCDJPF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKFMDOBOCPJ = ::PDDKPMPNFPG* (*)(::JJKOHCPBGAL*, const ::MethodInfo*);
    struct Hook_HKFMDOBOCPJ { static constexpr ::std::uintptr_t rva = 0xD1263C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKFMDOBOCPJ"; using Fn = Fn_HKFMDOBOCPJ; };
    static ::PDDKPMPNFPG* HKFMDOBOCPJ(::JJKOHCPBGAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_HKFMDOBOCPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDDKPMPNFPG* (*)(::JJKOHCPBGAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_HKFMDOBOCPJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KOJEGCPCOLO = ::PDDKPMPNFPG* (*)(::System::UInt32, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*);
    struct Hook_KOJEGCPCOLO { static constexpr ::std::uintptr_t rva = 0xD126A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOJEGCPCOLO"; using Fn = Fn_KOJEGCPCOLO; };
    static ::PDDKPMPNFPG* KOJEGCPCOLO(::System::UInt32 a1, ::RPG::Client::ChimeraDuelItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_KOJEGCPCOLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDDKPMPNFPG* (*)(::System::UInt32, ::RPG::Client::ChimeraDuelItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_KOJEGCPCOLO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IONANLNGMBE = ::System::Boolean (*)(::JJKOHCPBGAL*, ::RPG::Client::IChimeraDuelSkillData**, const ::MethodInfo*);
    struct Hook_IONANLNGMBE { static constexpr ::std::uintptr_t rva = 0xD126780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IONANLNGMBE"; using Fn = Fn_IONANLNGMBE; };
    static ::System::Boolean IONANLNGMBE(::JJKOHCPBGAL* a1, ::RPG::Client::IChimeraDuelSkillData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_IONANLNGMBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JJKOHCPBGAL*, ::RPG::Client::IChimeraDuelSkillData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_IONANLNGMBE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALCDAFHLOFH = ::GDAACOIKPFC* (*)(::JJKOHCPBGAL*, const ::MethodInfo*);
    struct Hook_ALCDAFHLOFH { static constexpr ::std::uintptr_t rva = 0xD126970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALCDAFHLOFH"; using Fn = Fn_ALCDAFHLOFH; };
    static ::GDAACOIKPFC* ALCDAFHLOFH(::JJKOHCPBGAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_ALCDAFHLOFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDAACOIKPFC* (*)(::JJKOHCPBGAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_ALCDAFHLOFH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HHPBDKOOLLO = ::Il2CppObject* (*)(::JJKOHCPBGAL*, const ::MethodInfo*);
    struct Hook_HHPBDKOOLLO { static constexpr ::std::uintptr_t rva = 0xD126D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPBDKOOLLO"; using Fn = Fn_HHPBDKOOLLO; };
    static ::Il2CppObject* HHPBDKOOLLO(::JJKOHCPBGAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_HHPBDKOOLLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::JJKOHCPBGAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_HHPBDKOOLLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LIMGNIKGJJH = ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::JJKOHCPBGAL*, ::FNGKJFAMKLI*, const ::MethodInfo*);
    struct Hook_LIMGNIKGJJH { static constexpr ::std::uintptr_t rva = 0xD127000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIMGNIKGJJH"; using Fn = Fn_LIMGNIKGJJH; };
    static ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* LIMGNIKGJJH(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::JJKOHCPBGAL* a2, ::FNGKJFAMKLI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_LIMGNIKGJJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::JJKOHCPBGAL*, ::FNGKJFAMKLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_LIMGNIKGJJH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GMAMFLJOKIM = ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GMAMFLJOKIM { static constexpr ::std::uintptr_t rva = 0xD127A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMAMFLJOKIM"; using Fn = Fn_GMAMFLJOKIM; };
    static ::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* GMAMFLJOKIM(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_GMAMFLJOKIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewJumpTextEffect* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_GMAMFLJOKIM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GMAMFLJOKIM_2 = ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::FJJHCDGNDPD*, ::FNGKJFAMKLI*, const ::MethodInfo*);
    struct Hook_GMAMFLJOKIM_2 { static constexpr ::std::uintptr_t rva = 0xD127BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMAMFLJOKIM"; using Fn = Fn_GMAMFLJOKIM_2; };
    static ::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* GMAMFLJOKIM_2(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::FJJHCDGNDPD* a2, ::FNGKJFAMKLI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_GMAMFLJOKIM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewEffectBase* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::FJJHCDGNDPD*, ::FNGKJFAMKLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_GMAMFLJOKIM_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BGCCHLOGOGP = ::RPG::Client::Prop::ChimeraDuelShopViewMutationEffect* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BGCCHLOGOGP { static constexpr ::std::uintptr_t rva = 0xD127B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGCCHLOGOGP"; using Fn = Fn_BGCCHLOGOGP; };
    static ::RPG::Client::Prop::ChimeraDuelShopViewMutationEffect* BGCCHLOGOGP(::RPG::Client::ChimeraDuelGameSessionChimera* a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_BGCCHLOGOGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelShopViewMutationEffect* (*)(::RPG::Client::ChimeraDuelGameSessionChimera*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_BGCCHLOGOGP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD127DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD127FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDKPMPNFPG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDKPMPNFPG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDKPMPNFPG) == 0x20, "PDDKPMPNFPG size mismatch");
static_assert(offsetof(PDDKPMPNFPG, OJFECHILFHG) == 0x10, "PDDKPMPNFPG.OJFECHILFHG offset mismatch");
static_assert(offsetof(PDDKPMPNFPG, HFOFIODMFGB) == 0x18, "PDDKPMPNFPG.HFOFIODMFGB offset mismatch");
UNITYSDK_DIAG_POP
