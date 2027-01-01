#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKSOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0xE38F8A0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xE38EBD0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE38ECA0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE38EED0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_KNGOFODFFBG_OFFSET UNITYSDK_OFFSET(0xE38EFD0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_DPECFDGDKIE_OFFSET UNITYSDK_OFFSET(0xE38F030)
#define RPG_CLIENT_FULLBODY_IKSOLVER_MEENBCMEFNO_OFFSET UNITYSDK_OFFSET(0xE38F090)
#define RPG_CLIENT_FULLBODY_IKSOLVER_BNDOBOBGANK_OFFSET UNITYSDK_OFFSET(0xE38F0E0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_KBOJFONKFKN_OFFSET UNITYSDK_OFFSET(0xE38F160)
#define RPG_CLIENT_FULLBODY_IKSOLVER_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE38F1A0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_SET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE38F1B0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_LFKJJELMNPK_OFFSET UNITYSDK_OFFSET(0xE38F1C0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_PJOJCKLJHBG_OFFSET UNITYSDK_OFFSET(0xE38F210)
#define RPG_CLIENT_FULLBODY_IKSOLVER_LPAPNCCPOCH_OFFSET UNITYSDK_OFFSET(0xE38F330)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77647u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_executedInEditor = 0x10u;
    static constexpr ::std::size_t kField_IKPosition = 0x14u;
    static constexpr ::std::size_t kField_IKPositionWeight = 0x20u;
    static constexpr ::std::size_t kField__initiated_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_OnPreInitiate = 0x28u;
    static constexpr ::std::size_t kField_OnPostInitiate = 0x30u;
    static constexpr ::std::size_t kField_OnPreUpdate = 0x38u;
    static constexpr ::std::size_t kField_OnPostUpdate = 0x40u;
    static constexpr ::std::size_t kField_firstInitiation = 0x48u;
    static constexpr ::std::size_t kField_root = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE38F8A0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xE38EBD0u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE38ECA0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE38EED0u;
    static constexpr ::std::uintptr_t kRva_KNGOFODFFBG = 0xE38EFD0u;
    static constexpr int kSlot_KNGOFODFFBG = 5;
    static constexpr ::std::uintptr_t kRva_DPECFDGDKIE = 0xE38F030u;
    static constexpr ::std::uintptr_t kRva_MEENBCMEFNO = 0xE38F090u;
    static constexpr ::std::uintptr_t kRva_BNDOBOBGANK = 0xE38F0E0u;
    static constexpr ::std::uintptr_t kRva_KBOJFONKFKN = 0xE38F160u;
    static constexpr ::std::uintptr_t kRva_get_initiated = 0xE38F1A0u;
    static constexpr ::std::uintptr_t kRva_set_initiated = 0xE38F1B0u;
    static constexpr ::std::uintptr_t kRva_LFKJJELMNPK = 0xE38F1C0u;
    static constexpr ::std::uintptr_t kRva_PJOJCKLJHBG = 0xE38F210u;
    static constexpr ::std::uintptr_t kRva_LPAPNCCPOCH = 0xE38F330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolver_TypeDefinitionIndex = 77647u;
#pragma pack(push, 1)
class IKSolver : public ::Il2CppObject {
public:
    using Point = ::RPG::Client::FullBody::IKSolver__Point;
    using Bone = ::RPG::Client::FullBody::IKSolver__Bone;
    using Node = ::RPG::Client::FullBody::IKSolver__Node;
    using GENEMKKJMHE = ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE;
    using MGKFICHLOIH = ::RPG::Client::FullBody::IKSolver__MGKFICHLOIH;
    ::System::Boolean executedInEditor; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Vector3 IKPosition; // 0x14
    ::System::Single IKPositionWeight; // 0x20
    ::System::Boolean _initiated_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnPreInitiate; // 0x28
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnPostInitiate; // 0x30
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnPreUpdate; // 0x38
    ::RPG::Client::FullBody::IKSolver__GENEMKKJMHE* OnPostUpdate; // 0x40
    ::System::Boolean firstInitiation; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::UnityEngine::Transform* root; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE38F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xE38EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE38ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE38EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNGOFODFFBG = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_KNGOFODFFBG { static constexpr ::std::uintptr_t rva = 0xE38EFD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KNGOFODFFBG"; using Fn = Fn_KNGOFODFFBG; };
    ::UnityEngine::Vector3 KNGOFODFFBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_KNGOFODFFBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_KNGOFODFFBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_KNGOFODFFBG() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DPECFDGDKIE = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DPECFDGDKIE { static constexpr ::std::uintptr_t rva = 0xE38F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPECFDGDKIE"; using Fn = Fn_DPECFDGDKIE; };
    ::System::Void DPECFDGDKIE(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_DPECFDGDKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_DPECFDGDKIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEENBCMEFNO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MEENBCMEFNO { static constexpr ::std::uintptr_t rva = 0xE38F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEENBCMEFNO"; using Fn = Fn_MEENBCMEFNO; };
    ::System::Single MEENBCMEFNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_MEENBCMEFNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_MEENBCMEFNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNDOBOBGANK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BNDOBOBGANK { static constexpr ::std::uintptr_t rva = 0xE38F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNDOBOBGANK"; using Fn = Fn_BNDOBOBGANK; };
    ::System::Void BNDOBOBGANK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_BNDOBOBGANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_BNDOBOBGANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBOJFONKFKN = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_KBOJFONKFKN { static constexpr ::std::uintptr_t rva = 0xE38F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOJFONKFKN"; using Fn = Fn_KBOJFONKFKN; };
    ::UnityEngine::Transform* KBOJFONKFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_KBOJFONKFKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_KBOJFONKFKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_initiated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_initiated { static constexpr ::std::uintptr_t rva = 0xE38F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initiated"; using Fn = Fn_get_initiated; };
    ::System::Boolean get_initiated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_GET_INITIATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_GET_INITIATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initiated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_initiated { static constexpr ::std::uintptr_t rva = 0xE38F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initiated"; using Fn = Fn_set_initiated; };
    ::System::Void set_initiated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_SET_INITIATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_SET_INITIATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFKJJELMNPK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFKJJELMNPK { static constexpr ::std::uintptr_t rva = 0xE38F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFKJJELMNPK"; using Fn = Fn_LFKJJELMNPK; };
    ::System::Void LFKJJELMNPK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_LFKJJELMNPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_LFKJJELMNPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJOJCKLJHBG = ::UnityEngine::Transform* (*)(::Il2CppArray<::RPG::Client::FullBody::IKSolver__Bone*>*, const ::MethodInfo*);
    struct Hook_PJOJCKLJHBG { static constexpr ::std::uintptr_t rva = 0xE38F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJOJCKLJHBG"; using Fn = Fn_PJOJCKLJHBG; };
    static ::UnityEngine::Transform* PJOJCKLJHBG(::Il2CppArray<::RPG::Client::FullBody::IKSolver__Bone*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_PJOJCKLJHBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::Il2CppArray<::RPG::Client::FullBody::IKSolver__Bone*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_PJOJCKLJHBG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LPAPNCCPOCH = ::System::Single (*)(::Il2CppArray<::RPG::Client::FullBody::IKSolver__Bone*>**, const ::MethodInfo*);
    struct Hook_LPAPNCCPOCH { static constexpr ::std::uintptr_t rva = 0xE38F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPAPNCCPOCH"; using Fn = Fn_LPAPNCCPOCH; };
    static ::System::Single LPAPNCCPOCH(::Il2CppArray<::RPG::Client::FullBody::IKSolver__Bone*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_LPAPNCCPOCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::RPG::Client::FullBody::IKSolver__Bone*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_LPAPNCCPOCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolver) == 0x58, "IKSolver size mismatch");
static_assert(offsetof(IKSolver, executedInEditor) == 0x10, "IKSolver.executedInEditor offset mismatch");
static_assert(offsetof(IKSolver, IKPosition) == 0x14, "IKSolver.IKPosition offset mismatch");
static_assert(offsetof(IKSolver, IKPositionWeight) == 0x20, "IKSolver.IKPositionWeight offset mismatch");
static_assert(offsetof(IKSolver, _initiated_k_u_BackingField) == 0x24, "IKSolver._initiated_k_u_BackingField offset mismatch");
static_assert(offsetof(IKSolver, OnPreInitiate) == 0x28, "IKSolver.OnPreInitiate offset mismatch");
static_assert(offsetof(IKSolver, OnPostInitiate) == 0x30, "IKSolver.OnPostInitiate offset mismatch");
static_assert(offsetof(IKSolver, OnPreUpdate) == 0x38, "IKSolver.OnPreUpdate offset mismatch");
static_assert(offsetof(IKSolver, OnPostUpdate) == 0x40, "IKSolver.OnPostUpdate offset mismatch");
static_assert(offsetof(IKSolver, firstInitiation) == 0x48, "IKSolver.firstInitiation offset mismatch");
static_assert(offsetof(IKSolver, root) == 0x50, "IKSolver.root offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
