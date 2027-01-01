#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKAGBGAMJKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC728290)
#define LKAGBGAMJKP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC728310)
#define LKAGBGAMJKP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7283D0)
#define LKAGBGAMJKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC728420)
#define LKAGBGAMJKP_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xC728460)

namespace offsets {
struct LKAGBGAMJKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54904u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKCHKBCBNIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC728290u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC728310u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7283D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC728420u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0xC728460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKAGBGAMJKP_TypeDefinitionIndex = 54904u;
#pragma pack(push, 1)
class LKAGBGAMJKP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* CKCHKBCBNIJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GACAILJLLEH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC728290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GACAILJLLEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKAGBGAMJKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GACAILJLLEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKAGBGAMJKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC728310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKAGBGAMJKP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKAGBGAMJKP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7283D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKAGBGAMJKP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKAGBGAMJKP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC728420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKAGBGAMJKP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKAGBGAMJKP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC728460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Void m_OnTaskBegin_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKAGBGAMJKP_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKAGBGAMJKP_ONTASKBEGIN_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKAGBGAMJKP) == 0x30, "LKAGBGAMJKP size mismatch");
static_assert(offsetof(LKAGBGAMJKP, CKCHKBCBNIJ) == 0x28, "LKAGBGAMJKP.CKCHKBCBNIJ offset mismatch");
UNITYSDK_DIAG_POP
