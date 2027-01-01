#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define BFAFDCJCAEC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF06C20)
#define BFAFDCJCAEC_CENKACFPMME_OFFSET UNITYSDK_OFFSET(0xBF06CF0)
#define BFAFDCJCAEC_KNJMMNOGPJI_OFFSET UNITYSDK_OFFSET(0xBF06E10)
#define BFAFDCJCAEC_JKCLDPCCCEF_OFFSET UNITYSDK_OFFSET(0xBF07160)
#define BFAFDCJCAEC_MBGGONOMMOO_OFFSET UNITYSDK_OFFSET(0xBF072B0)
#define BFAFDCJCAEC_DBEMJAFPFEK_OFFSET UNITYSDK_OFFSET(0xBF075A0)
#define BFAFDCJCAEC_BJDIFDMKIJI_OFFSET UNITYSDK_OFFSET(0xBF07740)
#define BFAFDCJCAEC_DKEOANECPPK_OFFSET UNITYSDK_OFFSET(0xBF079D0)
#define BFAFDCJCAEC_GOCGGDOHKOE_OFFSET UNITYSDK_OFFSET(0xBF07AA0)
#define BFAFDCJCAEC_SENDGETRELICPRESETPLAN_B_1_0_OFFSET UNITYSDK_OFFSET(0xBF07B80)
#define BFAFDCJCAEC_SENDADDRELICPRESETPLAN_B_2_0_OFFSET UNITYSDK_OFFSET(0xBF07C50)

namespace offsets {
struct BFAFDCJCAEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70015u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF06C20u;
    static constexpr ::std::uintptr_t kRva_CENKACFPMME = 0xBF06CF0u;
    static constexpr ::std::uintptr_t kRva_KNJMMNOGPJI = 0xBF06E10u;
    static constexpr ::std::uintptr_t kRva_JKCLDPCCCEF = 0xBF07160u;
    static constexpr ::std::uintptr_t kRva_MBGGONOMMOO = 0xBF072B0u;
    static constexpr ::std::uintptr_t kRva_DBEMJAFPFEK = 0xBF075A0u;
    static constexpr ::std::uintptr_t kRva_BJDIFDMKIJI = 0xBF07740u;
    static constexpr ::std::uintptr_t kRva_DKEOANECPPK = 0xBF079D0u;
    static constexpr ::std::uintptr_t kRva_GOCGGDOHKOE = 0xBF07AA0u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRelicPresetPlan_b_u_1_0 = 0xBF07B80u;
    static constexpr ::std::uintptr_t kRva_m_SendAddRelicPresetPlan_b_u_2_0 = 0xBF07C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFAFDCJCAEC_TypeDefinitionIndex = 70015u;
#pragma pack(push, 1)
class BFAFDCJCAEC : public ::BHPMNMMGLHI {
public:
    using u_u_c_u_DisplayClass3_0 = ::BFAFDCJCAEC__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::BFAFDCJCAEC__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::BFAFDCJCAEC__u_u_c_u_DisplayClass5_0;
    ::RPG::Client::RelicPresetModel* JOKBAPFCJFM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RelicPresetModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF06C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RelicPresetModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicPresetModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CENKACFPMME = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CENKACFPMME { static constexpr ::std::uintptr_t rva = 0xBF06CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CENKACFPMME"; using Fn = Fn_CENKACFPMME; };
    ::Il2CppObject* CENKACFPMME(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_CENKACFPMME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_CENKACFPMME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNJMMNOGPJI = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::String*, ::FDJKLJGDCID, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_KNJMMNOGPJI { static constexpr ::std::uintptr_t rva = 0xBF06E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJMMNOGPJI"; using Fn = Fn_KNJMMNOGPJI; };
    ::Il2CppObject* KNJMMNOGPJI(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::String* a3, ::FDJKLJGDCID a4, ::HNBGMOIHOAN a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_KNJMMNOGPJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::String*, ::FDJKLJGDCID, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_KNJMMNOGPJI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JKCLDPCCCEF = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JKCLDPCCCEF { static constexpr ::std::uintptr_t rva = 0xBF07160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCLDPCCCEF"; using Fn = Fn_JKCLDPCCCEF; };
    ::Il2CppObject* JKCLDPCCCEF(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_JKCLDPCCCEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_JKCLDPCCCEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MBGGONOMMOO = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::FDJKLJGDCID, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_MBGGONOMMOO { static constexpr ::std::uintptr_t rva = 0xBF072B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBGGONOMMOO"; using Fn = Fn_MBGGONOMMOO; };
    ::Il2CppObject* MBGGONOMMOO(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, ::FDJKLJGDCID a4, ::HNBGMOIHOAN a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_MBGGONOMMOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::FDJKLJGDCID, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_MBGGONOMMOO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DBEMJAFPFEK = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_DBEMJAFPFEK { static constexpr ::std::uintptr_t rva = 0xBF075A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBEMJAFPFEK"; using Fn = Fn_DBEMJAFPFEK; };
    ::Il2CppObject* DBEMJAFPFEK(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_DBEMJAFPFEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_DBEMJAFPFEK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BJDIFDMKIJI = ::System::Void (*)(void*, ::System::UInt32, ::OIKGKBHIILL*, const ::MethodInfo*);
    struct Hook_BJDIFDMKIJI { static constexpr ::std::uintptr_t rva = 0xBF07740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJDIFDMKIJI"; using Fn = Fn_BJDIFDMKIJI; };
    ::System::Void BJDIFDMKIJI(::System::UInt32 a1, ::OIKGKBHIILL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_BJDIFDMKIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::OIKGKBHIILL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_BJDIFDMKIJI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKEOANECPPK = ::System::Void (*)(void*, ::System::UInt16, ::EGGOCLKIAME*, const ::MethodInfo*);
    struct Hook_DKEOANECPPK { static constexpr ::std::uintptr_t rva = 0xBF079D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKEOANECPPK"; using Fn = Fn_DKEOANECPPK; };
    ::System::Void DKEOANECPPK(::System::UInt16 a1, ::EGGOCLKIAME* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_DKEOANECPPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::EGGOCLKIAME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_DKEOANECPPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOCGGDOHKOE = ::System::Void (*)(void*, ::System::UInt16, ::EJILGJGLKIO*, const ::MethodInfo*);
    struct Hook_GOCGGDOHKOE { static constexpr ::std::uintptr_t rva = 0xBF07AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOCGGDOHKOE"; using Fn = Fn_GOCGGDOHKOE; };
    ::System::Void GOCGGDOHKOE(::System::UInt16 a1, ::EJILGJGLKIO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_GOCGGDOHKOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::EJILGJGLKIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_GOCGGDOHKOE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendGetRelicPresetPlan_b_u_1_0 = ::JLHEBEDKIPC* (*)(void*, ::JLHEBEDKIPC*, const ::MethodInfo*);
    struct Hook_m_SendGetRelicPresetPlan_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xBF07B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRelicPresetPlan>b__1_0"; using Fn = Fn_m_SendGetRelicPresetPlan_b_u_1_0; };
    ::JLHEBEDKIPC* m_SendGetRelicPresetPlan_b_u_1_0(::JLHEBEDKIPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_SENDGETRELICPRESETPLAN_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLHEBEDKIPC* (*)(void*, ::JLHEBEDKIPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_SENDGETRELICPRESETPLAN_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendAddRelicPresetPlan_b_u_2_0 = ::MLANPONCIIC* (*)(void*, ::MLANPONCIIC*, const ::MethodInfo*);
    struct Hook_m_SendAddRelicPresetPlan_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xBF07C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendAddRelicPresetPlan>b__2_0"; using Fn = Fn_m_SendAddRelicPresetPlan_b_u_2_0; };
    ::MLANPONCIIC* m_SendAddRelicPresetPlan_b_u_2_0(::MLANPONCIIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFAFDCJCAEC_SENDADDRELICPRESETPLAN_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLANPONCIIC* (*)(void*, ::MLANPONCIIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFAFDCJCAEC_SENDADDRELICPRESETPLAN_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFAFDCJCAEC) == 0x28, "BFAFDCJCAEC size mismatch");
static_assert(offsetof(BFAFDCJCAEC, JOKBAPFCJFM) == 0x20, "BFAFDCJCAEC.JOKBAPFCJFM offset mismatch");
UNITYSDK_DIAG_POP
