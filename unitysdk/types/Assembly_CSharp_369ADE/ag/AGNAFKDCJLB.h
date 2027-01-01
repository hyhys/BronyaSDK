#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGNAFKDCJLB_CTOR_OFFSET UNITYSDK_OFFSET(0xF576F50)
#define AGNAFKDCJLB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF576CE0)
#define AGNAFKDCJLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF576F60)
#define AGNAFKDCJLB_DGEACDGIBFI_OFFSET UNITYSDK_OFFSET(0xF576FE0)
#define AGNAFKDCJLB_GBGIHCGPNCH_OFFSET UNITYSDK_OFFSET(0xF577260)
#define AGNAFKDCJLB_HJJFFFJINCI_OFFSET UNITYSDK_OFFSET(0xF577490)
#define AGNAFKDCJLB_JJFAAIMNGBE_OFFSET UNITYSDK_OFFSET(0xF577A60)

namespace offsets {
struct AGNAFKDCJLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79958u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APDOFPIONOB = 0x10u;
    static constexpr ::std::size_t kField_FCBNHDCINHC = 0x18u;
    static constexpr ::std::size_t kField_CEBECBOBLDO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF576F50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF576CE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF576F60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DGEACDGIBFI = 0xF576FE0u;
    static constexpr ::std::uintptr_t kRva_GBGIHCGPNCH = 0xF577260u;
    static constexpr ::std::uintptr_t kRva_HJJFFFJINCI = 0xF577490u;
    static constexpr ::std::uintptr_t kRva_JJFAAIMNGBE = 0xF577A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGNAFKDCJLB_TypeDefinitionIndex = 79958u;
#pragma pack(push, 1)
class AGNAFKDCJLB : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::Soldier* APDOFPIONOB; // 0x10
    ::Il2CppObject* FCBNHDCINHC; // 0x18
    ::Il2CppObject* CEBECBOBLDO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF576F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNAFKDCJLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNAFKDCJLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AGNAFKDCJLB* (*)(::RPG::Client::ChenLingBattle::Soldier*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF576CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AGNAFKDCJLB* BPLPBPMEODA(::RPG::Client::ChenLingBattle::Soldier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNAFKDCJLB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGNAFKDCJLB* (*)(::RPG::Client::ChenLingBattle::Soldier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNAFKDCJLB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF576F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNAFKDCJLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNAFKDCJLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DGEACDGIBFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGEACDGIBFI { static constexpr ::std::uintptr_t rva = 0xF576FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGEACDGIBFI"; using Fn = Fn_DGEACDGIBFI; };
    ::System::Void DGEACDGIBFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNAFKDCJLB_DGEACDGIBFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNAFKDCJLB_DGEACDGIBFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBGIHCGPNCH = ::IDKGOGKFDOB* (*)(void*, const ::MethodInfo*);
    struct Hook_GBGIHCGPNCH { static constexpr ::std::uintptr_t rva = 0xF577260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGIHCGPNCH"; using Fn = Fn_GBGIHCGPNCH; };
    ::IDKGOGKFDOB* GBGIHCGPNCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNAFKDCJLB_GBGIHCGPNCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDKGOGKFDOB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNAFKDCJLB_GBGIHCGPNCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJJFFFJINCI = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FixPoint>*, ::Il2CppList<::RPG::GameCore::FixPoint>*, ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType, ::GLBAOKOHKCF, ::IDKGOGKFDOB**, const ::MethodInfo*);
    struct Hook_HJJFFFJINCI { static constexpr ::std::uintptr_t rva = 0xF577490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJFFFJINCI"; using Fn = Fn_HJJFFFJINCI; };
    ::System::Void HJJFFFJINCI(::Il2CppList<::RPG::GameCore::FixPoint>* a1, ::Il2CppList<::RPG::GameCore::FixPoint>* a2, ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType a3, ::GLBAOKOHKCF a4, ::IDKGOGKFDOB** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNAFKDCJLB_HJJFFFJINCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::FixPoint>*, ::Il2CppList<::RPG::GameCore::FixPoint>*, ::RPG::Client::ChenLingBattle::SoldierPropertyChangeType, ::GLBAOKOHKCF, ::IDKGOGKFDOB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNAFKDCJLB_HJJFFFJINCI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JJFAAIMNGBE = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_JJFAAIMNGBE { static constexpr ::std::uintptr_t rva = 0xF577A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJFAAIMNGBE"; using Fn = Fn_JJFAAIMNGBE; };
    ::Il2CppObject* JJFAAIMNGBE(::Il2CppList<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNAFKDCJLB_JJFAAIMNGBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNAFKDCJLB_JJFAAIMNGBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGNAFKDCJLB) == 0x28, "AGNAFKDCJLB size mismatch");
static_assert(offsetof(AGNAFKDCJLB, APDOFPIONOB) == 0x10, "AGNAFKDCJLB.APDOFPIONOB offset mismatch");
static_assert(offsetof(AGNAFKDCJLB, FCBNHDCINHC) == 0x18, "AGNAFKDCJLB.FCBNHDCINHC offset mismatch");
static_assert(offsetof(AGNAFKDCJLB, CEBECBOBLDO) == 0x20, "AGNAFKDCJLB.CEBECBOBLDO offset mismatch");
UNITYSDK_DIAG_POP
