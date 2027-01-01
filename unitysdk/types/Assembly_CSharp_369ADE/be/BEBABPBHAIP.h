#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEBABPBHAIP_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDE0D0)
#define BEBABPBHAIP_LILEODEAOJO_OFFSET UNITYSDK_OFFSET(0xBEDE1B0)
#define BEBABPBHAIP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEDE200)
#define BEBABPBHAIP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBEDE4F0)
#define BEBABPBHAIP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEDE540)
#define BEBABPBHAIP_JKMLDLJBCPP_OFFSET UNITYSDK_OFFSET(0xBEDE410)

namespace offsets {
struct BEBABPBHAIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54893u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKCHKBCBNIJ = 0x28u;
    static constexpr ::std::size_t kField_MLNDMKIDBGL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEDE0D0u;
    static constexpr ::std::uintptr_t kRva_LILEODEAOJO = 0xBEDE1B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBEDE200u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBEDE4F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEDE540u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JKMLDLJBCPP = 0xBEDE410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEBABPBHAIP_TypeDefinitionIndex = 54893u;
#pragma pack(push, 1)
class BEBABPBHAIP : public ::Il2CppObject {
public:
    using u_u_c = ::BEBABPBHAIP__u_u_c;
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* CKCHKBCBNIJ; // 0x28
    ::System::Int32 MLNDMKIDBGL; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CJOJBCLIPEC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEDE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CJOJBCLIPEC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBABPBHAIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CJOJBCLIPEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBABPBHAIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LILEODEAOJO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LILEODEAOJO { static constexpr ::std::uintptr_t rva = 0xBEDE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LILEODEAOJO"; using Fn = Fn_LILEODEAOJO; };
    ::System::Void LILEODEAOJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBABPBHAIP_LILEODEAOJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBABPBHAIP_LILEODEAOJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBEDE200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBABPBHAIP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBABPBHAIP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBEDE4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBABPBHAIP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBABPBHAIP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEDE540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBABPBHAIP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBABPBHAIP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JKMLDLJBCPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKMLDLJBCPP { static constexpr ::std::uintptr_t rva = 0xBEDE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKMLDLJBCPP"; using Fn = Fn_JKMLDLJBCPP; };
    ::System::Void JKMLDLJBCPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBABPBHAIP_JKMLDLJBCPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBABPBHAIP_JKMLDLJBCPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEBABPBHAIP) == 0x38, "BEBABPBHAIP size mismatch");
static_assert(offsetof(BEBABPBHAIP, CKCHKBCBNIJ) == 0x28, "BEBABPBHAIP.CKCHKBCBNIJ offset mismatch");
static_assert(offsetof(BEBABPBHAIP, MLNDMKIDBGL) == 0x30, "BEBABPBHAIP.MLNDMKIDBGL offset mismatch");
UNITYSDK_DIAG_POP
