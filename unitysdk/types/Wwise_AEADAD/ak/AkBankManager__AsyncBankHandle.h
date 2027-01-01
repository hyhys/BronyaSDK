#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkBankManager__BankHandle.h"

#define AKBANKMANAGER_ASYNCBANKHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21722230)
#define AKBANKMANAGER_ASYNCBANKHANDLE_GLOBALBANKCALLBACK_OFFSET UNITYSDK_OFFSET(0x21722600)
#define AKBANKMANAGER_ASYNCBANKHANDLE_DOLOADBANK_OFFSET UNITYSDK_OFFSET(0x21722BA0)

namespace offsets {
struct AkBankManager__AsyncBankHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46721u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bankCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21722230u;
    static constexpr ::std::uintptr_t kRva_GlobalBankCallback = 0x21722600u;
    static constexpr ::std::uintptr_t kRva_DoLoadBank = 0x21722BA0u;
    static constexpr int kSlot_DoLoadBank = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkBankManager__AsyncBankHandle_TypeDefinitionIndex = 46721u;
#pragma pack(push, 1)
class AkBankManager__AsyncBankHandle : public ::AkBankManager__BankHandle {
public:
    using u_u_O = ::AkBankManager__AsyncBankHandle__u_u_O;
    ::AkCallbackManager__BankCallback* bankCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::AkCallbackManager__BankCallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21722230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::AkCallbackManager__BankCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_ASYNCBANKHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::AkCallbackManager__BankCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_ASYNCBANKHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GlobalBankCallback = ::System::Void (*)(::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GlobalBankCallback { static constexpr ::std::uintptr_t rva = 0x21722600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GlobalBankCallback"; using Fn = Fn_GlobalBankCallback; };
    static ::System::Void GlobalBankCallback(::System::UInt32 a1, ::System::IntPtr a2, ::AKRESULT a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_ASYNCBANKHANDLE_GLOBALBANKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::IntPtr, ::AKRESULT, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_ASYNCBANKHANDLE_GLOBALBANKCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoLoadBank = ::AKRESULT (*)(void*, const ::MethodInfo*);
    struct Hook_DoLoadBank { static constexpr ::std::uintptr_t rva = 0x21722BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DoLoadBank"; using Fn = Fn_DoLoadBank; };
    ::AKRESULT DoLoadBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_ASYNCBANKHANDLE_DOLOADBANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_ASYNCBANKHANDLE_DOLOADBANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AKRESULT CallVirtual_DoLoadBank() {
        return ::unitysdk::invoke_virtual<::AKRESULT>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkBankManager__AsyncBankHandle) == 0x28, "AkBankManager__AsyncBankHandle size mismatch");
static_assert(offsetof(AkBankManager__AsyncBankHandle, bankCallback) == 0x20, "AkBankManager__AsyncBankHandle.bankCallback offset mismatch");
UNITYSDK_DIAG_POP
