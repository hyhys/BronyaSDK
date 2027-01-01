#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define LDMBMINLOLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC61FAD0)
#define LDMBMINLOLA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC620180)
#define LDMBMINLOLA_HPDIGBHFMPG_OFFSET UNITYSDK_OFFSET(0xC61FBB0)
#define LDMBMINLOLA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC61FD60)
#define LDMBMINLOLA_COLLECT_OFFSET UNITYSDK_OFFSET(0xC61FDB0)
#define LDMBMINLOLA_FLUSH_OFFSET UNITYSDK_OFFSET(0xC61FEF0)
#define LDMBMINLOLA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC620090)
#define LDMBMINLOLA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC6200D0)
#define LDMBMINLOLA_CLFJFNPEDFJ_OFFSET UNITYSDK_OFFSET(0xC620110)
#define LDMBMINLOLA_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0xC61FB50)
#define LDMBMINLOLA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC620160)
#define LDMBMINLOLA_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xC620170)

namespace offsets {
struct LDMBMINLOLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74280u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_IMNPNIIDKMF = 0x48u;
    static constexpr ::std::size_t kField_ADBKFDIGBOO = 0x50u;
    static constexpr ::std::uint32_t kStatic_PGNBGHPNMCM = 0xFD90u;
    static constexpr ::std::uint32_t kStatic_EINLFAADDPC = 0xFD94u;
    static constexpr ::std::uint32_t kStatic_OLHNNOKCIHL = 0xFD98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC61FAD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC620180u;
    static constexpr ::std::uintptr_t kRva_HPDIGBHFMPG = 0xC61FBB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC61FD60u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_Collect = 0xC61FDB0u;
    static constexpr int kSlot_Collect = 21;
    static constexpr ::std::uintptr_t kRva_Flush = 0xC61FEF0u;
    static constexpr int kSlot_Flush = 23;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xC620090u;
    static constexpr int kSlot_OnEnable = 24;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xC6200D0u;
    static constexpr int kSlot_OnDisable = 25;
    static constexpr ::std::uintptr_t kRva_CLFJFNPEDFJ = 0xC620110u;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0xC61FB50u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xC620160u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xC620170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDMBMINLOLA_TypeDefinitionIndex = 74280u;
#pragma pack(push, 1)
class LDMBMINLOLA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::RPG::GameCore::ThreadTaskConfig* m_Config_k_u_BackingField; // 0x40
    ::LJFHKAJPFNE* IMNPNIIDKMF; // 0x48
    ::RPG::GameCore::ThreadTaskType ADBKFDIGBOO; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PGNBGHPNMCM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LDMBMINLOLA_TypeDefinitionIndex, 0xFD90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EINLFAADDPC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LDMBMINLOLA_TypeDefinitionIndex, 0xFD94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OLHNNOKCIHL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LDMBMINLOLA_TypeDefinitionIndex, 0xFD98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC61FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC620180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HPDIGBHFMPG = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::LJFHKAJPFNE*>*, const ::MethodInfo*);
    struct Hook_HPDIGBHFMPG { static constexpr ::std::uintptr_t rva = 0xC61FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDIGBHFMPG"; using Fn = Fn_HPDIGBHFMPG; };
    ::System::Void HPDIGBHFMPG(::Il2CppDictionary<::System::Int32, ::LJFHKAJPFNE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_HPDIGBHFMPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::LJFHKAJPFNE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_HPDIGBHFMPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC61FD60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Collect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xC61FDB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_COLLECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xC61FEF0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xC620090u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xC6200D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_CLFJFNPEDFJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CLFJFNPEDFJ { static constexpr ::std::uintptr_t rva = 0xC620110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFJFNPEDFJ"; using Fn = Fn_CLFJFNPEDFJ; };
    ::System::Single CLFJFNPEDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_CLFJFNPEDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_CLFJFNPEDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0xC61FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_IIFINBAGBDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xC620160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::ThreadTaskConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xC620170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::ThreadTaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDMBMINLOLA_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ThreadTaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDMBMINLOLA_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDMBMINLOLA) == 0x58, "LDMBMINLOLA size mismatch");
static_assert(offsetof(LDMBMINLOLA, m_Config_k_u_BackingField) == 0x40, "LDMBMINLOLA.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(LDMBMINLOLA, IMNPNIIDKMF) == 0x48, "LDMBMINLOLA.IMNPNIIDKMF offset mismatch");
static_assert(offsetof(LDMBMINLOLA, ADBKFDIGBOO) == 0x50, "LDMBMINLOLA.ADBKFDIGBOO offset mismatch");
UNITYSDK_DIAG_POP
