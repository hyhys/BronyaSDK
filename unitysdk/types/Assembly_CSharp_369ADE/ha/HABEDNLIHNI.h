#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HABEDNLIHNI_CTOR_OFFSET UNITYSDK_OFFSET(0x17620380)
#define HABEDNLIHNI_KJDLHCIDNFI_OFFSET UNITYSDK_OFFSET(0x1761FF60)
#define HABEDNLIHNI_START_OFFSET UNITYSDK_OFFSET(0x1761FFA0)
#define HABEDNLIHNI_STOP_OFFSET UNITYSDK_OFFSET(0x17620200)
#define HABEDNLIHNI_KOGABNKMPAP_OFFSET UNITYSDK_OFFSET(0x17620330)
#define HABEDNLIHNI_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x17620040)

namespace offsets {
struct HABEDNLIHNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86089u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMFIBALMEIG = 0x10u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17620380u;
    static constexpr ::std::uintptr_t kRva_KJDLHCIDNFI = 0x1761FF60u;
    static constexpr int kSlot_KJDLHCIDNFI = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x1761FFA0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17620200u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_KOGABNKMPAP = 0x17620330u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x17620040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HABEDNLIHNI_TypeDefinitionIndex = 86089u;
#pragma pack(push, 1)
class HABEDNLIHNI : public ::Il2CppObject {
public:
    ::Il2CppObject* JMFIBALMEIG; // 0x10
    ::System::Boolean HKOPHLNFBIO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17620380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABEDNLIHNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABEDNLIHNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJDLHCIDNFI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KJDLHCIDNFI { static constexpr ::std::uintptr_t rva = 0x1761FF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KJDLHCIDNFI"; using Fn = Fn_KJDLHCIDNFI; };
    ::Il2CppObject* KJDLHCIDNFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABEDNLIHNI_KJDLHCIDNFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABEDNLIHNI_KJDLHCIDNFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KJDLHCIDNFI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1761FFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABEDNLIHNI_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABEDNLIHNI_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17620200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABEDNLIHNI_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABEDNLIHNI_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KOGABNKMPAP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOGABNKMPAP { static constexpr ::std::uintptr_t rva = 0x17620330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOGABNKMPAP"; using Fn = Fn_KOGABNKMPAP; };
    ::System::Void KOGABNKMPAP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABEDNLIHNI_KOGABNKMPAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABEDNLIHNI_KOGABNKMPAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x17620040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABEDNLIHNI_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABEDNLIHNI_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HABEDNLIHNI) == 0x20, "HABEDNLIHNI size mismatch");
static_assert(offsetof(HABEDNLIHNI, JMFIBALMEIG) == 0x10, "HABEDNLIHNI.JMFIBALMEIG offset mismatch");
static_assert(offsetof(HABEDNLIHNI, HKOPHLNFBIO) == 0x18, "HABEDNLIHNI.HKOPHLNFBIO offset mismatch");
UNITYSDK_DIAG_POP
