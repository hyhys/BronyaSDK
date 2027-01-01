#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"

#define HPMFJIBDNIK_CTOR_OFFSET UNITYSDK_OFFSET(0x178BA990)
#define HPMFJIBDNIK_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x178BA410)
#define HPMFJIBDNIK_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x178BA9A0)
#define HPMFJIBDNIK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x178BA9E0)
#define HPMFJIBDNIK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x178BAA20)
#define HPMFJIBDNIK_MAMCKKAGJLD_OFFSET UNITYSDK_OFFSET(0x178BA420)

namespace offsets {
struct HPMFJIBDNIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88520u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGKEEIDDGOB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178BA990u;
    static constexpr ::std::uintptr_t kRva_get_IsRunning = 0x178BA410u;
    static constexpr int kSlot_get_IsRunning = 6;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x178BA9A0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x178BA9E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x178BAA20u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_MAMCKKAGJLD = 0x178BA420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPMFJIBDNIK_TypeDefinitionIndex = 88520u;
#pragma pack(push, 1)
class HPMFJIBDNIK : public ::KAANKGHDHCB {
public:
    ::FMMKENDGOPH* BGKEEIDDGOB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178BA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMFJIBDNIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMFJIBDNIK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRunning { static constexpr ::std::uintptr_t rva = 0x178BA410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsRunning"; using Fn = Fn_get_IsRunning; };
    ::System::Boolean get_IsRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMFJIBDNIK_GET_ISRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMFJIBDNIK_GET_ISRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsRunning() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x178BA9A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMFJIBDNIK_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMFJIBDNIK_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x178BA9E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMFJIBDNIK_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMFJIBDNIK_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x178BAA20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMFJIBDNIK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMFJIBDNIK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MAMCKKAGJLD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAMCKKAGJLD { static constexpr ::std::uintptr_t rva = 0x178BA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMCKKAGJLD"; using Fn = Fn_MAMCKKAGJLD; };
    ::System::Boolean MAMCKKAGJLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMFJIBDNIK_MAMCKKAGJLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMFJIBDNIK_MAMCKKAGJLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPMFJIBDNIK) == 0x28, "HPMFJIBDNIK size mismatch");
static_assert(offsetof(HPMFJIBDNIK, BGKEEIDDGOB) == 0x20, "HPMFJIBDNIK.BGKEEIDDGOB offset mismatch");
UNITYSDK_DIAG_POP
