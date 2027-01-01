#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHCMDBENEEC_CTOR_OFFSET UNITYSDK_OFFSET(0xBD83680)
#define IHCMDBENEEC_GET_UNLOCKCHIP_OFFSET UNITYSDK_OFFSET(0xBD835F0)
#define IHCMDBENEEC_SET_UNLOCKCHIP_OFFSET UNITYSDK_OFFSET(0xBD83600)
#define IHCMDBENEEC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBD83610)

namespace offsets {
struct IHCMDBENEEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84871u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockChip_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD83680u;
    static constexpr ::std::uintptr_t kRva_get_UnlockChip = 0xBD835F0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockChip = 0xBD83600u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBD83610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHCMDBENEEC_TypeDefinitionIndex = 84871u;
#pragma pack(push, 1)
class IHCMDBENEEC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockChip_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD83680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCMDBENEEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCMDBENEEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockChip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockChip { static constexpr ::std::uintptr_t rva = 0xBD835F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockChip"; using Fn = Fn_get_UnlockChip; };
    ::Il2CppList<::System::UInt32>* get_UnlockChip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCMDBENEEC_GET_UNLOCKCHIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCMDBENEEC_GET_UNLOCKCHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockChip = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockChip { static constexpr ::std::uintptr_t rva = 0xBD83600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockChip"; using Fn = Fn_set_UnlockChip; };
    ::System::Void set_UnlockChip(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCMDBENEEC_SET_UNLOCKCHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCMDBENEEC_SET_UNLOCKCHIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IHCMDBENEEC* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBD83610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IHCMDBENEEC* BPLPBPMEODA(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHCMDBENEEC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHCMDBENEEC* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHCMDBENEEC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHCMDBENEEC) == 0x18, "IHCMDBENEEC size mismatch");
static_assert(offsetof(IHCMDBENEEC, m_UnlockChip_k_u_BackingField) == 0x10, "IHCMDBENEEC.m_UnlockChip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
