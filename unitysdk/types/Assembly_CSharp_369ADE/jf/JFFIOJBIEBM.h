#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPGDJDKKHNE.h"

#define JFFIOJBIEBM_CTOR_OFFSET UNITYSDK_OFFSET(0xC078350)
#define JFFIOJBIEBM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC0783D0)
#define JFFIOJBIEBM_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC078510)
#define JFFIOJBIEBM_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xC078A30)
#define JFFIOJBIEBM_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0xC078BF0)
#define JFFIOJBIEBM_MENMHDNIBLA_OFFSET UNITYSDK_OFFSET(0xC079420)
#define JFFIOJBIEBM_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xC079460)

namespace offsets {
struct JFFIOJBIEBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71949u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC078350u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC0783D0u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC078510u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xC078A30u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0xC078BF0u;
    static constexpr int kSlot_MOCPCLHLAHK = 9;
    static constexpr ::std::uintptr_t kRva_MENMHDNIBLA = 0xC079420u;
    static constexpr int kSlot_MENMHDNIBLA = 10;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xC079460u;
    static constexpr int kSlot_BGDKFHEBDFJ = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFFIOJBIEBM_TypeDefinitionIndex = 71949u;
#pragma pack(push, 1)
class JFFIOJBIEBM : public ::GPGDJDKKHNE {
public:
    ::System::Single HBDJCFFDGDD; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC078350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::MGJOAOHPFBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFIOJBIEBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFIOJBIEBM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC0783D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFIOJBIEBM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFIOJBIEBM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC078510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFIOJBIEBM_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFIOJBIEBM_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xC078A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFIOJBIEBM_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFIOJBIEBM_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0xC078BF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFIOJBIEBM_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFIOJBIEBM_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_MENMHDNIBLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MENMHDNIBLA { static constexpr ::std::uintptr_t rva = 0xC079420u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MENMHDNIBLA"; using Fn = Fn_MENMHDNIBLA; };
    ::System::Void MENMHDNIBLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFIOJBIEBM_MENMHDNIBLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFIOJBIEBM_MENMHDNIBLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MENMHDNIBLA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xC079460u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::ETravelShipState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFFIOJBIEBM_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFFIOJBIEBM_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ETravelShipState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ETravelShipState>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFFIOJBIEBM) == 0x50, "JFFIOJBIEBM size mismatch");
static_assert(offsetof(JFFIOJBIEBM, HBDJCFFDGDD) == 0x48, "JFFIOJBIEBM.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
