#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define FNAMGCIEJNC_CTOR_OFFSET UNITYSDK_OFFSET(0x172D4BC0)
#define FNAMGCIEJNC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172D4A20)
#define FNAMGCIEJNC_CLEAR_OFFSET UNITYSDK_OFFSET(0x172D4A90)
#define FNAMGCIEJNC_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x172D4AF0)

namespace offsets {
struct FNAMGCIEJNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68998u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIKJBBKEFCL = 0x20u;
    static constexpr ::std::size_t kField_LEPAFEFDNEN = 0x21u;
    static constexpr ::std::size_t kField_COILICFBDCD = 0x22u;
    static constexpr ::std::size_t kField_GDIMKFNECOK = 0x24u;
    static constexpr ::std::size_t kField_LKELCEMCLED = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D4BC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x172D4A20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x172D4A90u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x172D4AF0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNAMGCIEJNC_TypeDefinitionIndex = 68998u;
#pragma pack(push, 1)
class FNAMGCIEJNC : public ::MLKDDLHNNHH {
public:
    ::System::Boolean NIKJBBKEFCL; // 0x20
    ::System::Boolean LEPAFEFDNEN; // 0x21
    ::System::Boolean COILICFBDCD; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Int32 GDIMKFNECOK; // 0x24
    ::System::Int32 LKELCEMCLED; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMGCIEJNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMGCIEJNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FNAMGCIEJNC* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x172D4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FNAMGCIEJNC* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMGCIEJNC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNAMGCIEJNC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMGCIEJNC_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x172D4A90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMGCIEJNC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMGCIEJNC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x172D4AF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMGCIEJNC_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMGCIEJNC_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNAMGCIEJNC) == 0x30, "FNAMGCIEJNC size mismatch");
static_assert(offsetof(FNAMGCIEJNC, NIKJBBKEFCL) == 0x20, "FNAMGCIEJNC.NIKJBBKEFCL offset mismatch");
static_assert(offsetof(FNAMGCIEJNC, LEPAFEFDNEN) == 0x21, "FNAMGCIEJNC.LEPAFEFDNEN offset mismatch");
static_assert(offsetof(FNAMGCIEJNC, COILICFBDCD) == 0x22, "FNAMGCIEJNC.COILICFBDCD offset mismatch");
static_assert(offsetof(FNAMGCIEJNC, GDIMKFNECOK) == 0x24, "FNAMGCIEJNC.GDIMKFNECOK offset mismatch");
static_assert(offsetof(FNAMGCIEJNC, LKELCEMCLED) == 0x28, "FNAMGCIEJNC.LKELCEMCLED offset mismatch");
UNITYSDK_DIAG_POP
