#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hh/HHJGACLHFDJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DCJDAGKOPFB_CTOR_OFFSET UNITYSDK_OFFSET(0xF86A080)
#define DCJDAGKOPFB_NLKPKABOIPJ_OFFSET UNITYSDK_OFFSET(0xF869890)
#define DCJDAGKOPFB_GDGEKGGJCBJ_OFFSET UNITYSDK_OFFSET(0xF869AC0)
#define DCJDAGKOPFB_EOPDCMGLONM_OFFSET UNITYSDK_OFFSET(0xF869BB0)
#define DCJDAGKOPFB_DHBFCHLKMHP_OFFSET UNITYSDK_OFFSET(0xF869CA0)
#define DCJDAGKOPFB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF869D00)
#define DCJDAGKOPFB_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xF869D80)

namespace offsets {
struct DCJDAGKOPFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51248u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEJCAMPDIOM = 0x28u;
    static constexpr ::std::size_t kField_EJLBGACMEKG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF86A080u;
    static constexpr ::std::uintptr_t kRva_NLKPKABOIPJ = 0xF869890u;
    static constexpr ::std::uintptr_t kRva_GDGEKGGJCBJ = 0xF869AC0u;
    static constexpr ::std::uintptr_t kRva_EOPDCMGLONM = 0xF869BB0u;
    static constexpr ::std::uintptr_t kRva_DHBFCHLKMHP = 0xF869CA0u;
    static constexpr int kSlot_DHBFCHLKMHP = 16;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF869D00u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xF869D80u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCJDAGKOPFB_TypeDefinitionIndex = 51248u;
#pragma pack(push, 1)
class DCJDAGKOPFB : public ::HHJGACLHFDJ {
public:
    ::Il2CppObject* FEJCAMPDIOM; // 0x28
    ::Il2CppObject* EJLBGACMEKG; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF86A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJDAGKOPFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJDAGKOPFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLKPKABOIPJ = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NLKPKABOIPJ { static constexpr ::std::uintptr_t rva = 0xF869890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKPKABOIPJ"; using Fn = Fn_NLKPKABOIPJ; };
    ::System::Void NLKPKABOIPJ(::System::Boolean a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJDAGKOPFB_NLKPKABOIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJDAGKOPFB_NLKPKABOIPJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GDGEKGGJCBJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GDGEKGGJCBJ { static constexpr ::std::uintptr_t rva = 0xF869AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDGEKGGJCBJ"; using Fn = Fn_GDGEKGGJCBJ; };
    ::UnityEngine::Vector3 GDGEKGGJCBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJDAGKOPFB_GDGEKGGJCBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJDAGKOPFB_GDGEKGGJCBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOPDCMGLONM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_EOPDCMGLONM { static constexpr ::std::uintptr_t rva = 0xF869BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPDCMGLONM"; using Fn = Fn_EOPDCMGLONM; };
    ::UnityEngine::Vector3 EOPDCMGLONM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJDAGKOPFB_EOPDCMGLONM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJDAGKOPFB_EOPDCMGLONM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHBFCHLKMHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHBFCHLKMHP { static constexpr ::std::uintptr_t rva = 0xF869CA0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "DHBFCHLKMHP"; using Fn = Fn_DHBFCHLKMHP; };
    ::System::Void DHBFCHLKMHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJDAGKOPFB_DHBFCHLKMHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJDAGKOPFB_DHBFCHLKMHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHBFCHLKMHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF869D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJDAGKOPFB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJDAGKOPFB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xF869D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJDAGKOPFB_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJDAGKOPFB_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCJDAGKOPFB) == 0x38, "DCJDAGKOPFB size mismatch");
static_assert(offsetof(DCJDAGKOPFB, FEJCAMPDIOM) == 0x28, "DCJDAGKOPFB.FEJCAMPDIOM offset mismatch");
static_assert(offsetof(DCJDAGKOPFB, EJLBGACMEKG) == 0x30, "DCJDAGKOPFB.EJLBGACMEKG offset mismatch");
UNITYSDK_DIAG_POP
