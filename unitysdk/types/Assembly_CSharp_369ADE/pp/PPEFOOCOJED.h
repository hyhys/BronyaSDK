#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define PPEFOOCOJED_CTOR_OFFSET UNITYSDK_OFFSET(0xD4E10B0)
#define PPEFOOCOJED_INIT_OFFSET UNITYSDK_OFFSET(0xD4E0970)
#define PPEFOOCOJED_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4E0F20)
#define PPEFOOCOJED_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD4E0FD0)
#define PPEFOOCOJED_NOMPDJNPGKH_OFFSET UNITYSDK_OFFSET(0xD4E1010)
#define PPEFOOCOJED_PEKGFIAPADN_OFFSET UNITYSDK_OFFSET(0xD4E0A30)

namespace offsets {
struct PPEFOOCOJED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65515u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIMHNEMFGIH = 0x10u;
    static constexpr ::std::size_t kField_BNIKMDAGAOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4E10B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD4E0970u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4E0F20u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD4E0FD0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_NOMPDJNPGKH = 0xD4E1010u;
    static constexpr ::std::uintptr_t kRva_PEKGFIAPADN = 0xD4E0A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPEFOOCOJED_TypeDefinitionIndex = 65515u;
#pragma pack(push, 1)
class PPEFOOCOJED : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::PPEFOOCOJED__u_u_c;
    ::Il2CppList<::RPG::GameCore::BattleFailureTipsConfigRow*>* EIMHNEMFGIH; // 0x10
    ::Il2CppList<::System::UInt32>* BNIKMDAGAOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4E10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEFOOCOJED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEFOOCOJED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD4E0970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEFOOCOJED_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEFOOCOJED_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4E0F20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEFOOCOJED_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEFOOCOJED_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD4E0FD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEFOOCOJED_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEFOOCOJED_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NOMPDJNPGKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOMPDJNPGKH { static constexpr ::std::uintptr_t rva = 0xD4E1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOMPDJNPGKH"; using Fn = Fn_NOMPDJNPGKH; };
    ::System::Void NOMPDJNPGKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEFOOCOJED_NOMPDJNPGKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEFOOCOJED_NOMPDJNPGKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEKGFIAPADN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEKGFIAPADN { static constexpr ::std::uintptr_t rva = 0xD4E0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKGFIAPADN"; using Fn = Fn_PEKGFIAPADN; };
    ::System::Void PEKGFIAPADN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEFOOCOJED_PEKGFIAPADN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEFOOCOJED_PEKGFIAPADN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPEFOOCOJED) == 0x20, "PPEFOOCOJED size mismatch");
static_assert(offsetof(PPEFOOCOJED, EIMHNEMFGIH) == 0x10, "PPEFOOCOJED.EIMHNEMFGIH offset mismatch");
static_assert(offsetof(PPEFOOCOJED, BNIKMDAGAOP) == 0x18, "PPEFOOCOJED.BNIKMDAGAOP offset mismatch");
UNITYSDK_DIAG_POP
