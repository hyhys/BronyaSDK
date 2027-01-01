#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLKEPPAFKNF_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE5A70)
#define BLKEPPAFKNF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCAE59E0)
#define BLKEPPAFKNF_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xCAE5A80)
#define BLKEPPAFKNF_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xCAE5A90)
#define BLKEPPAFKNF_GET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xCAE5AA0)
#define BLKEPPAFKNF_SET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xCAE5AB0)
#define BLKEPPAFKNF_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xCAE5AC0)
#define BLKEPPAFKNF_SET_RATIO_OFFSET UNITYSDK_OFFSET(0xCAE5AD0)

namespace offsets {
struct BLKEPPAFKNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69420u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OptionID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EventID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE5A70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCAE59E0u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xCAE5A80u;
    static constexpr ::std::uintptr_t kRva_set_EventID = 0xCAE5A90u;
    static constexpr ::std::uintptr_t kRva_get_OptionID = 0xCAE5AA0u;
    static constexpr ::std::uintptr_t kRva_set_OptionID = 0xCAE5AB0u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xCAE5AC0u;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0xCAE5AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLKEPPAFKNF_TypeDefinitionIndex = 69420u;
#pragma pack(push, 1)
class BLKEPPAFKNF : public ::Il2CppObject {
public:
    ::System::UInt32 m_OptionID_k_u_BackingField; // 0x10
    ::System::UInt32 m_EventID_k_u_BackingField; // 0x14
    ::System::UInt32 m_Ratio_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKEPPAFKNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKEPPAFKNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BLKEPPAFKNF* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCAE59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BLKEPPAFKNF* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKEPPAFKNF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLKEPPAFKNF* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKEPPAFKNF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xCAE5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKEPPAFKNF_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKEPPAFKNF_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventID { static constexpr ::std::uintptr_t rva = 0xCAE5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventID"; using Fn = Fn_set_EventID; };
    ::System::Void set_EventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKEPPAFKNF_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKEPPAFKNF_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionID { static constexpr ::std::uintptr_t rva = 0xCAE5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionID"; using Fn = Fn_get_OptionID; };
    ::System::UInt32 get_OptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKEPPAFKNF_GET_OPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKEPPAFKNF_GET_OPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OptionID { static constexpr ::std::uintptr_t rva = 0xCAE5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionID"; using Fn = Fn_set_OptionID; };
    ::System::Void set_OptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKEPPAFKNF_SET_OPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKEPPAFKNF_SET_OPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xCAE5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::UInt32 get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKEPPAFKNF_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKEPPAFKNF_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0xCAE5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKEPPAFKNF_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKEPPAFKNF_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLKEPPAFKNF) == 0x20, "BLKEPPAFKNF size mismatch");
static_assert(offsetof(BLKEPPAFKNF, m_OptionID_k_u_BackingField) == 0x10, "BLKEPPAFKNF.m_OptionID_k_u_BackingField offset mismatch");
static_assert(offsetof(BLKEPPAFKNF, m_EventID_k_u_BackingField) == 0x14, "BLKEPPAFKNF.m_EventID_k_u_BackingField offset mismatch");
static_assert(offsetof(BLKEPPAFKNF, m_Ratio_k_u_BackingField) == 0x18, "BLKEPPAFKNF.m_Ratio_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
