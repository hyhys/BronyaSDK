#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NewIK.h"

#define RPG_CLIENT_FULLBODY_NEWLIMBIK_CTOR_OFFSET UNITYSDK_OFFSET(0xE39D710)
#define RPG_CLIENT_FULLBODY_NEWLIMBIK_HHKCHIOIDOF_OFFSET UNITYSDK_OFFSET(0xE39D550)
#define RPG_CLIENT_FULLBODY_NEWLIMBIK_KLBPCOKCBKF_OFFSET UNITYSDK_OFFSET(0xE39D5C0)
#define RPG_CLIENT_FULLBODY_NEWLIMBIK_GLBOCOILJCN_OFFSET UNITYSDK_OFFSET(0xE39D630)
#define RPG_CLIENT_FULLBODY_NEWLIMBIK_LNAHCNBGGIN_OFFSET UNITYSDK_OFFSET(0xE39D6A0)
#define RPG_CLIENT_FULLBODY_NEWLIMBIK_GETIKSOLVER_OFFSET UNITYSDK_OFFSET(0xE37B950)

namespace RPG::Client::FullBody {
namespace offsets {
struct NewLimbIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77665u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_solver = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39D710u;
    static constexpr ::std::uintptr_t kRva_HHKCHIOIDOF = 0xE39D550u;
    static constexpr int kSlot_HHKCHIOIDOF = 8;
    static constexpr ::std::uintptr_t kRva_KLBPCOKCBKF = 0xE39D5C0u;
    static constexpr int kSlot_KLBPCOKCBKF = 9;
    static constexpr ::std::uintptr_t kRva_GLBOCOILJCN = 0xE39D630u;
    static constexpr ::std::uintptr_t kRva_LNAHCNBGGIN = 0xE39D6A0u;
    static constexpr ::std::uintptr_t kRva_GetIKSolver = 0xE37B950u;
    static constexpr int kSlot_GetIKSolver = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewLimbIK_TypeDefinitionIndex = 77665u;
#pragma pack(push, 1)
class NewLimbIK : public ::RPG::Client::FullBody::NewIK {
public:
    ::RPG::Client::FullBody::IKSolverLimb* solver; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWLIMBIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWLIMBIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHKCHIOIDOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHKCHIOIDOF { static constexpr ::std::uintptr_t rva = 0xE39D550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HHKCHIOIDOF"; using Fn = Fn_HHKCHIOIDOF; };
    ::System::Void HHKCHIOIDOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWLIMBIK_HHKCHIOIDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWLIMBIK_HHKCHIOIDOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHKCHIOIDOF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KLBPCOKCBKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLBPCOKCBKF { static constexpr ::std::uintptr_t rva = 0xE39D5C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KLBPCOKCBKF"; using Fn = Fn_KLBPCOKCBKF; };
    ::System::Void KLBPCOKCBKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWLIMBIK_KLBPCOKCBKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWLIMBIK_KLBPCOKCBKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KLBPCOKCBKF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GLBOCOILJCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLBOCOILJCN { static constexpr ::std::uintptr_t rva = 0xE39D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBOCOILJCN"; using Fn = Fn_GLBOCOILJCN; };
    ::System::Void GLBOCOILJCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWLIMBIK_GLBOCOILJCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWLIMBIK_GLBOCOILJCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNAHCNBGGIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNAHCNBGGIN { static constexpr ::std::uintptr_t rva = 0xE39D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNAHCNBGGIN"; using Fn = Fn_LNAHCNBGGIN; };
    ::System::Void LNAHCNBGGIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWLIMBIK_LNAHCNBGGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWLIMBIK_LNAHCNBGGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIKSolver = ::RPG::Client::FullBody::IKSolver* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIKSolver { static constexpr ::std::uintptr_t rva = 0xE37B950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetIKSolver"; using Fn = Fn_GetIKSolver; };
    ::RPG::Client::FullBody::IKSolver* GetIKSolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWLIMBIK_GETIKSOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FullBody::IKSolver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWLIMBIK_GETIKSOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FullBody::IKSolver* CallVirtual_GetIKSolver() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FullBody::IKSolver*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewLimbIK) == 0x40, "NewLimbIK size mismatch");
static_assert(offsetof(NewLimbIK, solver) == 0x38, "NewLimbIK.solver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
