#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFPAFGCOKHK.h"

#define NAMPAKJKBHH_CTOR_OFFSET UNITYSDK_OFFSET(0xCB0D2B0)
#define NAMPAKJKBHH_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xCB0D2C0)
#define NAMPAKJKBHH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCB0D350)
#define NAMPAKJKBHH_GET_REVERSE_OFFSET UNITYSDK_OFFSET(0xCB0D4C0)

namespace offsets {
struct NAMPAKJKBHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77591u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Reverse_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_CICBCEIBAAO = 0x44u;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB0D2B0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xCB0D2C0u;
    static constexpr int kSlot_DAMDMJJKLON = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCB0D350u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_get_Reverse = 0xCB0D4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAMPAKJKBHH_TypeDefinitionIndex = 77591u;
#pragma pack(push, 1)
class NAMPAKJKBHH : public ::FFPAFGCOKHK {
public:
    ::System::Boolean m_Reverse_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 CICBCEIBAAO; // 0x44
    ::System::Single DKOFFPPGEFI; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB0D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMPAKJKBHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMPAKJKBHH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xCB0D2C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMPAKJKBHH_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMPAKJKBHH_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCB0D350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMPAKJKBHH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMPAKJKBHH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Reverse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reverse { static constexpr ::std::uintptr_t rva = 0xCB0D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reverse"; using Fn = Fn_get_Reverse; };
    ::System::Boolean get_Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMPAKJKBHH_GET_REVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMPAKJKBHH_GET_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAMPAKJKBHH) == 0x50, "NAMPAKJKBHH size mismatch");
static_assert(offsetof(NAMPAKJKBHH, m_Reverse_k_u_BackingField) == 0x40, "NAMPAKJKBHH.m_Reverse_k_u_BackingField offset mismatch");
static_assert(offsetof(NAMPAKJKBHH, CICBCEIBAAO) == 0x44, "NAMPAKJKBHH.CICBCEIBAAO offset mismatch");
static_assert(offsetof(NAMPAKJKBHH, DKOFFPPGEFI) == 0x48, "NAMPAKJKBHH.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP
