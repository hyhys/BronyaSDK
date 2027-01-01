#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFGMJKEJPNA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0DB60)
#define BFGMJKEJPNA_GET_NEXTAGENDADTO_OFFSET UNITYSDK_OFFSET(0xBF0DB00)
#define BFGMJKEJPNA_SET_NEXTAGENDADTO_OFFSET UNITYSDK_OFFSET(0xBF0DB10)
#define BFGMJKEJPNA_GET_ISCYCLEFINISHED_OFFSET UNITYSDK_OFFSET(0xBF0DB20)
#define BFGMJKEJPNA_SET_ISCYCLEFINISHED_OFFSET UNITYSDK_OFFSET(0xBF0DB30)
#define BFGMJKEJPNA_GET_FULLUNLOCKEDDRIVERIDS_OFFSET UNITYSDK_OFFSET(0xBF0DB40)
#define BFGMJKEJPNA_SET_FULLUNLOCKEDDRIVERIDS_OFFSET UNITYSDK_OFFSET(0xBF0DB50)

namespace offsets {
struct BFGMJKEJPNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87290u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NextAgendaDto_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FullUnlockedDriverIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsCycleFinished_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0DB60u;
    static constexpr ::std::uintptr_t kRva_get_NextAgendaDto = 0xBF0DB00u;
    static constexpr ::std::uintptr_t kRva_set_NextAgendaDto = 0xBF0DB10u;
    static constexpr ::std::uintptr_t kRva_get_IsCycleFinished = 0xBF0DB20u;
    static constexpr ::std::uintptr_t kRva_set_IsCycleFinished = 0xBF0DB30u;
    static constexpr ::std::uintptr_t kRva_get_FullUnlockedDriverIDs = 0xBF0DB40u;
    static constexpr ::std::uintptr_t kRva_set_FullUnlockedDriverIDs = 0xBF0DB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFGMJKEJPNA_TypeDefinitionIndex = 87290u;
#pragma pack(push, 1)
class BFGMJKEJPNA : public ::Il2CppObject {
public:
    ::KHKFODPFGEA* m_NextAgendaDto_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_FullUnlockedDriverIDs_k_u_BackingField; // 0x18
    ::System::Boolean m_IsCycleFinished_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMJKEJPNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMJKEJPNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextAgendaDto = ::KHKFODPFGEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextAgendaDto { static constexpr ::std::uintptr_t rva = 0xBF0DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextAgendaDto"; using Fn = Fn_get_NextAgendaDto; };
    ::KHKFODPFGEA* get_NextAgendaDto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMJKEJPNA_GET_NEXTAGENDADTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHKFODPFGEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMJKEJPNA_GET_NEXTAGENDADTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextAgendaDto = ::System::Void (*)(void*, ::KHKFODPFGEA*, const ::MethodInfo*);
    struct Hook_set_NextAgendaDto { static constexpr ::std::uintptr_t rva = 0xBF0DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextAgendaDto"; using Fn = Fn_set_NextAgendaDto; };
    ::System::Void set_NextAgendaDto(::KHKFODPFGEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMJKEJPNA_SET_NEXTAGENDADTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHKFODPFGEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMJKEJPNA_SET_NEXTAGENDADTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCycleFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCycleFinished { static constexpr ::std::uintptr_t rva = 0xBF0DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCycleFinished"; using Fn = Fn_get_IsCycleFinished; };
    ::System::Boolean get_IsCycleFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMJKEJPNA_GET_ISCYCLEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMJKEJPNA_GET_ISCYCLEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCycleFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCycleFinished { static constexpr ::std::uintptr_t rva = 0xBF0DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCycleFinished"; using Fn = Fn_set_IsCycleFinished; };
    ::System::Void set_IsCycleFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMJKEJPNA_SET_ISCYCLEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMJKEJPNA_SET_ISCYCLEFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FullUnlockedDriverIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullUnlockedDriverIDs { static constexpr ::std::uintptr_t rva = 0xBF0DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullUnlockedDriverIDs"; using Fn = Fn_get_FullUnlockedDriverIDs; };
    ::Il2CppList<::System::UInt32>* get_FullUnlockedDriverIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMJKEJPNA_GET_FULLUNLOCKEDDRIVERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMJKEJPNA_GET_FULLUNLOCKEDDRIVERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FullUnlockedDriverIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FullUnlockedDriverIDs { static constexpr ::std::uintptr_t rva = 0xBF0DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FullUnlockedDriverIDs"; using Fn = Fn_set_FullUnlockedDriverIDs; };
    ::System::Void set_FullUnlockedDriverIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGMJKEJPNA_SET_FULLUNLOCKEDDRIVERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGMJKEJPNA_SET_FULLUNLOCKEDDRIVERIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFGMJKEJPNA) == 0x28, "BFGMJKEJPNA size mismatch");
static_assert(offsetof(BFGMJKEJPNA, m_NextAgendaDto_k_u_BackingField) == 0x10, "BFGMJKEJPNA.m_NextAgendaDto_k_u_BackingField offset mismatch");
static_assert(offsetof(BFGMJKEJPNA, m_FullUnlockedDriverIDs_k_u_BackingField) == 0x18, "BFGMJKEJPNA.m_FullUnlockedDriverIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(BFGMJKEJPNA, m_IsCycleFinished_k_u_BackingField) == 0x20, "BFGMJKEJPNA.m_IsCycleFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
