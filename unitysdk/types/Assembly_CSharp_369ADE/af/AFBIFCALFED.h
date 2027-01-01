#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define AFBIFCALFED_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA02E0)
#define AFBIFCALFED_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAA0140)
#define AFBIFCALFED_CLEAR_OFFSET UNITYSDK_OFFSET(0xDAA01B0)
#define AFBIFCALFED_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xDAA0210)

namespace offsets {
struct AFBIFCALFED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69007u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKELCEMCLED = 0x20u;
    static constexpr ::std::size_t kField_NIKJBBKEFCL = 0x24u;
    static constexpr ::std::size_t kField_COILICFBDCD = 0x25u;
    static constexpr ::std::size_t kField_LEPAFEFDNEN = 0x26u;
    static constexpr ::std::size_t kField_GDIMKFNECOK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA02E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAA0140u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDAA01B0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xDAA0210u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFBIFCALFED_TypeDefinitionIndex = 69007u;
#pragma pack(push, 1)
class AFBIFCALFED : public ::MLKDDLHNNHH {
public:
    ::System::Int32 LKELCEMCLED; // 0x20
    ::System::Boolean NIKJBBKEFCL; // 0x24
    ::System::Boolean COILICFBDCD; // 0x25
    ::System::Boolean LEPAFEFDNEN; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::Int32 GDIMKFNECOK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBIFCALFED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBIFCALFED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AFBIFCALFED* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAA0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AFBIFCALFED* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBIFCALFED_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFBIFCALFED* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBIFCALFED_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDAA01B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBIFCALFED_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBIFCALFED_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xDAA0210u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBIFCALFED_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBIFCALFED_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFBIFCALFED) == 0x30, "AFBIFCALFED size mismatch");
static_assert(offsetof(AFBIFCALFED, LKELCEMCLED) == 0x20, "AFBIFCALFED.LKELCEMCLED offset mismatch");
static_assert(offsetof(AFBIFCALFED, NIKJBBKEFCL) == 0x24, "AFBIFCALFED.NIKJBBKEFCL offset mismatch");
static_assert(offsetof(AFBIFCALFED, COILICFBDCD) == 0x25, "AFBIFCALFED.COILICFBDCD offset mismatch");
static_assert(offsetof(AFBIFCALFED, LEPAFEFDNEN) == 0x26, "AFBIFCALFED.LEPAFEFDNEN offset mismatch");
static_assert(offsetof(AFBIFCALFED, GDIMKFNECOK) == 0x28, "AFBIFCALFED.GDIMKFNECOK offset mismatch");
UNITYSDK_DIAG_POP
