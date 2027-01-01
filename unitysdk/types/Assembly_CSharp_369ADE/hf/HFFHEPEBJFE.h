#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFFHEPEBJFE_CTOR_OFFSET UNITYSDK_OFFSET(0x17730B90)
#define HFFHEPEBJFE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17730D50)
#define HFFHEPEBJFE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177311B0)
#define HFFHEPEBJFE_KBLKAOPOINO_OFFSET UNITYSDK_OFFSET(0x17731590)
#define HFFHEPEBJFE_OMHLHHDMCBN_OFFSET UNITYSDK_OFFSET(0x17731720)
#define HFFHEPEBJFE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x177318B0)
#define HFFHEPEBJFE_FIGFEOPPGJB_OFFSET UNITYSDK_OFFSET(0x17731A10)
#define HFFHEPEBJFE_DPMGJEPJBKC_OFFSET UNITYSDK_OFFSET(0x17730F10)
#define HFFHEPEBJFE_ECHIBEEFJEC_OFFSET UNITYSDK_OFFSET(0x17731B40)
#define HFFHEPEBJFE_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0x17731B50)
#define HFFHEPEBJFE_SET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0x17731B60)

namespace offsets {
struct HFFHEPEBJFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62638u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGJAIDPOKPO = 0x10u;
    static constexpr ::std::size_t kField_OJMMJIALPON = 0x18u;
    static constexpr ::std::size_t kField_NHDBGCCOFPH = 0x20u;
    static constexpr ::std::size_t kField_m_NeedTick_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17730B90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17730D50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177311B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KBLKAOPOINO = 0x17731590u;
    static constexpr ::std::uintptr_t kRva_OMHLHHDMCBN = 0x17731720u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x177318B0u;
    static constexpr ::std::uintptr_t kRva_FIGFEOPPGJB = 0x17731A10u;
    static constexpr ::std::uintptr_t kRva_DPMGJEPJBKC = 0x17730F10u;
    static constexpr ::std::uintptr_t kRva_ECHIBEEFJEC = 0x17731B40u;
    static constexpr ::std::uintptr_t kRva_get_NeedTick = 0x17731B50u;
    static constexpr ::std::uintptr_t kRva_set_NeedTick = 0x17731B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFFHEPEBJFE_TypeDefinitionIndex = 62638u;
#pragma pack(push, 1)
class HFFHEPEBJFE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::PetDiySlotType, ::DGCLAKDAHDB*>* IGJAIDPOKPO; // 0x10
    ::MDNGGPDFFIE* OJMMJIALPON; // 0x18
    ::Il2CppList<::DGCLAKDAHDB*>* NHDBGCCOFPH; // 0x20
    ::System::Boolean m_NeedTick_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MDNGGPDFFIE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17730B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MDNGGPDFFIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDNGGPDFFIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17730D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177311B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KBLKAOPOINO = ::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*);
    struct Hook_KBLKAOPOINO { static constexpr ::std::uintptr_t rva = 0x17731590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLKAOPOINO"; using Fn = Fn_KBLKAOPOINO; };
    ::System::Void KBLKAOPOINO(::FKIODIMJPNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_KBLKAOPOINO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_KBLKAOPOINO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMHLHHDMCBN = ::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*);
    struct Hook_OMHLHHDMCBN { static constexpr ::std::uintptr_t rva = 0x17731720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMHLHHDMCBN"; using Fn = Fn_OMHLHHDMCBN; };
    ::System::Void OMHLHHDMCBN(::FKIODIMJPNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_OMHLHHDMCBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_OMHLHHDMCBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x177318B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIGFEOPPGJB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIGFEOPPGJB { static constexpr ::std::uintptr_t rva = 0x17731A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIGFEOPPGJB"; using Fn = Fn_FIGFEOPPGJB; };
    ::System::Void FIGFEOPPGJB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_FIGFEOPPGJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_FIGFEOPPGJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPMGJEPJBKC = ::System::Void (*)(void*, ::DGCLAKDAHDB*, const ::MethodInfo*);
    struct Hook_DPMGJEPJBKC { static constexpr ::std::uintptr_t rva = 0x17730F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPMGJEPJBKC"; using Fn = Fn_DPMGJEPJBKC; };
    ::System::Void DPMGJEPJBKC(::DGCLAKDAHDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_DPMGJEPJBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGCLAKDAHDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_DPMGJEPJBKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECHIBEEFJEC = ::MDNGGPDFFIE* (*)(void*, const ::MethodInfo*);
    struct Hook_ECHIBEEFJEC { static constexpr ::std::uintptr_t rva = 0x17731B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHIBEEFJEC"; using Fn = Fn_ECHIBEEFJEC; };
    ::MDNGGPDFFIE* ECHIBEEFJEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_ECHIBEEFJEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDNGGPDFFIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_ECHIBEEFJEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedTick { static constexpr ::std::uintptr_t rva = 0x17731B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedTick"; using Fn = Fn_get_NeedTick; };
    ::System::Boolean get_NeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_GET_NEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_GET_NEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedTick = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedTick { static constexpr ::std::uintptr_t rva = 0x17731B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedTick"; using Fn = Fn_set_NeedTick; };
    ::System::Void set_NeedTick(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHEPEBJFE_SET_NEEDTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHEPEBJFE_SET_NEEDTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFFHEPEBJFE) == 0x30, "HFFHEPEBJFE size mismatch");
static_assert(offsetof(HFFHEPEBJFE, IGJAIDPOKPO) == 0x10, "HFFHEPEBJFE.IGJAIDPOKPO offset mismatch");
static_assert(offsetof(HFFHEPEBJFE, OJMMJIALPON) == 0x18, "HFFHEPEBJFE.OJMMJIALPON offset mismatch");
static_assert(offsetof(HFFHEPEBJFE, NHDBGCCOFPH) == 0x20, "HFFHEPEBJFE.NHDBGCCOFPH offset mismatch");
static_assert(offsetof(HFFHEPEBJFE, m_NeedTick_k_u_BackingField) == 0x28, "HFFHEPEBJFE.m_NeedTick_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
