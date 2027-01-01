#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALCCPLJJOOE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D45890)
#define ALCCPLJJOOE_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x16D44B20)
#define ALCCPLJJOOE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16D44E70)
#define ALCCPLJJOOE_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0x16D45840)

namespace offsets {
struct ALCCPLJJOOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82258u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGEMDGDMPHF = 0x10u;
    static constexpr ::std::size_t kField_JBLEPAHMNHN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D45890u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x16D44B20u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16D44E70u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0x16D45840u;
    static constexpr int kSlot_BJPFKNECHPL = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALCCPLJJOOE_TypeDefinitionIndex = 82258u;
#pragma pack(push, 1)
class ALCCPLJJOOE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::ALCCPLJJOOE__u_u_c_u_DisplayClass1_0;
    ::RPG::Client::UIController* EGEMDGDMPHF; // 0x10
    ::System::Single JBLEPAHMNHN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D45890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCCPLJJOOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCCPLJJOOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x16D44B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCCPLJJOOE_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCCPLJJOOE_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16D44E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::OMNJCDDMLHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCCPLJJOOE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCCPLJJOOE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1, ::OMNJCDDMLHI* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0x16D45840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(::OMNJCDDMLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCCPLJJOOE_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCCPLJJOOE_BJPFKNECHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BJPFKNECHPL(::OMNJCDDMLHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALCCPLJJOOE) == 0x20, "ALCCPLJJOOE size mismatch");
static_assert(offsetof(ALCCPLJJOOE, EGEMDGDMPHF) == 0x10, "ALCCPLJJOOE.EGEMDGDMPHF offset mismatch");
static_assert(offsetof(ALCCPLJJOOE, JBLEPAHMNHN) == 0x18, "ALCCPLJJOOE.JBLEPAHMNHN offset mismatch");
UNITYSDK_DIAG_POP
