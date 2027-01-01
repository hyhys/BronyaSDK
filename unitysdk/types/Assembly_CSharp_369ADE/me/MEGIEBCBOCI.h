#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEGIEBCBOCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F7C40)
#define MEGIEBCBOCI_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xC8F7B30)
#define MEGIEBCBOCI_GET_ERRORPACKET_OFFSET UNITYSDK_OFFSET(0xC8F7B40)
#define MEGIEBCBOCI_GET_SETTLERESULT_OFFSET UNITYSDK_OFFSET(0xC8F7B50)
#define MEGIEBCBOCI_EJDJJDNMCEL_OFFSET UNITYSDK_OFFSET(0xC8F7B60)
#define MEGIEBCBOCI_KLNBEHCHGIG_OFFSET UNITYSDK_OFFSET(0xC8F7BC0)
#define MEGIEBCBOCI_FHDMHKOMEFO_OFFSET UNITYSDK_OFFSET(0xC8F7C50)

namespace offsets {
struct MEGIEBCBOCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84865u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ErrorPacket_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SettleResult_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Retcode_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8F7C40u;
    static constexpr ::std::uintptr_t kRva_get_Retcode = 0xC8F7B30u;
    static constexpr ::std::uintptr_t kRva_get_ErrorPacket = 0xC8F7B40u;
    static constexpr ::std::uintptr_t kRva_get_SettleResult = 0xC8F7B50u;
    static constexpr ::std::uintptr_t kRva_EJDJJDNMCEL = 0xC8F7B60u;
    static constexpr ::std::uintptr_t kRva_KLNBEHCHGIG = 0xC8F7BC0u;
    static constexpr ::std::uintptr_t kRva_FHDMHKOMEFO = 0xC8F7C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEGIEBCBOCI_TypeDefinitionIndex = 84865u;
#pragma pack(push, 1)
class MEGIEBCBOCI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ErrorPacket_k_u_BackingField; // 0x10
    ::POJNGHHJCNC* m_SettleResult_k_u_BackingField; // 0x18
    ::System::UInt32 m_Retcode_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::POJNGHHJCNC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8F7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, ::POJNGHHJCNC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEGIEBCBOCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::POJNGHHJCNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEGIEBCBOCI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Retcode = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Retcode { static constexpr ::std::uintptr_t rva = 0xC8F7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Retcode"; using Fn = Fn_get_Retcode; };
    ::System::UInt32 get_Retcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEGIEBCBOCI_GET_RETCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEGIEBCBOCI_GET_RETCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ErrorPacket = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorPacket { static constexpr ::std::uintptr_t rva = 0xC8F7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorPacket"; using Fn = Fn_get_ErrorPacket; };
    ::Il2CppObject* get_ErrorPacket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEGIEBCBOCI_GET_ERRORPACKET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEGIEBCBOCI_GET_ERRORPACKET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SettleResult = ::POJNGHHJCNC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleResult { static constexpr ::std::uintptr_t rva = 0xC8F7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleResult"; using Fn = Fn_get_SettleResult; };
    ::POJNGHHJCNC* get_SettleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEGIEBCBOCI_GET_SETTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POJNGHHJCNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEGIEBCBOCI_GET_SETTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJDJJDNMCEL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJDJJDNMCEL { static constexpr ::std::uintptr_t rva = 0xC8F7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDJJDNMCEL"; using Fn = Fn_EJDJJDNMCEL; };
    ::System::Boolean EJDJJDNMCEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEGIEBCBOCI_EJDJJDNMCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEGIEBCBOCI_EJDJJDNMCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLNBEHCHGIG = ::MEGIEBCBOCI* (*)(::POJNGHHJCNC*, const ::MethodInfo*);
    struct Hook_KLNBEHCHGIG { static constexpr ::std::uintptr_t rva = 0xC8F7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNBEHCHGIG"; using Fn = Fn_KLNBEHCHGIG; };
    static ::MEGIEBCBOCI* KLNBEHCHGIG(::POJNGHHJCNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEGIEBCBOCI_KLNBEHCHGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEGIEBCBOCI* (*)(::POJNGHHJCNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEGIEBCBOCI_KLNBEHCHGIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHDMHKOMEFO = ::MEGIEBCBOCI* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHDMHKOMEFO { static constexpr ::std::uintptr_t rva = 0xC8F7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHDMHKOMEFO"; using Fn = Fn_FHDMHKOMEFO; };
    static ::MEGIEBCBOCI* FHDMHKOMEFO(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEGIEBCBOCI_FHDMHKOMEFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEGIEBCBOCI* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEGIEBCBOCI_FHDMHKOMEFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEGIEBCBOCI) == 0x28, "MEGIEBCBOCI size mismatch");
static_assert(offsetof(MEGIEBCBOCI, m_ErrorPacket_k_u_BackingField) == 0x10, "MEGIEBCBOCI.m_ErrorPacket_k_u_BackingField offset mismatch");
static_assert(offsetof(MEGIEBCBOCI, m_SettleResult_k_u_BackingField) == 0x18, "MEGIEBCBOCI.m_SettleResult_k_u_BackingField offset mismatch");
static_assert(offsetof(MEGIEBCBOCI, m_Retcode_k_u_BackingField) == 0x20, "MEGIEBCBOCI.m_Retcode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
