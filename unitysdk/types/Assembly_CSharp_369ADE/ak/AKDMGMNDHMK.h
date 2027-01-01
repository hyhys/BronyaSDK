#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKDMGMNDHMK_CTOR_OFFSET UNITYSDK_OFFSET(0x16D23780)
#define AKDMGMNDHMK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16D237B0)
#define AKDMGMNDHMK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16D239E0)
#define AKDMGMNDHMK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D23BC0)
#define AKDMGMNDHMK_GPKIFEONPLF_OFFSET UNITYSDK_OFFSET(0x16D23A30)

namespace offsets {
struct AKDMGMNDHMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60820u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMBLEJEBOIA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D23780u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16D237B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16D239E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D23BC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GPKIFEONPLF = 0x16D23A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKDMGMNDHMK_TypeDefinitionIndex = 60820u;
#pragma pack(push, 1)
class AKDMGMNDHMK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Boolean AMBLEJEBOIA; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_SetAttributeFixPoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D23780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_SetAttributeFixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDMGMNDHMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_SetAttributeFixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDMGMNDHMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16D237B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDMGMNDHMK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDMGMNDHMK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16D239E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDMGMNDHMK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDMGMNDHMK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D23BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDMGMNDHMK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDMGMNDHMK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GPKIFEONPLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPKIFEONPLF { static constexpr ::std::uintptr_t rva = 0x16D23A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKIFEONPLF"; using Fn = Fn_GPKIFEONPLF; };
    ::System::Void GPKIFEONPLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDMGMNDHMK_GPKIFEONPLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDMGMNDHMK_GPKIFEONPLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKDMGMNDHMK) == 0x30, "AKDMGMNDHMK size mismatch");
static_assert(offsetof(AKDMGMNDHMK, AMBLEJEBOIA) == 0x28, "AKDMGMNDHMK.AMBLEJEBOIA offset mismatch");
UNITYSDK_DIAG_POP
