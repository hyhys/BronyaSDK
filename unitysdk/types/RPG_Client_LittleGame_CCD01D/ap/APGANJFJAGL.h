#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonSkillHitEffectType.h"

#define APGANJFJAGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E876110)
#define APGANJFJAGL_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E8760D0)
#define APGANJFJAGL_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E8760E0)
#define APGANJFJAGL_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E8760F0)
#define APGANJFJAGL_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E876100)

namespace offsets {
struct APGANJFJAGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45315u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_LNJMHAENOAL = 0x18u;
    static constexpr ::std::size_t kField_JPOKEDBAKLN = 0x1Cu;
    static constexpr ::std::size_t kField_FFPKIBDAGGB = 0x20u;
    static constexpr ::std::size_t kField_FGMKABMEHNF = 0x24u;
    static constexpr ::std::size_t kField_MHOGHHMNFFO = 0x28u;
    static constexpr ::std::size_t kField_CKDBKFPHNJN = 0x2Cu;
    static constexpr ::std::size_t kField_EDBMEMELDJJ = 0x30u;
    static constexpr ::std::size_t kField_DLMINHHKKMK = 0x34u;
    static constexpr ::std::size_t kField_ELGMGKGMCCM = 0x38u;
    static constexpr ::std::size_t kField_GHHJMAHDGFI = 0x3Cu;
    static constexpr ::std::size_t kField_GDKLMNLNBLE = 0x40u;
    static constexpr ::std::size_t kField_m_OwnerEntityRuntimeID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_EBPPLDMFKIM = 0x48u;
    static constexpr ::std::size_t kField_KAPFPAKBGOK = 0x4Cu;
    static constexpr ::std::size_t kField_KOAFIFAHPNN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E876110u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntityRuntimeID = 0x1E8760D0u;
    static constexpr int kSlot_get_OwnerEntityRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntityRuntimeID = 0x1E8760E0u;
    static constexpr int kSlot_set_OwnerEntityRuntimeID = 5;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1E8760F0u;
    static constexpr int kSlot_get_Context = 6;
    static constexpr ::std::uintptr_t kRva_set_Context = 0x1E876100u;
    static constexpr int kSlot_set_Context = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APGANJFJAGL_TypeDefinitionIndex = 45315u;
#pragma pack(push, 1)
class APGANJFJAGL : public ::Il2CppObject {
public:
    ::Entitas::IContext* m_Context_k_u_BackingField; // 0x10
    ::System::Int32 LNJMHAENOAL; // 0x18
    ::System::UInt32 JPOKEDBAKLN; // 0x1C
    ::System::Int32 FFPKIBDAGGB; // 0x20
    ::System::UInt32 FGMKABMEHNF; // 0x24
    ::System::UInt32 MHOGHHMNFFO; // 0x28
    ::System::Int32 CKDBKFPHNJN; // 0x2C
    ::System::Int32 EDBMEMELDJJ; // 0x30
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillHitEffectType DLMINHHKKMK; // 0x34
    ::System::Int32 ELGMGKGMCCM; // 0x38
    ::System::Int32 GHHJMAHDGFI; // 0x3C
    ::System::UInt32 GDKLMNLNBLE; // 0x40
    ::System::Int32 m_OwnerEntityRuntimeID_k_u_BackingField; // 0x44
    ::System::Boolean EBPPLDMFKIM; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 KAPFPAKBGOK; // 0x4C
    ::System::UInt32 KOAFIFAHPNN; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E876110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGANJFJAGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGANJFJAGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEntityRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1E8760D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerEntityRuntimeID"; using Fn = Fn_get_OwnerEntityRuntimeID; };
    ::System::Int32 get_OwnerEntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGANJFJAGL_GET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGANJFJAGL_GET_OWNERENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OwnerEntityRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerEntityRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OwnerEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0x1E8760E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OwnerEntityRuntimeID"; using Fn = Fn_set_OwnerEntityRuntimeID; };
    ::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGANJFJAGL_SET_OWNERENTITYRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGANJFJAGL_SET_OWNERENTITYRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerEntityRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Context = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1E8760F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::Entitas::IContext* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGANJFJAGL_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGANJFJAGL_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IContext* CallVirtual_get_Context() {
        return ::unitysdk::invoke_virtual<::Entitas::IContext*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0x1E876100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APGANJFJAGL_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APGANJFJAGL_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Context(::Entitas::IContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APGANJFJAGL) == 0x58, "APGANJFJAGL size mismatch");
static_assert(offsetof(APGANJFJAGL, m_Context_k_u_BackingField) == 0x10, "APGANJFJAGL.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(APGANJFJAGL, LNJMHAENOAL) == 0x18, "APGANJFJAGL.LNJMHAENOAL offset mismatch");
static_assert(offsetof(APGANJFJAGL, JPOKEDBAKLN) == 0x1C, "APGANJFJAGL.JPOKEDBAKLN offset mismatch");
static_assert(offsetof(APGANJFJAGL, FFPKIBDAGGB) == 0x20, "APGANJFJAGL.FFPKIBDAGGB offset mismatch");
static_assert(offsetof(APGANJFJAGL, FGMKABMEHNF) == 0x24, "APGANJFJAGL.FGMKABMEHNF offset mismatch");
static_assert(offsetof(APGANJFJAGL, MHOGHHMNFFO) == 0x28, "APGANJFJAGL.MHOGHHMNFFO offset mismatch");
static_assert(offsetof(APGANJFJAGL, CKDBKFPHNJN) == 0x2C, "APGANJFJAGL.CKDBKFPHNJN offset mismatch");
static_assert(offsetof(APGANJFJAGL, EDBMEMELDJJ) == 0x30, "APGANJFJAGL.EDBMEMELDJJ offset mismatch");
static_assert(offsetof(APGANJFJAGL, DLMINHHKKMK) == 0x34, "APGANJFJAGL.DLMINHHKKMK offset mismatch");
static_assert(offsetof(APGANJFJAGL, ELGMGKGMCCM) == 0x38, "APGANJFJAGL.ELGMGKGMCCM offset mismatch");
static_assert(offsetof(APGANJFJAGL, GHHJMAHDGFI) == 0x3C, "APGANJFJAGL.GHHJMAHDGFI offset mismatch");
static_assert(offsetof(APGANJFJAGL, GDKLMNLNBLE) == 0x40, "APGANJFJAGL.GDKLMNLNBLE offset mismatch");
static_assert(offsetof(APGANJFJAGL, m_OwnerEntityRuntimeID_k_u_BackingField) == 0x44, "APGANJFJAGL.m_OwnerEntityRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(APGANJFJAGL, EBPPLDMFKIM) == 0x48, "APGANJFJAGL.EBPPLDMFKIM offset mismatch");
static_assert(offsetof(APGANJFJAGL, KAPFPAKBGOK) == 0x4C, "APGANJFJAGL.KAPFPAKBGOK offset mismatch");
static_assert(offsetof(APGANJFJAGL, KOAFIFAHPNN) == 0x50, "APGANJFJAGL.KOAFIFAHPNN offset mismatch");
UNITYSDK_DIAG_POP
