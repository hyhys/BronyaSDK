#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIDEBLCILOL.h"

#define FKPFFLOAGKF_CTOR_OFFSET UNITYSDK_OFFSET(0x17284F10)
#define FKPFFLOAGKF_DCPHJCMNPJN_OFFSET UNITYSDK_OFFSET(0x17284DC0)
#define FKPFFLOAGKF_AFODNAKOLGP_OFFSET UNITYSDK_OFFSET(0x17284E30)
#define FKPFFLOAGKF_KPLDMOMNCLF_OFFSET UNITYSDK_OFFSET(0x17284EA0)

namespace offsets {
struct FKPFFLOAGKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75569u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17284F10u;
    static constexpr ::std::uintptr_t kRva_DCPHJCMNPJN = 0x17284DC0u;
    static constexpr int kSlot_DCPHJCMNPJN = 25;
    static constexpr ::std::uintptr_t kRva_AFODNAKOLGP = 0x17284E30u;
    static constexpr int kSlot_AFODNAKOLGP = 26;
    static constexpr ::std::uintptr_t kRva_KPLDMOMNCLF = 0x17284EA0u;
    static constexpr int kSlot_KPLDMOMNCLF = 27;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKPFFLOAGKF_TypeDefinitionIndex = 75569u;
#pragma pack(push, 1)
class FKPFFLOAGKF : public ::OIDEBLCILOL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17284F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPFFLOAGKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPFFLOAGKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCPHJCMNPJN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DCPHJCMNPJN { static constexpr ::std::uintptr_t rva = 0x17284DC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "DCPHJCMNPJN"; using Fn = Fn_DCPHJCMNPJN; };
    ::System::String* DCPHJCMNPJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPFFLOAGKF_DCPHJCMNPJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPFFLOAGKF_DCPHJCMNPJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_DCPHJCMNPJN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_AFODNAKOLGP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AFODNAKOLGP { static constexpr ::std::uintptr_t rva = 0x17284E30u; static constexpr int slot = 26; static constexpr ::std::string_view name = "AFODNAKOLGP"; using Fn = Fn_AFODNAKOLGP; };
    ::System::String* AFODNAKOLGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPFFLOAGKF_AFODNAKOLGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPFFLOAGKF_AFODNAKOLGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AFODNAKOLGP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_KPLDMOMNCLF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KPLDMOMNCLF { static constexpr ::std::uintptr_t rva = 0x17284EA0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "KPLDMOMNCLF"; using Fn = Fn_KPLDMOMNCLF; };
    ::System::String* KPLDMOMNCLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKPFFLOAGKF_KPLDMOMNCLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKPFFLOAGKF_KPLDMOMNCLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KPLDMOMNCLF() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKPFFLOAGKF) == 0x158, "FKPFFLOAGKF size mismatch");
UNITYSDK_DIAG_POP
