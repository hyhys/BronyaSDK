#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMAEPJJBPBK.h"

#define PJAOMDKMPKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BF670)
#define PJAOMDKMPKJ_GOCHKBNMOJM_OFFSET UNITYSDK_OFFSET(0xD3BF680)
#define PJAOMDKMPKJ_ADMGPJLEBEF_OFFSET UNITYSDK_OFFSET(0xD3BF990)
#define PJAOMDKMPKJ_ENPMICEBFJE_OFFSET UNITYSDK_OFFSET(0xD3BFBF0)
#define PJAOMDKMPKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3BFE20)

namespace offsets {
struct PJAOMDKMPKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57541u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNJMGKNBPKK = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BF670u;
    static constexpr ::std::uintptr_t kRva_GOCHKBNMOJM = 0xD3BF680u;
    static constexpr int kSlot_GOCHKBNMOJM = 10;
    static constexpr ::std::uintptr_t kRva_ADMGPJLEBEF = 0xD3BF990u;
    static constexpr int kSlot_ADMGPJLEBEF = 11;
    static constexpr ::std::uintptr_t kRva_ENPMICEBFJE = 0xD3BFBF0u;
    static constexpr int kSlot_ENPMICEBFJE = 12;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3BFE20u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJAOMDKMPKJ_TypeDefinitionIndex = 57541u;
#pragma pack(push, 1)
class PJAOMDKMPKJ : public ::IMAEPJJBPBK {
public:
    ::Il2CppList<::RPG::GameCore::NewProjectileConfig*>* FNJMGKNBPKK; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NewFireMultiProjectiles*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::NewFireMultiProjectiles* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAOMDKMPKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NewFireMultiProjectiles*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAOMDKMPKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOCHKBNMOJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOCHKBNMOJM { static constexpr ::std::uintptr_t rva = 0xD3BF680u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOCHKBNMOJM"; using Fn = Fn_GOCHKBNMOJM; };
    ::System::Void GOCHKBNMOJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAOMDKMPKJ_GOCHKBNMOJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAOMDKMPKJ_GOCHKBNMOJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GOCHKBNMOJM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ADMGPJLEBEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADMGPJLEBEF { static constexpr ::std::uintptr_t rva = 0xD3BF990u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ADMGPJLEBEF"; using Fn = Fn_ADMGPJLEBEF; };
    ::System::Void ADMGPJLEBEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAOMDKMPKJ_ADMGPJLEBEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAOMDKMPKJ_ADMGPJLEBEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ADMGPJLEBEF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ENPMICEBFJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENPMICEBFJE { static constexpr ::std::uintptr_t rva = 0xD3BFBF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ENPMICEBFJE"; using Fn = Fn_ENPMICEBFJE; };
    ::System::Void ENPMICEBFJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAOMDKMPKJ_ENPMICEBFJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAOMDKMPKJ_ENPMICEBFJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ENPMICEBFJE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3BFE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAOMDKMPKJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAOMDKMPKJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJAOMDKMPKJ) == 0x70, "PJAOMDKMPKJ size mismatch");
static_assert(offsetof(PJAOMDKMPKJ, FNJMGKNBPKK) == 0x68, "PJAOMDKMPKJ.FNJMGKNBPKK offset mismatch");
UNITYSDK_DIAG_POP
