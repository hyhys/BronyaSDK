#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MatchThreeBoardEnvTag.h"

#define MDEIHNCFHLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D1040)
#define MDEIHNCFHLH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8D0EC0)
#define MDEIHNCFHLH_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC8D0F40)
#define MDEIHNCFHLH_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xC8D0FF0)

namespace offsets {
struct MDEIHNCFHLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69011u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACLIJDIAIJG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D1040u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8D0EC0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC8D0F40u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xC8D0FF0u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDEIHNCFHLH_TypeDefinitionIndex = 69011u;
#pragma pack(push, 1)
class MDEIHNCFHLH : public ::FNIDIOCNBBI {
public:
    ::RPG::Client::MatchThreeBoardEnvTag ACLIJDIAIJG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEIHNCFHLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEIHNCFHLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MDEIHNCFHLH* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8D0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MDEIHNCFHLH* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEIHNCFHLH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDEIHNCFHLH* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEIHNCFHLH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC8D0F40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEIHNCFHLH_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEIHNCFHLH_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xC8D0FF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEIHNCFHLH_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEIHNCFHLH_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDEIHNCFHLH) == 0x30, "MDEIHNCFHLH size mismatch");
static_assert(offsetof(MDEIHNCFHLH, ACLIJDIAIJG) == 0x28, "MDEIHNCFHLH.ACLIJDIAIJG offset mismatch");
UNITYSDK_DIAG_POP
