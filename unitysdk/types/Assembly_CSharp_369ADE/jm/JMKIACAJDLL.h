#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMKIACAJDLL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1855F0)
#define JMKIACAJDLL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC185100)
#define JMKIACAJDLL_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC185180)
#define JMKIACAJDLL_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xC185320)
#define JMKIACAJDLL_CLEAR_OFFSET UNITYSDK_OFFSET(0xC185470)
#define JMKIACAJDLL_EPLFDKPOIOC_OFFSET UNITYSDK_OFFSET(0xC185540)

namespace offsets {
struct JMKIACAJDLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74307u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJNMHGAHGGH = 0x10u;
    static constexpr ::std::size_t kField_BEKGCBCIODA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1855F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC185100u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC185180u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xC185320u;
    static constexpr int kSlot_KAOLPGACCID = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC185470u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_EPLFDKPOIOC = 0xC185540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMKIACAJDLL_TypeDefinitionIndex = 74307u;
#pragma pack(push, 1)
class JMKIACAJDLL : public ::Il2CppObject {
public:
    ::IFEABBJBIGK* CJNMHGAHGGH; // 0x10
    ::Il2CppObject* BEKGCBCIODA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1855F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKIACAJDLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKIACAJDLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JMKIACAJDLL* (*)(::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC185100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JMKIACAJDLL* BPLPBPMEODA(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKIACAJDLL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMKIACAJDLL* (*)(::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKIACAJDLL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC185180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKIACAJDLL_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKIACAJDLL_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xC185320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKIACAJDLL_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKIACAJDLL_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KAOLPGACCID() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC185470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKIACAJDLL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKIACAJDLL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPLFDKPOIOC = ::System::Void (*)(void*, ::IFEABBJBIGK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EPLFDKPOIOC { static constexpr ::std::uintptr_t rva = 0xC185540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPLFDKPOIOC"; using Fn = Fn_EPLFDKPOIOC; };
    ::System::Void EPLFDKPOIOC(::IFEABBJBIGK* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKIACAJDLL_EPLFDKPOIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKIACAJDLL_EPLFDKPOIOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMKIACAJDLL) == 0x20, "JMKIACAJDLL size mismatch");
static_assert(offsetof(JMKIACAJDLL, CJNMHGAHGGH) == 0x10, "JMKIACAJDLL.CJNMHGAHGGH offset mismatch");
static_assert(offsetof(JMKIACAJDLL, BEKGCBCIODA) == 0x18, "JMKIACAJDLL.BEKGCBCIODA offset mismatch");
UNITYSDK_DIAG_POP
