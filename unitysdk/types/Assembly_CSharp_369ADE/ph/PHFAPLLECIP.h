#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"

#define PHFAPLLECIP_CTOR_OFFSET UNITYSDK_OFFSET(0xD38C7D0)
#define PHFAPLLECIP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD38C5B0)
#define PHFAPLLECIP_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xD38C660)
#define PHFAPLLECIP_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xD38C750)

namespace offsets {
struct PHFAPLLECIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82480u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMMECHDFLKH = 0x20u;
    static constexpr ::std::size_t kField_IPEKKDJPLGO = 0x28u;
    static constexpr ::std::size_t kField_EMCIENJKEJM = 0x30u;
    static constexpr ::std::size_t kField_ACHFMBOHKHL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD38C7D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD38C5B0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xD38C660u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xD38C750u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHFAPLLECIP_TypeDefinitionIndex = 82480u;
#pragma pack(push, 1)
class PHFAPLLECIP : public ::AJHHFMBOCEN {
public:
    ::AGCPAMNLCGN* JMMECHDFLKH; // 0x20
    ::System::Single IPEKKDJPLGO; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::UInt64 EMCIENJKEJM; // 0x30
    ::System::UInt64 ACHFMBOHKHL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD38C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHFAPLLECIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHFAPLLECIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PHFAPLLECIP* (*)(::AGCPAMNLCGN*, ::System::UInt64, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD38C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PHFAPLLECIP* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHFAPLLECIP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHFAPLLECIP* (*)(::AGCPAMNLCGN*, ::System::UInt64, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHFAPLLECIP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xD38C660u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHFAPLLECIP_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHFAPLLECIP_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xD38C750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHFAPLLECIP_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHFAPLLECIP_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHFAPLLECIP) == 0x40, "PHFAPLLECIP size mismatch");
static_assert(offsetof(PHFAPLLECIP, JMMECHDFLKH) == 0x20, "PHFAPLLECIP.JMMECHDFLKH offset mismatch");
static_assert(offsetof(PHFAPLLECIP, IPEKKDJPLGO) == 0x28, "PHFAPLLECIP.IPEKKDJPLGO offset mismatch");
static_assert(offsetof(PHFAPLLECIP, EMCIENJKEJM) == 0x30, "PHFAPLLECIP.EMCIENJKEJM offset mismatch");
static_assert(offsetof(PHFAPLLECIP, ACHFMBOHKHL) == 0x38, "PHFAPLLECIP.ACHFMBOHKHL offset mismatch");
UNITYSDK_DIAG_POP
