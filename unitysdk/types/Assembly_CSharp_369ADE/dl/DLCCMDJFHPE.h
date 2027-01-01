#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLCCMDJFHPE_CTOR_OFFSET UNITYSDK_OFFSET(0x11666DA0)
#define DLCCMDJFHPE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x11666E20)
#define DLCCMDJFHPE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x116673A0)
#define DLCCMDJFHPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x116673F0)
#define DLCCMDJFHPE_EIOLLLILBMJ_OFFSET UNITYSDK_OFFSET(0x11667170)

namespace offsets {
struct DLCCMDJFHPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54905u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKCHKBCBNIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11666DA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x11666E20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x116673A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x116673F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EIOLLLILBMJ = 0x11667170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLCCMDJFHPE_TypeDefinitionIndex = 54905u;
#pragma pack(push, 1)
class DLCCMDJFHPE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::DLCCMDJFHPE__u_u_c_u_DisplayClass1_0;
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* CKCHKBCBNIJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DBCNNLBBPGM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11666DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DBCNNLBBPGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCCMDJFHPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DBCNNLBBPGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCCMDJFHPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x11666E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCCMDJFHPE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCCMDJFHPE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x116673A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCCMDJFHPE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCCMDJFHPE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x116673F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCCMDJFHPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCCMDJFHPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EIOLLLILBMJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EIOLLLILBMJ { static constexpr ::std::uintptr_t rva = 0x11667170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOLLLILBMJ"; using Fn = Fn_EIOLLLILBMJ; };
    ::System::UInt32 EIOLLLILBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCCMDJFHPE_EIOLLLILBMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCCMDJFHPE_EIOLLLILBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLCCMDJFHPE) == 0x30, "DLCCMDJFHPE size mismatch");
static_assert(offsetof(DLCCMDJFHPE, CKCHKBCBNIJ) == 0x28, "DLCCMDJFHPE.CKCHKBCBNIJ offset mismatch");
UNITYSDK_DIAG_POP
