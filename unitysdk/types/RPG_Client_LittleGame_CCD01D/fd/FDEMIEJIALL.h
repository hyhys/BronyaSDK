#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonSkillCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/kl/KLLJMEIOCEA.h"

#define FDEMIEJIALL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA9A6F0)
#define FDEMIEJIALL_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA9A6B0)
#define FDEMIEJIALL_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EA9A6C0)
#define FDEMIEJIALL_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA9A6D0)
#define FDEMIEJIALL_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EA9A6E0)

namespace offsets {
struct FDEMIEJIALL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45305u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLOGCNAHMMM = 0x10u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OFLMIGOHDDF = 0x20u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x24u;
    static constexpr ::std::size_t kField_PADFFAGIPFB = 0x28u;
    static constexpr ::std::size_t kField_MBGFJAMIEJJ = 0x2Cu;
    static constexpr ::std::size_t kField_KIKGFIBFJJK = 0x30u;
    static constexpr ::std::size_t kField_EGLHDAMOEMO = 0x34u;
    static constexpr ::std::size_t kField_NCFPEFGEEEA = 0x38u;
    static constexpr ::std::size_t kField_GLGKKMEIEPH = 0x3Cu;
    static constexpr ::std::size_t kField_DCBNNCOLMCA = 0x40u;
    static constexpr ::std::size_t kField_OHJDGKNBJBA = 0x44u;
    static constexpr ::std::size_t kField_m_OwnerEntityRuntimeID_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA9A6F0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntityRuntimeID = 0x1EA9A6B0u;
    static constexpr int kSlot_get_OwnerEntityRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntityRuntimeID = 0x1EA9A6C0u;
    static constexpr int kSlot_set_OwnerEntityRuntimeID = 5;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1EA9A6D0u;
    static constexpr int kSlot_get_Context = 6;
    static constexpr ::std::uintptr_t kRva_set_Context = 0x1EA9A6E0u;
    static constexpr int kSlot_set_Context = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDEMIEJIALL_TypeDefinitionIndex = 45305u;
#pragma pack(push, 1)
class FDEMIEJIALL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* MLOGCNAHMMM; // 0x10
    ::Entitas::IContext* m_Context_k_u_BackingField; // 0x18
    ::System::UInt32 OFLMIGOHDDF; // 0x20
    ::System::UInt32 BOKJJKFCFME; // 0x24
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory PADFFAGIPFB; // 0x28
    ::System::UInt32 MBGFJAMIEJJ; // 0x2C
    ::System::Int32 KIKGFIBFJJK; // 0x30
    ::System::UInt32 EGLHDAMOEMO; // 0x34
    ::System::Int32 NCFPEFGEEEA; // 0x38
    ::KLLJMEIOCEA GLGKKMEIEPH; // 0x3C
    ::System::UInt32 DCBNNCOLMCA; // 0x40
    ::System::UInt32 OHJDGKNBJBA; // 0x44
    ::System::Int32 m_OwnerEntityRuntimeID_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA9A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDEMIEJIALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDEMIEJIALL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEntityRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1EA9A6B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerEntityRuntimeID"; using Fn = Fn_get_OwnerEntityRuntimeID; };
    ::System::Int32 get_OwnerEntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDEMIEJIALL_GET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDEMIEJIALL_GET_OWNERENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OwnerEntityRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerEntityRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1EA9A6C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OwnerEntityRuntimeID"; using Fn = Fn_set_OwnerEntityRuntimeID; };
    ::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDEMIEJIALL_SET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDEMIEJIALL_SET_OWNERENTITYRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerEntityRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Context = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1EA9A6D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::Entitas::IContext* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDEMIEJIALL_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDEMIEJIALL_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IContext* CallVirtual_get_Context() {
        return ::unitysdk::invoke_virtual<::Entitas::IContext*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0x1EA9A6E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDEMIEJIALL_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDEMIEJIALL_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Context(::Entitas::IContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDEMIEJIALL) == 0x50, "FDEMIEJIALL size mismatch");
static_assert(offsetof(FDEMIEJIALL, MLOGCNAHMMM) == 0x10, "FDEMIEJIALL.MLOGCNAHMMM offset mismatch");
static_assert(offsetof(FDEMIEJIALL, m_Context_k_u_BackingField) == 0x18, "FDEMIEJIALL.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(FDEMIEJIALL, OFLMIGOHDDF) == 0x20, "FDEMIEJIALL.OFLMIGOHDDF offset mismatch");
static_assert(offsetof(FDEMIEJIALL, BOKJJKFCFME) == 0x24, "FDEMIEJIALL.BOKJJKFCFME offset mismatch");
static_assert(offsetof(FDEMIEJIALL, PADFFAGIPFB) == 0x28, "FDEMIEJIALL.PADFFAGIPFB offset mismatch");
static_assert(offsetof(FDEMIEJIALL, MBGFJAMIEJJ) == 0x2C, "FDEMIEJIALL.MBGFJAMIEJJ offset mismatch");
static_assert(offsetof(FDEMIEJIALL, KIKGFIBFJJK) == 0x30, "FDEMIEJIALL.KIKGFIBFJJK offset mismatch");
static_assert(offsetof(FDEMIEJIALL, EGLHDAMOEMO) == 0x34, "FDEMIEJIALL.EGLHDAMOEMO offset mismatch");
static_assert(offsetof(FDEMIEJIALL, NCFPEFGEEEA) == 0x38, "FDEMIEJIALL.NCFPEFGEEEA offset mismatch");
static_assert(offsetof(FDEMIEJIALL, GLGKKMEIEPH) == 0x3C, "FDEMIEJIALL.GLGKKMEIEPH offset mismatch");
static_assert(offsetof(FDEMIEJIALL, DCBNNCOLMCA) == 0x40, "FDEMIEJIALL.DCBNNCOLMCA offset mismatch");
static_assert(offsetof(FDEMIEJIALL, OHJDGKNBJBA) == 0x44, "FDEMIEJIALL.OHJDGKNBJBA offset mismatch");
static_assert(offsetof(FDEMIEJIALL, m_OwnerEntityRuntimeID_k_u_BackingField) == 0x48, "FDEMIEJIALL.m_OwnerEntityRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
