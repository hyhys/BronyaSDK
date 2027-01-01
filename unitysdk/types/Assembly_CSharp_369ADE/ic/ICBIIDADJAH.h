#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ICBIIDADJAH_CTOR_OFFSET UNITYSDK_OFFSET(0x179396A0)
#define ICBIIDADJAH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179396D0)
#define ICBIIDADJAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179399B0)
#define ICBIIDADJAH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17939A00)
#define ICBIIDADJAH_TICK_OFFSET UNITYSDK_OFFSET(0x17939830)
#define ICBIIDADJAH_MDLEHIINCAH_OFFSET UNITYSDK_OFFSET(0x17939A50)
#define ICBIIDADJAH_JGHMOHCDNJH_OFFSET UNITYSDK_OFFSET(0x17939BF0)
#define ICBIIDADJAH_BCCNBDOCADB_OFFSET UNITYSDK_OFFSET(0x1793A170)
#define ICBIIDADJAH_CHEFCNLOGDI_OFFSET UNITYSDK_OFFSET(0x1793A290)
#define ICBIIDADJAH_IAAHNNPLPIJ_OFFSET UNITYSDK_OFFSET(0x1793A7F0)
#define ICBIIDADJAH_ANHMDDAGLAF_OFFSET UNITYSDK_OFFSET(0x1793A550)

namespace offsets {
struct ICBIIDADJAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54449u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGJDABDMMEH = 0x28u;
    static constexpr ::std::size_t kField_KAHMFAAOIGH = 0x30u;
    static constexpr ::std::size_t kField_OMICMGNDHCF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179396A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179396D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179399B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17939A00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17939830u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MDLEHIINCAH = 0x17939A50u;
    static constexpr ::std::uintptr_t kRva_JGHMOHCDNJH = 0x17939BF0u;
    static constexpr ::std::uintptr_t kRva_BCCNBDOCADB = 0x1793A170u;
    static constexpr ::std::uintptr_t kRva_CHEFCNLOGDI = 0x1793A290u;
    static constexpr ::std::uintptr_t kRva_IAAHNNPLPIJ = 0x1793A7F0u;
    static constexpr ::std::uintptr_t kRva_ANHMDDAGLAF = 0x1793A550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICBIIDADJAH_TypeDefinitionIndex = 54449u;
#pragma pack(push, 1)
class ICBIIDADJAH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::FOOIINCDBFA* AGJDABDMMEH; // 0x28
    ::System::Boolean KAHMFAAOIGH; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single OMICMGNDHCF; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EDHKOGMNINN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179396A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EDHKOGMNINN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EDHKOGMNINN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179396D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179399B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17939A00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17939830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MDLEHIINCAH = ::System::Void (*)(void*, ::NNDFHGMECMG*, const ::MethodInfo*);
    struct Hook_MDLEHIINCAH { static constexpr ::std::uintptr_t rva = 0x17939A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLEHIINCAH"; using Fn = Fn_MDLEHIINCAH; };
    ::System::Void MDLEHIINCAH(::NNDFHGMECMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_MDLEHIINCAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNDFHGMECMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_MDLEHIINCAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGHMOHCDNJH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_JGHMOHCDNJH { static constexpr ::std::uintptr_t rva = 0x17939BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHMOHCDNJH"; using Fn = Fn_JGHMOHCDNJH; };
    ::System::Void JGHMOHCDNJH(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_JGHMOHCDNJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_JGHMOHCDNJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCCNBDOCADB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCCNBDOCADB { static constexpr ::std::uintptr_t rva = 0x1793A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCCNBDOCADB"; using Fn = Fn_BCCNBDOCADB; };
    ::System::Void BCCNBDOCADB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_BCCNBDOCADB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_BCCNBDOCADB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHEFCNLOGDI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_CHEFCNLOGDI { static constexpr ::std::uintptr_t rva = 0x1793A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHEFCNLOGDI"; using Fn = Fn_CHEFCNLOGDI; };
    ::System::Boolean CHEFCNLOGDI(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_CHEFCNLOGDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_CHEFCNLOGDI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IAAHNNPLPIJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IAAHNNPLPIJ { static constexpr ::std::uintptr_t rva = 0x1793A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAHNNPLPIJ"; using Fn = Fn_IAAHNNPLPIJ; };
    ::System::Void IAAHNNPLPIJ(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_IAAHNNPLPIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_IAAHNNPLPIJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANHMDDAGLAF = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ANHMDDAGLAF { static constexpr ::std::uintptr_t rva = 0x1793A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHMDDAGLAF"; using Fn = Fn_ANHMDDAGLAF; };
    ::System::Boolean ANHMDDAGLAF(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBIIDADJAH_ANHMDDAGLAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBIIDADJAH_ANHMDDAGLAF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICBIIDADJAH) == 0x38, "ICBIIDADJAH size mismatch");
static_assert(offsetof(ICBIIDADJAH, AGJDABDMMEH) == 0x28, "ICBIIDADJAH.AGJDABDMMEH offset mismatch");
static_assert(offsetof(ICBIIDADJAH, KAHMFAAOIGH) == 0x30, "ICBIIDADJAH.KAHMFAAOIGH offset mismatch");
static_assert(offsetof(ICBIIDADJAH, OMICMGNDHCF) == 0x34, "ICBIIDADJAH.OMICMGNDHCF offset mismatch");
UNITYSDK_DIAG_POP
