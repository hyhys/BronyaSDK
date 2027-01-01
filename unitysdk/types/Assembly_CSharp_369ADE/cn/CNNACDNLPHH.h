#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"

#define CNNACDNLPHH_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFD570)
#define CNNACDNLPHH_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xEFFD560)
#define CNNACDNLPHH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xEFFD700)
#define CNNACDNLPHH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xEFFD760)
#define CNNACDNLPHH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xEFFD7B0)

namespace offsets {
struct CNNACDNLPHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88512u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDEPHFKCBHI = 0x20u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFFD570u;
    static constexpr ::std::uintptr_t kRva_get_IsRunning = 0xEFFD560u;
    static constexpr int kSlot_get_IsRunning = 6;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xEFFD700u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xEFFD760u;
    static constexpr int kSlot_NPAFMEBNFOB = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xEFFD7B0u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNNACDNLPHH_TypeDefinitionIndex = 88512u;
#pragma pack(push, 1)
class CNNACDNLPHH : public ::KAANKGHDHCB {
public:
    ::System::Int32 DDEPHFKCBHI; // 0x20
    ::System::Int32 COEMCOBPMKD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFFD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNACDNLPHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNACDNLPHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRunning { static constexpr ::std::uintptr_t rva = 0xEFFD560u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsRunning"; using Fn = Fn_get_IsRunning; };
    ::System::Boolean get_IsRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNACDNLPHH_GET_ISRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNACDNLPHH_GET_ISRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsRunning() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xEFFD700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNACDNLPHH_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNACDNLPHH_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xEFFD760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNACDNLPHH_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNACDNLPHH_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xEFFD7B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNACDNLPHH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNACDNLPHH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNNACDNLPHH) == 0x28, "CNNACDNLPHH size mismatch");
static_assert(offsetof(CNNACDNLPHH, DDEPHFKCBHI) == 0x20, "CNNACDNLPHH.DDEPHFKCBHI offset mismatch");
static_assert(offsetof(CNNACDNLPHH, COEMCOBPMKD) == 0x24, "CNNACDNLPHH.COEMCOBPMKD offset mismatch");
UNITYSDK_DIAG_POP
