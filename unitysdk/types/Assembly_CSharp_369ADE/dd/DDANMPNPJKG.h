#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"

#define DDANMPNPJKG_CTOR_OFFSET UNITYSDK_OFFSET(0xF87B540)
#define DDANMPNPJKG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF87B1F0)
#define DDANMPNPJKG_CLEAR_OFFSET UNITYSDK_OFFSET(0xF87B260)
#define DDANMPNPJKG_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xF87B2C0)

namespace offsets {
struct DDANMPNPJKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69002u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x20u;
    static constexpr ::std::size_t kField_BCDBBCEILIC = 0x24u;
    static constexpr ::std::size_t kField_CMNNGJKFIOM = 0x28u;
    static constexpr ::std::size_t kField_GACEMBBAGMP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF87B540u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF87B1F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF87B260u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xF87B2C0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDANMPNPJKG_TypeDefinitionIndex = 69002u;
#pragma pack(push, 1)
class DDANMPNPJKG : public ::MLKDDLHNNHH {
public:
    using u_u_c = ::DDANMPNPJKG__u_u_c;
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x20
    ::System::Boolean BCDBBCEILIC; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 CMNNGJKFIOM; // 0x28
    ::System::UInt32 GACEMBBAGMP; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF87B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDANMPNPJKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDANMPNPJKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DDANMPNPJKG* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF87B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DDANMPNPJKG* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDANMPNPJKG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDANMPNPJKG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDANMPNPJKG_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF87B260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDANMPNPJKG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDANMPNPJKG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xF87B2C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDANMPNPJKG_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDANMPNPJKG_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDANMPNPJKG) == 0x30, "DDANMPNPJKG size mismatch");
static_assert(offsetof(DDANMPNPJKG, BDPIMPJOJBK) == 0x20, "DDANMPNPJKG.BDPIMPJOJBK offset mismatch");
static_assert(offsetof(DDANMPNPJKG, BCDBBCEILIC) == 0x24, "DDANMPNPJKG.BCDBBCEILIC offset mismatch");
static_assert(offsetof(DDANMPNPJKG, CMNNGJKFIOM) == 0x28, "DDANMPNPJKG.CMNNGJKFIOM offset mismatch");
static_assert(offsetof(DDANMPNPJKG, GACEMBBAGMP) == 0x2C, "DDANMPNPJKG.GACEMBBAGMP offset mismatch");
UNITYSDK_DIAG_POP
