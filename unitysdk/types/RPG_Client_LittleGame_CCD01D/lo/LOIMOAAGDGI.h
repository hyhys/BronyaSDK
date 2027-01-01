#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCastState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceyDungeonSkillEffectType.h"

#define LOIMOAAGDGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E91B3A0)
#define LOIMOAAGDGI_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E91B360)
#define LOIMOAAGDGI_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E91B370)
#define LOIMOAAGDGI_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E91B380)
#define LOIMOAAGDGI_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E91B390)

namespace offsets {
struct LOIMOAAGDGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45295u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACPLEBEGIAP = 0x10u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_CJPKIFAKEBF = 0x20u;
    static constexpr ::std::size_t kField_LNOGOLLCKMJ = 0x24u;
    static constexpr ::std::size_t kField_BHAEGFDLCNO = 0x28u;
    static constexpr ::std::size_t kField_EGLHDAMOEMO = 0x2Cu;
    static constexpr ::std::size_t kField_m_OwnerEntityRuntimeID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_CKDBKFPHNJN = 0x34u;
    static constexpr ::std::size_t kField_LIJDHALKIAL = 0x38u;
    static constexpr ::std::size_t kField_EDBMEMELDJJ = 0x3Cu;
    static constexpr ::std::size_t kField_AKLDLFDNAMO = 0x40u;
    static constexpr ::std::size_t kField_DFELGCMONMN = 0x44u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x48u;
    static constexpr ::std::size_t kField_ICDCPJHHPMB = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E91B3A0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntityRuntimeID = 0x1E91B360u;
    static constexpr int kSlot_get_OwnerEntityRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntityRuntimeID = 0x1E91B370u;
    static constexpr int kSlot_set_OwnerEntityRuntimeID = 5;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1E91B380u;
    static constexpr int kSlot_get_Context = 6;
    static constexpr ::std::uintptr_t kRva_set_Context = 0x1E91B390u;
    static constexpr int kSlot_set_Context = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOIMOAAGDGI_TypeDefinitionIndex = 45295u;
#pragma pack(push, 1)
class LOIMOAAGDGI : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ACPLEBEGIAP; // 0x10
    ::Entitas::IContext* m_Context_k_u_BackingField; // 0x18
    ::System::Boolean CJPKIFAKEBF; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 LNOGOLLCKMJ; // 0x24
    ::RPG::GameCore::DiceyDungeonSkillEffectType BHAEGFDLCNO; // 0x28
    ::System::UInt32 EGLHDAMOEMO; // 0x2C
    ::System::Int32 m_OwnerEntityRuntimeID_k_u_BackingField; // 0x30
    ::System::Int32 CKDBKFPHNJN; // 0x34
    ::System::UInt32 LIJDHALKIAL; // 0x38
    ::System::Int32 EDBMEMELDJJ; // 0x3C
    ::System::Int32 AKLDLFDNAMO; // 0x40
    ::System::Int32 DFELGCMONMN; // 0x44
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCastState MEPFOEEGBEA; // 0x48
    ::System::Int32 ICDCPJHHPMB; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E91B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIMOAAGDGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIMOAAGDGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEntityRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1E91B360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerEntityRuntimeID"; using Fn = Fn_get_OwnerEntityRuntimeID; };
    ::System::Int32 get_OwnerEntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIMOAAGDGI_GET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIMOAAGDGI_GET_OWNERENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OwnerEntityRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerEntityRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1E91B370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OwnerEntityRuntimeID"; using Fn = Fn_set_OwnerEntityRuntimeID; };
    ::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIMOAAGDGI_SET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIMOAAGDGI_SET_OWNERENTITYRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerEntityRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Context = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1E91B380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::Entitas::IContext* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIMOAAGDGI_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIMOAAGDGI_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IContext* CallVirtual_get_Context() {
        return ::unitysdk::invoke_virtual<::Entitas::IContext*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0x1E91B390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOIMOAAGDGI_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOIMOAAGDGI_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Context(::Entitas::IContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOIMOAAGDGI) == 0x50, "LOIMOAAGDGI size mismatch");
static_assert(offsetof(LOIMOAAGDGI, ACPLEBEGIAP) == 0x10, "LOIMOAAGDGI.ACPLEBEGIAP offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, m_Context_k_u_BackingField) == 0x18, "LOIMOAAGDGI.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, CJPKIFAKEBF) == 0x20, "LOIMOAAGDGI.CJPKIFAKEBF offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, LNOGOLLCKMJ) == 0x24, "LOIMOAAGDGI.LNOGOLLCKMJ offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, BHAEGFDLCNO) == 0x28, "LOIMOAAGDGI.BHAEGFDLCNO offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, EGLHDAMOEMO) == 0x2C, "LOIMOAAGDGI.EGLHDAMOEMO offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, m_OwnerEntityRuntimeID_k_u_BackingField) == 0x30, "LOIMOAAGDGI.m_OwnerEntityRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, CKDBKFPHNJN) == 0x34, "LOIMOAAGDGI.CKDBKFPHNJN offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, LIJDHALKIAL) == 0x38, "LOIMOAAGDGI.LIJDHALKIAL offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, EDBMEMELDJJ) == 0x3C, "LOIMOAAGDGI.EDBMEMELDJJ offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, AKLDLFDNAMO) == 0x40, "LOIMOAAGDGI.AKLDLFDNAMO offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, DFELGCMONMN) == 0x44, "LOIMOAAGDGI.DFELGCMONMN offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, MEPFOEEGBEA) == 0x48, "LOIMOAAGDGI.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(LOIMOAAGDGI, ICDCPJHHPMB) == 0x4C, "LOIMOAAGDGI.ICDCPJHHPMB offset mismatch");
UNITYSDK_DIAG_POP
