#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLLPNJOEDHF_CTOR_OFFSET UNITYSDK_OFFSET(0xD463450)
#define PLLPNJOEDHF_RECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xD462FC0)
#define PLLPNJOEDHF_LNEMCMANEJE_OFFSET UNITYSDK_OFFSET(0xD463100)
#define PLLPNJOEDHF_LNEMCMANEJE_OFFSET_2 UNITYSDK_OFFSET(0xD4632D0)
#define PLLPNJOEDHF_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD4633C0)

namespace offsets {
struct PLLPNJOEDHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66972u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENGBCOGDBFH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD463450u;
    static constexpr ::std::uintptr_t kRva_ReceiveMessage = 0xD462FC0u;
    static constexpr int kSlot_ReceiveMessage = 4;
    static constexpr ::std::uintptr_t kRva_LNEMCMANEJE = 0xD463100u;
    static constexpr ::std::uintptr_t kRva_LNEMCMANEJE_2 = 0xD4632D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD4633C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLLPNJOEDHF_TypeDefinitionIndex = 66972u;
#pragma pack(push, 1)
class PLLPNJOEDHF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::PLLPNJOEDHF__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0_1 = ::PLLPNJOEDHF__u_u_c_u_DisplayClass4_0_1;
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::Il2CppObject*>*>* ENGBCOGDBFH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD463450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLPNJOEDHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLPNJOEDHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReceiveMessage { static constexpr ::std::uintptr_t rva = 0xD462FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReceiveMessage"; using Fn = Fn_ReceiveMessage; };
    ::System::Void ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLPNJOEDHF_RECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLPNJOEDHF_RECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_LNEMCMANEJE = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNEMCMANEJE { static constexpr ::std::uintptr_t rva = 0xD463100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEMCMANEJE"; using Fn = Fn_LNEMCMANEJE; };
    ::System::Void LNEMCMANEJE(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLPNJOEDHF_LNEMCMANEJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLPNJOEDHF_LNEMCMANEJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNEMCMANEJE_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_LNEMCMANEJE_2 { static constexpr ::std::uintptr_t rva = 0xD4632D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEMCMANEJE"; using Fn = Fn_LNEMCMANEJE_2; };
    ::System::Void LNEMCMANEJE_2(::System::Int32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLPNJOEDHF_LNEMCMANEJE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLPNJOEDHF_LNEMCMANEJE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD4633C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLLPNJOEDHF_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLLPNJOEDHF_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLLPNJOEDHF) == 0x18, "PLLPNJOEDHF size mismatch");
static_assert(offsetof(PLLPNJOEDHF, ENGBCOGDBFH) == 0x10, "PLLPNJOEDHF.ENGBCOGDBFH offset mismatch");
UNITYSDK_DIAG_POP
