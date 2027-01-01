#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define AMGLGGMPPKK_CTOR_OFFSET UNITYSDK_OFFSET(0x17098F10)
#define AMGLGGMPPKK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17098F20)
#define AMGLGGMPPKK_PEPCLIHNBNO_OFFSET UNITYSDK_OFFSET(0x170990C0)
#define AMGLGGMPPKK_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x17099170)
#define AMGLGGMPPKK_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0x17099250)

namespace offsets {
struct AMGLGGMPPKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55645u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17098F10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17098F20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PEPCLIHNBNO = 0x170990C0u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0x17099170u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0x17099250u;
    static constexpr int kSlot_KOHOGMCJHBH = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMGLGGMPPKK_TypeDefinitionIndex = 55645u;
#pragma pack(push, 1)
class AMGLGGMPPKK : public ::CMMNJAMJJCN {
public:
    ::DGEOFODDOGA* OFKGLJOAMLD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DGEOFODDOGA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17098F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DGEOFODDOGA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGLGGMPPKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DGEOFODDOGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGLGGMPPKK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17098F20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGLGGMPPKK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGLGGMPPKK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PEPCLIHNBNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEPCLIHNBNO { static constexpr ::std::uintptr_t rva = 0x170990C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEPCLIHNBNO"; using Fn = Fn_PEPCLIHNBNO; };
    ::System::Void PEPCLIHNBNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGLGGMPPKK_PEPCLIHNBNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGLGGMPPKK_PEPCLIHNBNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0x17099170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGLGGMPPKK_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGLGGMPPKK_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0x17099250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMGLGGMPPKK_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMGLGGMPPKK_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMGLGGMPPKK) == 0x30, "AMGLGGMPPKK size mismatch");
static_assert(offsetof(AMGLGGMPPKK, OFKGLJOAMLD) == 0x28, "AMGLGGMPPKK.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
