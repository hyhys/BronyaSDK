#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPGDJDKKHNE.h"

#define DKEBOFCEAAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1104B690)
#define DKEBOFCEAAK_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x1104B710)
#define DKEBOFCEAAK_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x1104B820)
#define DKEBOFCEAAK_MENMHDNIBLA_OFFSET UNITYSDK_OFFSET(0x1104BA30)
#define DKEBOFCEAAK_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0x1104BDD0)
#define DKEBOFCEAAK_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x1104BE20)

namespace offsets {
struct DKEBOFCEAAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71950u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1104B690u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x1104B710u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x1104B820u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_MENMHDNIBLA = 0x1104BA30u;
    static constexpr int kSlot_MENMHDNIBLA = 10;
    static constexpr ::std::uintptr_t kRva_LPFBANCOMPE = 0x1104BDD0u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x1104BE20u;
    static constexpr int kSlot_BGDKFHEBDFJ = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKEBOFCEAAK_TypeDefinitionIndex = 71950u;
#pragma pack(push, 1)
class DKEBOFCEAAK : public ::GPGDJDKKHNE {
public:
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1104B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::MGJOAOHPFBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEBOFCEAAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEBOFCEAAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x1104B710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEBOFCEAAK_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEBOFCEAAK_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x1104B820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEBOFCEAAK_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEBOFCEAAK_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MENMHDNIBLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MENMHDNIBLA { static constexpr ::std::uintptr_t rva = 0x1104BA30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MENMHDNIBLA"; using Fn = Fn_MENMHDNIBLA; };
    ::System::Void MENMHDNIBLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEBOFCEAAK_MENMHDNIBLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEBOFCEAAK_MENMHDNIBLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MENMHDNIBLA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LPFBANCOMPE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LPFBANCOMPE { static constexpr ::std::uintptr_t rva = 0x1104BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFBANCOMPE"; using Fn = Fn_LPFBANCOMPE; };
    ::System::Void LPFBANCOMPE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEBOFCEAAK_LPFBANCOMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEBOFCEAAK_LPFBANCOMPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x1104BE20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::ETravelShipState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEBOFCEAAK_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEBOFCEAAK_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ETravelShipState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ETravelShipState>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKEBOFCEAAK) == 0x50, "DKEBOFCEAAK size mismatch");
static_assert(offsetof(DKEBOFCEAAK, OJAHLJGABMJ) == 0x48, "DKEBOFCEAAK.OJAHLJGABMJ offset mismatch");
UNITYSDK_DIAG_POP
