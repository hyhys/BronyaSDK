#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIAFIIBFELM_CTOR_OFFSET UNITYSDK_OFFSET(0x16EACEB0)
#define EIAFIIBFELM_DHKAAJOEJHB_OFFSET UNITYSDK_OFFSET(0x16EACE00)
#define EIAFIIBFELM_FNAAJGAHIAI_OFFSET UNITYSDK_OFFSET(0x16EACE60)
#define EIAFIIBFELM_IHPAKOMCHGP_OFFSET UNITYSDK_OFFSET(0x16EACF40)
#define EIAFIIBFELM_MGPPINJHOBE_OFFSET UNITYSDK_OFFSET(0x16EAD060)

namespace offsets {
struct EIAFIIBFELM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65196u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCJCONLGILD = 0x10u;
    static constexpr ::std::size_t kField_GAGELLPBGLA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EACEB0u;
    static constexpr ::std::uintptr_t kRva_DHKAAJOEJHB = 0x16EACE00u;
    static constexpr int kSlot_DHKAAJOEJHB = 4;
    static constexpr ::std::uintptr_t kRva_FNAAJGAHIAI = 0x16EACE60u;
    static constexpr int kSlot_FNAAJGAHIAI = 5;
    static constexpr ::std::uintptr_t kRva_IHPAKOMCHGP = 0x16EACF40u;
    static constexpr int kSlot_IHPAKOMCHGP = 6;
    static constexpr ::std::uintptr_t kRva_MGPPINJHOBE = 0x16EAD060u;
    static constexpr int kSlot_MGPPINJHOBE = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIAFIIBFELM_TypeDefinitionIndex = 65196u;
#pragma pack(push, 1)
class EIAFIIBFELM : public ::Il2CppObject {
public:
    ::IPFNLCFACJH* DCJCONLGILD; // 0x10
    ::IOIPCGLLCNN* GAGELLPBGLA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IPFNLCFACJH*, ::IOIPCGLLCNN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EACEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IPFNLCFACJH* a1, ::IOIPCGLLCNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAFIIBFELM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPFNLCFACJH*, ::IOIPCGLLCNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAFIIBFELM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DHKAAJOEJHB = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_DHKAAJOEJHB { static constexpr ::std::uintptr_t rva = 0x16EACE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DHKAAJOEJHB"; using Fn = Fn_DHKAAJOEJHB; };
    ::System::Type* DHKAAJOEJHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAFIIBFELM_DHKAAJOEJHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAFIIBFELM_DHKAAJOEJHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_DHKAAJOEJHB() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FNAAJGAHIAI = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FNAAJGAHIAI { static constexpr ::std::uintptr_t rva = 0x16EACE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FNAAJGAHIAI"; using Fn = Fn_FNAAJGAHIAI; };
    ::Il2CppArray<::System::Type*>* FNAAJGAHIAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAFIIBFELM_FNAAJGAHIAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAFIIBFELM_FNAAJGAHIAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_FNAAJGAHIAI() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IHPAKOMCHGP = ::System::Void (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*);
    struct Hook_IHPAKOMCHGP { static constexpr ::std::uintptr_t rva = 0x16EACF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IHPAKOMCHGP"; using Fn = Fn_IHPAKOMCHGP; };
    ::System::Void IHPAKOMCHGP(::AHEFENOJHLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAFIIBFELM_IHPAKOMCHGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAFIIBFELM_IHPAKOMCHGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IHPAKOMCHGP(::AHEFENOJHLH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MGPPINJHOBE = ::System::Void (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*);
    struct Hook_MGPPINJHOBE { static constexpr ::std::uintptr_t rva = 0x16EAD060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGPPINJHOBE"; using Fn = Fn_MGPPINJHOBE; };
    ::System::Void MGPPINJHOBE(::AHEFENOJHLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAFIIBFELM_MGPPINJHOBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAFIIBFELM_MGPPINJHOBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MGPPINJHOBE(::AHEFENOJHLH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIAFIIBFELM) == 0x20, "EIAFIIBFELM size mismatch");
static_assert(offsetof(EIAFIIBFELM, DCJCONLGILD) == 0x10, "EIAFIIBFELM.DCJCONLGILD offset mismatch");
static_assert(offsetof(EIAFIIBFELM, GAGELLPBGLA) == 0x18, "EIAFIIBFELM.GAGELLPBGLA offset mismatch");
UNITYSDK_DIAG_POP
