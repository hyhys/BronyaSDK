#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkBankManager__BankHandle.h"

#define AKBANKMANAGER_DECODABLEBANKHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21721E50)
#define AKBANKMANAGER_DECODABLEBANKHANDLE_DOLOADBANK_OFFSET UNITYSDK_OFFSET(0x217230C0)
#define AKBANKMANAGER_DECODABLEBANKHANDLE_UNLOADBANK_OFFSET UNITYSDK_OFFSET(0x217235C0)

namespace offsets {
struct AkBankManager__DecodableBankHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46723u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_decodedBankPath = 0x20u;
    static constexpr ::std::size_t kField_saveDecodedBank = 0x28u;
    static constexpr ::std::size_t kField_decodeBank = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21721E50u;
    static constexpr ::std::uintptr_t kRva_DoLoadBank = 0x217230C0u;
    static constexpr int kSlot_DoLoadBank = 4;
    static constexpr ::std::uintptr_t kRva_UnloadBank = 0x217235C0u;
    static constexpr int kSlot_UnloadBank = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkBankManager__DecodableBankHandle_TypeDefinitionIndex = 46723u;
#pragma pack(push, 1)
class AkBankManager__DecodableBankHandle : public ::AkBankManager__BankHandle {
public:
    ::System::String* decodedBankPath; // 0x20
    ::System::Boolean saveDecodedBank; // 0x28
    ::System::Boolean decodeBank; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21721E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_DECODABLEBANKHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_DECODABLEBANKHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoLoadBank = ::AKRESULT (*)(void*, const ::MethodInfo*);
    struct Hook_DoLoadBank { static constexpr ::std::uintptr_t rva = 0x217230C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DoLoadBank"; using Fn = Fn_DoLoadBank; };
    ::AKRESULT DoLoadBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_DECODABLEBANKHANDLE_DOLOADBANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_DECODABLEBANKHANDLE_DOLOADBANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AKRESULT CallVirtual_DoLoadBank() {
        return ::unitysdk::invoke_virtual<::AKRESULT>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UnloadBank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadBank { static constexpr ::std::uintptr_t rva = 0x217235C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnloadBank"; using Fn = Fn_UnloadBank; };
    ::System::Void UnloadBank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBANKMANAGER_DECODABLEBANKHANDLE_UNLOADBANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBANKMANAGER_DECODABLEBANKHANDLE_UNLOADBANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnloadBank() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkBankManager__DecodableBankHandle) == 0x30, "AkBankManager__DecodableBankHandle size mismatch");
static_assert(offsetof(AkBankManager__DecodableBankHandle, decodedBankPath) == 0x20, "AkBankManager__DecodableBankHandle.decodedBankPath offset mismatch");
static_assert(offsetof(AkBankManager__DecodableBankHandle, saveDecodedBank) == 0x28, "AkBankManager__DecodableBankHandle.saveDecodedBank offset mismatch");
static_assert(offsetof(AkBankManager__DecodableBankHandle, decodeBank) == 0x29, "AkBankManager__DecodableBankHandle.decodeBank offset mismatch");
UNITYSDK_DIAG_POP
