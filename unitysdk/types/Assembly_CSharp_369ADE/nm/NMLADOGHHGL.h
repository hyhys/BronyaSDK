#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"

#define NMLADOGHHGL_CTOR_OFFSET UNITYSDK_OFFSET(0xCD26E80)
#define NMLADOGHHGL_GET_VALIDCHECKER_OFFSET UNITYSDK_OFFSET(0xCD26E60)
#define NMLADOGHHGL_SET_VALIDCHECKER_OFFSET UNITYSDK_OFFSET(0xCD26E70)
#define NMLADOGHHGL_CLEAR_OFFSET UNITYSDK_OFFSET(0xCD26FB0)
#define NMLADOGHHGL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCD271C0)
#define NMLADOGHHGL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCD275C0)
#define NMLADOGHHGL_BJHBKFHPFLN_OFFSET UNITYSDK_OFFSET(0xCD276B0)
#define NMLADOGHHGL_EPOLDGPEFPO_OFFSET UNITYSDK_OFFSET(0xCD27710)
#define NMLADOGHHGL_ODMPOFLDMNI_OFFSET UNITYSDK_OFFSET(0xCD27410)
#define NMLADOGHHGL_OFGFCCPIOAJ_OFFSET UNITYSDK_OFFSET(0xCD277C0)

namespace offsets {
struct NMLADOGHHGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60178u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ValidChecker_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_MJBFIAAOMEM = 0x18u;
    static constexpr ::std::size_t kField_JMAMNFPCOJH = 0x20u;
    static constexpr ::std::size_t kField_JEOADHBDKMO = 0x28u;
    static constexpr ::std::size_t kField_ECNKLKGHOEE = 0x30u;
    static constexpr ::std::size_t kField_OFPPCHFNLGH = 0x38u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x40u;
    static constexpr ::std::size_t kField_NDDPHDAIEJI = 0x44u;
    static constexpr ::std::size_t kField_HFFEAICCHAC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD26E80u;
    static constexpr ::std::uintptr_t kRva_get_ValidChecker = 0xCD26E60u;
    static constexpr ::std::uintptr_t kRva_set_ValidChecker = 0xCD26E70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCD26FB0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCD271C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCD275C0u;
    static constexpr ::std::uintptr_t kRva_BJHBKFHPFLN = 0xCD276B0u;
    static constexpr ::std::uintptr_t kRva_EPOLDGPEFPO = 0xCD27710u;
    static constexpr ::std::uintptr_t kRva_ODMPOFLDMNI = 0xCD27410u;
    static constexpr ::std::uintptr_t kRva_OFGFCCPIOAJ = 0xCD277C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMLADOGHHGL_TypeDefinitionIndex = 60178u;
#pragma pack(push, 1)
class NMLADOGHHGL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ValidChecker_k_u_BackingField; // 0x10
    ::Il2CppObject* MJBFIAAOMEM; // 0x18
    ::System::String* JMAMNFPCOJH; // 0x20
    ::RPG::GameCore::GameWorld* JEOADHBDKMO; // 0x28
    ::Il2CppObject* ECNKLKGHOEE; // 0x30
    ::Il2CppObject* OFPPCHFNLGH; // 0x38
    ::System::Int32 GMDBHJKEAEI; // 0x40
    ::System::Single NDDPHDAIEJI; // 0x44
    ::RPG::GameCore::EntityTypeMask HFFEAICCHAC; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD26E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValidChecker = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidChecker { static constexpr ::std::uintptr_t rva = 0xCD26E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValidChecker"; using Fn = Fn_get_ValidChecker; };
    ::Il2CppObject* get_ValidChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_GET_VALIDCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_GET_VALIDCHECKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValidChecker = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ValidChecker { static constexpr ::std::uintptr_t rva = 0xCD26E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValidChecker"; using Fn = Fn_set_ValidChecker; };
    ::System::Void set_ValidChecker(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_SET_VALIDCHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_SET_VALIDCHECKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCD26FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::String*, ::System::Int32, ::RPG::GameCore::EntityTypeMask, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCD271C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameWorld* a1, ::System::String* a2, ::System::Int32 a3, ::RPG::GameCore::EntityTypeMask a4, ::Il2CppList<::RPG::GameCore::GameEntity*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, ::System::String*, ::System::Int32, ::RPG::GameCore::EntityTypeMask, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCD275C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJHBKFHPFLN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJHBKFHPFLN { static constexpr ::std::uintptr_t rva = 0xCD276B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHBKFHPFLN"; using Fn = Fn_BJHBKFHPFLN; };
    ::System::Boolean BJHBKFHPFLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_BJHBKFHPFLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_BJHBKFHPFLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPOLDGPEFPO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EPOLDGPEFPO { static constexpr ::std::uintptr_t rva = 0xCD27710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPOLDGPEFPO"; using Fn = Fn_EPOLDGPEFPO; };
    ::System::Void EPOLDGPEFPO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_EPOLDGPEFPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_EPOLDGPEFPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODMPOFLDMNI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ODMPOFLDMNI { static constexpr ::std::uintptr_t rva = 0xCD27410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMPOFLDMNI"; using Fn = Fn_ODMPOFLDMNI; };
    ::System::Void ODMPOFLDMNI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_ODMPOFLDMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_ODMPOFLDMNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFGFCCPIOAJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OFGFCCPIOAJ { static constexpr ::std::uintptr_t rva = 0xCD277C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGFCCPIOAJ"; using Fn = Fn_OFGFCCPIOAJ; };
    ::System::Void OFGFCCPIOAJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLADOGHHGL_OFGFCCPIOAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLADOGHHGL_OFGFCCPIOAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMLADOGHHGL) == 0x50, "NMLADOGHHGL size mismatch");
static_assert(offsetof(NMLADOGHHGL, m_ValidChecker_k_u_BackingField) == 0x10, "NMLADOGHHGL.m_ValidChecker_k_u_BackingField offset mismatch");
static_assert(offsetof(NMLADOGHHGL, MJBFIAAOMEM) == 0x18, "NMLADOGHHGL.MJBFIAAOMEM offset mismatch");
static_assert(offsetof(NMLADOGHHGL, JMAMNFPCOJH) == 0x20, "NMLADOGHHGL.JMAMNFPCOJH offset mismatch");
static_assert(offsetof(NMLADOGHHGL, JEOADHBDKMO) == 0x28, "NMLADOGHHGL.JEOADHBDKMO offset mismatch");
static_assert(offsetof(NMLADOGHHGL, ECNKLKGHOEE) == 0x30, "NMLADOGHHGL.ECNKLKGHOEE offset mismatch");
static_assert(offsetof(NMLADOGHHGL, OFPPCHFNLGH) == 0x38, "NMLADOGHHGL.OFPPCHFNLGH offset mismatch");
static_assert(offsetof(NMLADOGHHGL, GMDBHJKEAEI) == 0x40, "NMLADOGHHGL.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(NMLADOGHHGL, NDDPHDAIEJI) == 0x44, "NMLADOGHHGL.NDDPHDAIEJI offset mismatch");
static_assert(offsetof(NMLADOGHHGL, HFFEAICCHAC) == 0x48, "NMLADOGHHGL.HFFEAICCHAC offset mismatch");
UNITYSDK_DIAG_POP
